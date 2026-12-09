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

// Function: sub_001007E0
// Address: 0x1007e0 - 0x1008c0
void sub_001007E0_0x1007e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001007E0_0x1007e0");
#endif

    switch (ctx->pc) {
        case 0x1007f4u: goto label_1007f4;
        case 0x100818u: goto label_100818;
        case 0x100820u: goto label_100820;
        case 0x100828u: goto label_100828;
        case 0x100850u: goto label_100850;
        case 0x100858u: goto label_100858;
        case 0x100860u: goto label_100860;
        case 0x10087cu: goto label_10087c;
        case 0x100884u: goto label_100884;
        case 0x100898u: goto label_100898;
        case 0x1008a4u: goto label_1008a4;
        case 0x1008acu: goto label_1008ac;
        case 0x1008b4u: goto label_1008b4;
        default: break;
    }

    ctx->pc = 0x1007e0u;

    // 0x1007e0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1007e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1007e4: 0x240501c0  addiu       $a1, $zero, 0x1C0
    ctx->pc = 0x1007e4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 448));
    // 0x1007e8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1007e8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1007ec: 0xc0595c0  jal         func_165700
    ctx->pc = 0x1007ECu;
    SET_GPR_U32(ctx, 31, 0x1007F4u);
    ctx->pc = 0x1007F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1007ECu;
    // 0x1007f0: 0x24040280  addiu       $a0, $zero, 0x280 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 640));
    ctx->in_delay_slot = false;
    ctx->pc = 0x165700u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x165700u, 0x1007ECu, 0x1007F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1007F4u;
label_1007f4:
    // 0x1007f4: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x1007f4u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x1007f8: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x1007f8u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1007fc: 0x25ef9b98  addiu       $t7, $t7, -0x6468
    ctx->pc = 0x1007fcu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294941592));
    // 0x100800: 0xc5ee0000  lwc1        $f14, 0x0($t7)
    ctx->pc = 0x100800u;
    { uint32_t bits = FAST_READ32(0x379B98u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[14] = f; }
    // 0x100804: 0x46006346  mov.s       $f13, $f12
    ctx->pc = 0x100804u;
    ctx->f[13] = FPU_MOV_S(ctx->f[12]);
    // 0x100808: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x100808u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x10080c: 0x25ef9b9c  addiu       $t7, $t7, -0x6464
    ctx->pc = 0x10080cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294941596));
    // 0x100810: 0xc0595c6  jal         func_165718
    ctx->pc = 0x100810u;
    SET_GPR_U32(ctx, 31, 0x100818u);
    ctx->pc = 0x100814u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x100810u;
    // 0x100814: 0xc5ef0000  lwc1        $f15, 0x0($t7) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 15), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[15] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x165718u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x165718u, 0x100810u, 0x100818u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x100818u;
label_100818:
    // 0x100818: 0xc059576  jal         func_1655D8
    ctx->pc = 0x100818u;
    SET_GPR_U32(ctx, 31, 0x100820u);
    ctx->pc = 0x1655D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1655D8u, 0x100818u, 0x100820u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x100820u;
label_100820:
    // 0x100820: 0xc068ba6  jal         func_1A2E98
    ctx->pc = 0x100820u;
    SET_GPR_U32(ctx, 31, 0x100828u);
    ctx->pc = 0x100824u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x100820u;
    // 0x100824: 0x3c040340  lui         $a0, 0x340 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)832 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A2E98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A2E98u, 0x100820u, 0x100828u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x100828u;
label_100828:
    // 0x100828: 0x3c05033f  lui         $a1, 0x33F
    ctx->pc = 0x100828u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)831 << 16));
    // 0x10082c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x10082cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x100830: 0x34a5ffff  ori         $a1, $a1, 0xFFFF
    ctx->pc = 0x100830u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)65535);
    // 0x100834: 0x24060800  addiu       $a2, $zero, 0x800
    ctx->pc = 0x100834u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2048));
    // 0x100838: 0x452821  addu        $a1, $v0, $a1
    ctx->pc = 0x100838u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x10083c: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x10083Cu;
    {
        const bool branch_taken_0x10083c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x100840u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10083Cu;
        // 0x100840: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10083c) {
            ctx->pc = 0x100858u;
            goto label_100858;
        }
    }
    ctx->pc = 0x100844u;
    // 0x100844: 0x3c040035  lui         $a0, 0x35
    ctx->pc = 0x100844u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)53 << 16));
    // 0x100848: 0xc0594ae  jal         func_1652B8
    ctx->pc = 0x100848u;
    SET_GPR_U32(ctx, 31, 0x100850u);
    ctx->pc = 0x10084Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x100848u;
    // 0x10084c: 0x24842fb8  addiu       $a0, $a0, 0x2FB8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 12216));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1652B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1652B8u, 0x100848u, 0x100850u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x100850u;
