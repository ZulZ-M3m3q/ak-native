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

// Function: sub_001EB3A8
// Address: 0x1eb3a8 - 0x1eb418
void sub_001EB3A8_0x1eb3a8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001EB3A8_0x1eb3a8");
#endif

    switch (ctx->pc) {
        case 0x1eb3c8u: goto label_1eb3c8;
        case 0x1eb3dcu: goto label_1eb3dc;
        case 0x1eb3fcu: goto label_1eb3fc;
        default: break;
    }

    ctx->pc = 0x1eb3a8u;

    // 0x1eb3a8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1eb3a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x1eb3ac: 0xffb00010  sd          $s0, 0x10($sp)
    ctx->pc = 0x1eb3acu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 16));
    // 0x1eb3b0: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x1eb3b0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x1eb3b4: 0xffb10018  sd          $s1, 0x18($sp)
    ctx->pc = 0x1eb3b4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 17));
    // 0x1eb3b8: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1eb3b8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1eb3bc: 0x90840014  lbu         $a0, 0x14($a0)
    ctx->pc = 0x1eb3bcu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 20)));
    // 0x1eb3c0: 0xc07abf2  jal         func_1EAFC8
    ctx->pc = 0x1EB3C0u;
    SET_GPR_U32(ctx, 31, 0x1EB3C8u);
    ctx->pc = 0x1EB3C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EB3C0u;
    // 0x1eb3c4: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EAFC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EAFC8u, 0x1EB3C0u, 0x1EB3C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EB3C8u;
label_1eb3c8:
    // 0x1eb3c8: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x1eb3c8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1eb3cc: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1eb3ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1eb3d0: 0x5283c  dsll32      $a1, $a1, 0
    ctx->pc = 0x1eb3d0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) << (32 + 0));
    // 0x1eb3d4: 0xc07d948  jal         func_1F6520
    ctx->pc = 0x1EB3D4u;
    SET_GPR_U32(ctx, 31, 0x1EB3DCu);
    ctx->pc = 0x1EB3D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EB3D4u;
    // 0x1eb3d8: 0x5283e  dsrl32      $a1, $a1, 0 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) >> (32 + 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F6520u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F6520u, 0x1EB3D4u, 0x1EB3DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EB3DCu;
label_1eb3dc:
    // 0x1eb3dc: 0x8e06000c  lw          $a2, 0xC($s0)
    ctx->pc = 0x1eb3dcu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x1eb3e0: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x1eb3e0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x1eb3e4: 0x92040014  lbu         $a0, 0x14($s0)
    ctx->pc = 0x1eb3e4u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x1eb3e8: 0x2103f  dsra32      $v0, $v0, 0
    ctx->pc = 0x1eb3e8u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 0));
    // 0x1eb3ec: 0x8e050008  lw          $a1, 0x8($s0)
    ctx->pc = 0x1eb3ecu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x1eb3f0: 0x3a0382d  daddu       $a3, $sp, $zero
    ctx->pc = 0x1eb3f0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1eb3f4: 0xc07ac5c  jal         func_1EB170
    ctx->pc = 0x1EB3F4u;
    SET_GPR_U32(ctx, 31, 0x1EB3FCu);
    ctx->pc = 0x1EB3F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EB3F4u;
    // 0x1eb3f8: 0xc23023  subu        $a2, $a2, $v0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EB170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EB170u, 0x1EB3F4u, 0x1EB3FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EB3FCu;
label_1eb3fc:
    // 0x1eb3fc: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x1eb3fcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1eb400: 0xdfb00010  ld          $s0, 0x10($sp)
    ctx->pc = 0x1eb400u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1eb404: 0xdfb10018  ld          $s1, 0x18($sp)
    ctx->pc = 0x1eb404u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1eb408: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x1eb408u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1eb40c: 0x3e00008  jr          $ra
    ctx->pc = 0x1EB40Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1EB410u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EB40Cu;
        // 0x1eb410: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1EB40Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1EB414u;
    // 0x1eb414: 0x0  nop
    ctx->pc = 0x1eb414u;
    // NOP
    ctx->pc = 0x1eb418u;
}
