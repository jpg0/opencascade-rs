#include <BRepOffsetAPI_MakeOffset.hxx>
#include <BRepOffsetAPI_MakePipe.hxx>
#include <BRepOffsetAPI_MakePipeShell.hxx>
#include <BRepOffsetAPI_MakeThickSolid.hxx>
#include <BRepOffsetAPI_ThruSections.hxx>
#include <Law_Function.hxx>
#include <TopTools_ListOfShape.hxx>
#include <TopoDS_Shape.hxx>
#include <bindings_common.hxx>

inline std::unique_ptr<TopoDS_Shape> BRepOffsetAPI_MakePipeShell_FirstShape(BRepOffsetAPI_MakePipeShell &pipe) {
  return std::unique_ptr<TopoDS_Shape>(new TopoDS_Shape(pipe.FirstShape()));
}

inline std::unique_ptr<TopoDS_Shape> BRepOffsetAPI_MakePipeShell_LastShape(BRepOffsetAPI_MakePipeShell &pipe) {
  return std::unique_ptr<TopoDS_Shape>(new TopoDS_Shape(pipe.LastShape()));
}