label_100850:
    // 0x100850: 0xc07f5b2  jal         func_1FD6C8
    ctx->pc = 0x100850u;
    SET_GPR_U32(ctx, 31, 0x100858u);
    ctx->pc = 0x100854u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x100850u;
    // 0x100854: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FD6C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FD6C8u, 0x100850u, 0x100858u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x100858u;
label_100858:
    // 0x100858: 0xc059612  jal         func_165848
    ctx->pc = 0x100858u;
    SET_GPR_U32(ctx, 31, 0x100860u);
    ctx->pc = 0x165848u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x165848u, 0x100858u, 0x100860u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x100860u;
label_100860:
    // 0x100860: 0x3c040028  lui         $a0, 0x28
    ctx->pc = 0x100860u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)40 << 16));
    // 0x100864: 0x3c050035  lui         $a1, 0x35
    ctx->pc = 0x100864u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)53 << 16));
    // 0x100868: 0x24060200  addiu       $a2, $zero, 0x200
    ctx->pc = 0x100868u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 512));
    // 0x10086c: 0x24070400  addiu       $a3, $zero, 0x400
    ctx->pc = 0x10086cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
    // 0x100870: 0x24847c14  addiu       $a0, $a0, 0x7C14
    ctx->pc = 0x100870u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 31764));
    // 0x100874: 0xc059ac2  jal         func_166B08
    ctx->pc = 0x100874u;
    SET_GPR_U32(ctx, 31, 0x10087Cu);
    ctx->pc = 0x100878u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x100874u;
    // 0x100878: 0x24a52fe0  addiu       $a1, $a1, 0x2FE0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 12256));
    ctx->in_delay_slot = false;
    ctx->pc = 0x166B08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166B08u, 0x100874u, 0x10087Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10087Cu;
label_10087c:
    // 0x10087c: 0xc05a51c  jal         func_169470
    ctx->pc = 0x10087Cu;
    SET_GPR_U32(ctx, 31, 0x100884u);
    ctx->pc = 0x169470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x169470u, 0x10087Cu, 0x100884u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x100884u;
label_100884:
    // 0x100884: 0x3c050035  lui         $a1, 0x35
    ctx->pc = 0x100884u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)53 << 16));
    // 0x100888: 0x3c040035  lui         $a0, 0x35
    ctx->pc = 0x100888u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)53 << 16));
    // 0x10088c: 0x24a52ff0  addiu       $a1, $a1, 0x2FF0
    ctx->pc = 0x10088cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 12272));
    // 0x100890: 0xc041ca2  jal         func_107288
    ctx->pc = 0x100890u;
    SET_GPR_U32(ctx, 31, 0x100898u);
    ctx->pc = 0x100894u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x100890u;
    // 0x100894: 0x24843010  addiu       $a0, $a0, 0x3010 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 12304));
    ctx->in_delay_slot = false;
    ctx->pc = 0x107288u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x107288u, 0x100890u, 0x100898u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x100898u;
label_100898:
    // 0x100898: 0x3c040010  lui         $a0, 0x10
    ctx->pc = 0x100898u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)16 << 16));
    // 0x10089c: 0xc0594cc  jal         func_165330
    ctx->pc = 0x10089Cu;
    SET_GPR_U32(ctx, 31, 0x1008A4u);
    ctx->pc = 0x1008A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10089Cu;
    // 0x1008a0: 0x24846e00  addiu       $a0, $a0, 0x6E00 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 28160));
    ctx->in_delay_slot = false;
    ctx->pc = 0x165330u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x165330u, 0x10089Cu, 0x1008A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1008A4u;
label_1008a4:
    // 0x1008a4: 0xc041cda  jal         func_107368
    ctx->pc = 0x1008A4u;
    SET_GPR_U32(ctx, 31, 0x1008ACu);
    ctx->pc = 0x107368u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x107368u, 0x1008A4u, 0x1008ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1008ACu;
label_1008ac:
    // 0x1008ac: 0xc041ce4  jal         func_107390
    ctx->pc = 0x1008ACu;
    SET_GPR_U32(ctx, 31, 0x1008B4u);
    ctx->pc = 0x1008B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1008ACu;
    // 0x1008b0: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x107390u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x107390u, 0x1008ACu, 0x1008B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1008B4u;
label_1008b4:
    // 0x1008b4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1008b4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1008b8: 0x8059e1c  j           func_167870
    ctx->pc = 0x1008B8u;
    ctx->pc = 0x1008BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1008B8u;
    // 0x1008bc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x167870u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x167870u, 0x1008B8u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x1008C0u;
}
