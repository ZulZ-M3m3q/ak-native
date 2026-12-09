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

// Function: sub_0018F358
// Address: 0x18f358 - 0x18f410
void sub_0018F358_0x18f358(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0018F358_0x18f358");
#endif

    switch (ctx->pc) {
        case 0x18f368u: goto label_18f368;
        case 0x18f378u: goto label_18f378;
        case 0x18f38cu: goto label_18f38c;
        default: break;
    }

    ctx->pc = 0x18f358u;

    // 0x18f358: 0x3c0f0041  lui         $t7, 0x41
    ctx->pc = 0x18f358u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)65 << 16));
    // 0x18f35c: 0x3e00008  jr          $ra
    ctx->pc = 0x18F35Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x18F360u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18F35Cu;
        // 0x18f360: 0xade4e444  sw          $a0, -0x1BBC($t7) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 15), 4294960196), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x18F35Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x18F364u;
    // 0x18f364: 0x0  nop
    ctx->pc = 0x18f364u;
    // NOP
label_18f368:
    // 0x18f368: 0x3c0f0041  lui         $t7, 0x41
    ctx->pc = 0x18f368u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)65 << 16));
    // 0x18f36c: 0x3e00008  jr          $ra
    ctx->pc = 0x18F36Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x18F370u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18F36Cu;
        // 0x18f370: 0x8de2e444  lw          $v0, -0x1BBC($t7) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4294960196)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x18F36Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x18F374u;
    // 0x18f374: 0x0  nop
    ctx->pc = 0x18f374u;
    // NOP
label_18f378:
    // 0x18f378: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x18f378u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x18f37c: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x18f37cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x18f380: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x18f380u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x18f384: 0xc063cca  jal         func_18F328
    ctx->pc = 0x18F384u;
    SET_GPR_U32(ctx, 31, 0x18F38Cu);
    ctx->pc = 0x18F388u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18F384u;
    // 0x18f388: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x18F328u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18F328u, 0x18F384u, 0x18F38Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18F38Cu;
label_18f38c:
    // 0x18f38c: 0x50102a  slt         $v0, $v0, $s0
    ctx->pc = 0x18f38cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x18f390: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x18f390u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x18f394: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x18f394u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x18f398: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x18f398u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x18f39c: 0x3e00008  jr          $ra
    ctx->pc = 0x18F39Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x18F3A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18F39Cu;
        // 0x18f3a0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x18F39Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x18F3A4u;
    // 0x18f3a4: 0x0  nop
    ctx->pc = 0x18f3a4u;
    // NOP
    // 0x18f3a8: 0x3c0a0041  lui         $t2, 0x41
    ctx->pc = 0x18f3a8u;
    SET_GPR_S32(ctx, 10, (int32_t)((uint32_t)65 << 16));
    // 0x18f3ac: 0x254be418  addiu       $t3, $t2, -0x1BE8
    ctx->pc = 0x18f3acu;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 10), 4294960152));
    // 0x18f3b0: 0x8d6c0014  lw          $t4, 0x14($t3)
    ctx->pc = 0x18f3b0u;
    SET_GPR_S32(ctx, 12, (int32_t)FAST_READ32(0x40E42Cu));
    // 0x18f3b4: 0x258f0008  addiu       $t7, $t4, 0x8
    ctx->pc = 0x18f3b4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 12), 8));
    // 0x18f3b8: 0x2def1001  sltiu       $t7, $t7, 0x1001
    ctx->pc = 0x18f3b8u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 15) < (uint64_t)(int64_t)(int32_t)4097) ? 1 : 0);
    // 0x18f3bc: 0x11e00011  beqz        $t7, . + 4 + (0x11 << 2)
    ctx->pc = 0x18F3BCu;
    {
        const bool branch_taken_0x18f3bc = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x18F3C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18F3BCu;
        // 0x18f3c0: 0x3c028000  lui         $v0, 0x8000 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18f3bc) {
            ctx->pc = 0x18F404u;
            goto label_18f404;
        }
    }
    ctx->pc = 0x18F3C4u;
    // 0x18f3c4: 0x8d6e0018  lw          $t6, 0x18($t3)
    ctx->pc = 0x18f3c4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 11), 24)));
    // 0x18f3c8: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x18f3c8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18f3cc: 0x8c8d0000  lw          $t5, 0x0($a0)
    ctx->pc = 0x18f3ccu;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x18f3d0: 0xe7080  sll         $t6, $t6, 2
    ctx->pc = 0x18f3d0u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 14), 2));
    // 0x18f3d4: 0x1cb7021  addu        $t6, $t6, $t3
    ctx->pc = 0x18f3d4u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 11)));
    // 0x18f3d8: 0x8dcf0004  lw          $t7, 0x4($t6)
    ctx->pc = 0x18f3d8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4)));
    // 0x18f3dc: 0x1ec7821  addu        $t7, $t7, $t4
    ctx->pc = 0x18f3dcu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 12)));
    // 0x18f3e0: 0xaded0000  sw          $t5, 0x0($t7)
    ctx->pc = 0x18f3e0u;
    WRITE32(ADD32(GPR_U32(ctx, 15), 0), GPR_U32(ctx, 13));
    // 0x18f3e4: 0x8c8e0004  lw          $t6, 0x4($a0)
    ctx->pc = 0x18f3e4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x18f3e8: 0xadee0004  sw          $t6, 0x4($t7)
    ctx->pc = 0x18f3e8u;
    WRITE32(ADD32(GPR_U32(ctx, 15), 4), GPR_U32(ctx, 14));
    // 0x18f3ec: 0x8d4de418  lw          $t5, -0x1BE8($t2)
    ctx->pc = 0x18f3ecu;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 4294960152)));
    // 0x18f3f0: 0x8d6f0014  lw          $t7, 0x14($t3)
    ctx->pc = 0x18f3f0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 11), 20)));
    // 0x18f3f4: 0x25ad0001  addiu       $t5, $t5, 0x1
    ctx->pc = 0x18f3f4u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 1));
    // 0x18f3f8: 0x25ef0008  addiu       $t7, $t7, 0x8
    ctx->pc = 0x18f3f8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 8));
    // 0x18f3fc: 0xad4de418  sw          $t5, -0x1BE8($t2)
    ctx->pc = 0x18f3fcu;
    WRITE32(ADD32(GPR_U32(ctx, 10), 4294960152), GPR_U32(ctx, 13));
    // 0x18f400: 0xad6f0014  sw          $t7, 0x14($t3)
    ctx->pc = 0x18f400u;
    WRITE32(ADD32(GPR_U32(ctx, 11), 20), GPR_U32(ctx, 15));
label_18f404:
    // 0x18f404: 0x3e00008  jr          $ra
    ctx->pc = 0x18F404u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x18F404u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x18F40Cu;
    // 0x18f40c: 0x0  nop
    ctx->pc = 0x18f40cu;
    // NOP
    ctx->pc = 0x18f410u;
}
