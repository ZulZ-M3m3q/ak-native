#include <stdexcept>
#include "ps2_runtime_macros.h"
#include "ps2_runtime.h"
#include <ps2_recompiled_functions.h>
#include <ps2_recompiled_stubs.h>

#include "ps2_syscalls.h"
#include "ps2_stubs.h"

#ifdef PS2_FUNCTION_LOG_TRACKER
#include "ps2_log.h"
#endif

// Function: sub_00100748
// Address: 0x100748 - 0x1007e0
void sub_00100748_0x100748(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00100748_0x100748");
#endif

    switch (ctx->pc) {
        case 0x100768u: goto label_100768;
        case 0x100770u: goto label_100770;
        case 0x100778u: goto label_100778;
        case 0x100780u: goto label_100780;
        case 0x10078cu: goto label_10078c;
        case 0x100798u: goto label_100798;
        case 0x1007a8u: goto label_1007a8;
        default: break;
    }

    ctx->pc = 0x100748u;

    // 0x100748: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x100748u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x10074c: 0x24060007  addiu       $a2, $zero, 0x7
    ctx->pc = 0x10074cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x100750: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x100750u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x100754: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x100754u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x100758: 0x24080002  addiu       $t0, $zero, 0x2
    ctx->pc = 0x100758u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x10075c: 0x240501c0  addiu       $a1, $zero, 0x1C0
    ctx->pc = 0x10075cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 448));
    // 0x100760: 0xc063e10  jal         func_18F840
    ctx->pc = 0x100760u;
    SET_GPR_U32(ctx, 31, 0x100768u);
    ctx->pc = 0x100764u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x100760u;
    // 0x100764: 0x24040280  addiu       $a0, $zero, 0x280 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 640));
    ctx->in_delay_slot = false;
    ctx->pc = 0x18F840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18F840u, 0x100760u, 0x100768u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x100768u;
label_100768:
    // 0x100768: 0xc06b22e  jal         func_1AC8B8
    ctx->pc = 0x100768u;
    SET_GPR_U32(ctx, 31, 0x100770u);
    ctx->pc = 0x10076Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x100768u;
    // 0x10076c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1AC8B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1AC8B8u, 0x100768u, 0x100770u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x100770u;
label_100770:
    // 0x100770: 0xc071100  jal         func_1C4400
    ctx->pc = 0x100770u;
    SET_GPR_U32(ctx, 31, 0x100778u);
    ctx->pc = 0x1C4400u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C4400u, 0x100770u, 0x100778u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x100778u;
label_100778:
    // 0x100778: 0xc063e8e  jal         func_18FA38
    ctx->pc = 0x100778u;
    SET_GPR_U32(ctx, 31, 0x100780u);
    ctx->pc = 0x10077Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x100778u;
    // 0x10077c: 0x3c040022  lui         $a0, 0x22 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)34 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x18FA38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18FA38u, 0x100778u, 0x100780u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x100780u;
label_100780:
    // 0x100780: 0x2404ffff  addiu       $a0, $zero, -0x1
    ctx->pc = 0x100780u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x100784: 0xc066548  jal         func_199520
    ctx->pc = 0x100784u;
    SET_GPR_U32(ctx, 31, 0x10078Cu);
    ctx->pc = 0x100788u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x100784u;
    // 0x100788: 0x24050400  addiu       $a1, $zero, 0x400 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
    ctx->in_delay_slot = false;
    ctx->pc = 0x199520u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x199520u, 0x100784u, 0x10078Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10078Cu;
label_10078c:
    // 0x10078c: 0x3c041006  lui         $a0, 0x1006
    ctx->pc = 0x10078cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)4102 << 16));
    // 0x100790: 0xc065a0a  jal         func_196828
    ctx->pc = 0x100790u;
    SET_GPR_U32(ctx, 31, 0x100798u);
    ctx->pc = 0x100794u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x100790u;
    // 0x100794: 0x24050400  addiu       $a1, $zero, 0x400 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
    ctx->in_delay_slot = false;
    ctx->pc = 0x196828u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x196828u, 0x100790u, 0x100798u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x100798u;
label_100798:
    // 0x100798: 0x3c040038  lui         $a0, 0x38
    ctx->pc = 0x100798u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)56 << 16));
    // 0x10079c: 0x24050080  addiu       $a1, $zero, 0x80
    ctx->pc = 0x10079cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x1007a0: 0xc068484  jal         func_1A1210
    ctx->pc = 0x1007A0u;
    SET_GPR_U32(ctx, 31, 0x1007A8u);
    ctx->pc = 0x1007A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1007A0u;
    // 0x1007a4: 0x2484c2c0  addiu       $a0, $a0, -0x3D40 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294951616));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A1210u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A1210u, 0x1007A0u, 0x1007A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1007A8u;
label_1007a8:
    // 0x1007a8: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x1007a8u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x1007ac: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1007acu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1007b0: 0x25ef9b8c  addiu       $t7, $t7, -0x6474
    ctx->pc = 0x1007b0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294941580));
    // 0x1007b4: 0x24042222  addiu       $a0, $zero, 0x2222
    ctx->pc = 0x1007b4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 8738));
    // 0x1007b8: 0xc5ec0000  lwc1        $f12, 0x0($t7)
    ctx->pc = 0x1007b8u;
    { uint32_t bits = FAST_READ32(0x379B8Cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x1007bc: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x1007bcu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x1007c0: 0x25ef9b90  addiu       $t7, $t7, -0x6470
    ctx->pc = 0x1007c0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294941584));
    // 0x1007c4: 0xc5ed0000  lwc1        $f13, 0x0($t7)
    ctx->pc = 0x1007c4u;
    { uint32_t bits = FAST_READ32(0x379B90u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x1007c8: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x1007c8u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x1007cc: 0x25ef9b94  addiu       $t7, $t7, -0x646C
    ctx->pc = 0x1007ccu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294941588));
    // 0x1007d0: 0xc5ee0000  lwc1        $f14, 0x0($t7)
    ctx->pc = 0x1007d0u;
    { uint32_t bits = FAST_READ32(0x379B94u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[14] = f; }
    // 0x1007d4: 0x806784e  j           func_19E138
    ctx->pc = 0x1007D4u;
    ctx->pc = 0x1007D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1007D4u;
    // 0x1007d8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x19E138u;
    sub_0019E138_0x19e138(rdram, ctx, runtime); return;
    ctx->pc = 0x1007DCu;
    // 0x1007dc: 0x0  nop
    ctx->pc = 0x1007dcu;
    // NOP
    ctx->pc = 0x1007e0u;
}
