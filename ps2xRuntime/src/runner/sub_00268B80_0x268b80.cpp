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

// Function: sub_00268B80
// Address: 0x268b80 - 0x268c90
void sub_00268B80_0x268b80(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00268B80_0x268b80");
#endif

    switch (ctx->pc) {
        case 0x268ba8u: goto label_268ba8;
        case 0x268c10u: goto label_268c10;
        case 0x268c60u: goto label_268c60;
        case 0x268c78u: goto label_268c78;
        default: break;
    }

    ctx->pc = 0x268b80u;

    // 0x268b80: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x268b80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x268b84: 0x52e00  sll         $a1, $a1, 24
    ctx->pc = 0x268b84u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 24));
    // 0x268b88: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x268b88u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x268b8c: 0x52e03  sra         $a1, $a1, 24
    ctx->pc = 0x268b8cu;
    SET_GPR_S32(ctx, 5, SRA32(GPR_S32(ctx, 5), 24));
    // 0x268b90: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x268b90u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x268b94: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x268b94u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x268b98: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x268b98u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x268b9c: 0x8de4fff4  lw          $a0, -0xC($t7)
    ctx->pc = 0x268b9cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4294967284)));
    // 0x268ba0: 0xc098c48  jal         func_263120
    ctx->pc = 0x268BA0u;
    SET_GPR_U32(ctx, 31, 0x268BA8u);
    ctx->pc = 0x268BA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x268BA0u;
    // 0x268ba4: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x263120u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x263120u, 0x268BA0u, 0x268BA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x268BA8u;
label_268ba8:
    // 0x268ba8: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x268ba8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x268bac: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x268bacu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x268bb0: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x268bb0u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x268bb4: 0x3e00008  jr          $ra
    ctx->pc = 0x268BB4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x268BB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x268BB4u;
        // 0x268bb8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x268BB4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x268BBCu;
    // 0x268bbc: 0x0  nop
    ctx->pc = 0x268bbcu;
    // NOP
    // 0x268bc0: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x268bc0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x268bc4: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x268bc4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x268bc8: 0x8dcffff4  lw          $t7, -0xC($t6)
    ctx->pc = 0x268bc8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4294967284)));
    // 0x268bcc: 0x25ef0008  addiu       $t7, $t7, 0x8
    ctx->pc = 0x268bccu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 8));
    // 0x268bd0: 0x8f2021  addu        $a0, $a0, $t7
    ctx->pc = 0x268bd0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 15)));
    // 0x268bd4: 0x8c8e0008  lw          $t6, 0x8($a0)
    ctx->pc = 0x268bd4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x268bd8: 0x1c57025  or          $t6, $t6, $a1
    ctx->pc = 0x268bd8u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | GPR_U64(ctx, 5));
    // 0x268bdc: 0x3e00008  jr          $ra
    ctx->pc = 0x268BDCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x268BE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x268BDCu;
        // 0x268be0: 0xac8e0008  sw          $t6, 0x8($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 14));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x268BDCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x268BE4u;
    // 0x268be4: 0x0  nop
    ctx->pc = 0x268be4u;
    // NOP
    // 0x268be8: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x268be8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x268bec: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x268becu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x268bf0: 0x52827  nor         $a1, $zero, $a1
    ctx->pc = 0x268bf0u;
    SET_GPR_U64(ctx, 5, ~(GPR_U64(ctx, 0) | GPR_U64(ctx, 5)));
    // 0x268bf4: 0x8dcffff4  lw          $t7, -0xC($t6)
    ctx->pc = 0x268bf4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4294967284)));
    // 0x268bf8: 0x25ef0008  addiu       $t7, $t7, 0x8
    ctx->pc = 0x268bf8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 8));
    // 0x268bfc: 0x8f2021  addu        $a0, $a0, $t7
    ctx->pc = 0x268bfcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 15)));
    // 0x268c00: 0x8c8e0008  lw          $t6, 0x8($a0)
    ctx->pc = 0x268c00u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x268c04: 0x1c57024  and         $t6, $t6, $a1
    ctx->pc = 0x268c04u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) & GPR_U64(ctx, 5));
    // 0x268c08: 0x3e00008  jr          $ra
    ctx->pc = 0x268C08u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x268C0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x268C08u;
        // 0x268c0c: 0xac8e0008  sw          $t6, 0x8($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 14));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x268C08u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x268C10u;
label_268c10:
    // 0x268c10: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x268c10u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x268c14: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x268c14u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x268c18: 0x240d0040  addiu       $t5, $zero, 0x40
    ctx->pc = 0x268c18u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x268c1c: 0x240b0008  addiu       $t3, $zero, 0x8
    ctx->pc = 0x268c1cu;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x268c20: 0x8dcffff4  lw          $t7, -0xC($t6)
    ctx->pc = 0x268c20u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4294967284)));
    // 0x268c24: 0x25ef0008  addiu       $t7, $t7, 0x8
    ctx->pc = 0x268c24u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 8));
    // 0x268c28: 0x10ab0007  beq         $a1, $t3, . + 4 + (0x7 << 2)
    ctx->pc = 0x268C28u;
    {
        const bool branch_taken_0x268c28 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 11));
        ctx->pc = 0x268C2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x268C28u;
        // 0x268c2c: 0x8f6021  addu        $t4, $a0, $t7 (Delay Slot)
        SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 15)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x268c28) {
            ctx->pc = 0x268C48u;
            goto label_268c48;
        }
    }
    ctx->pc = 0x268C30u;
    // 0x268c30: 0x240f000a  addiu       $t7, $zero, 0xA
    ctx->pc = 0x268c30u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x268c34: 0x50af0004  beql        $a1, $t7, . + 4 + (0x4 << 2)
    ctx->pc = 0x268C34u;
    {
        const bool branch_taken_0x268c34 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 15));
        if (branch_taken_0x268c34) {
            ctx->pc = 0x268C38u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x268C34u;
            // 0x268c38: 0x240d0002  addiu       $t5, $zero, 0x2 (Delay Slot)
            SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
            ctx->in_delay_slot = false;
            ctx->pc = 0x268C48u;
            goto label_268c48;
        }
    }
    ctx->pc = 0x268C3Cu;
    // 0x268c3c: 0x38af0010  xori        $t7, $a1, 0x10
    ctx->pc = 0x268c3cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 5) ^ (uint64_t)(uint16_t)16);
    // 0x268c40: 0x160682d  daddu       $t5, $t3, $zero
    ctx->pc = 0x268c40u;
    SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 11) + (uint64_t)GPR_U64(ctx, 0));
    // 0x268c44: 0xf680b  movn        $t5, $zero, $t7
    ctx->pc = 0x268c44u;
    if (GPR_U64(ctx, 15) != 0) SET_GPR_VEC(ctx, 13, GPR_VEC(ctx, 0));
label_268c48:
    // 0x268c48: 0x8d8f0008  lw          $t7, 0x8($t4)
    ctx->pc = 0x268c48u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 8)));
    // 0x268c4c: 0x240effb5  addiu       $t6, $zero, -0x4B
    ctx->pc = 0x268c4cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967221));
    // 0x268c50: 0x1ee7824  and         $t7, $t7, $t6
    ctx->pc = 0x268c50u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & GPR_U64(ctx, 14));
    // 0x268c54: 0x1ed7825  or          $t7, $t7, $t5
    ctx->pc = 0x268c54u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | GPR_U64(ctx, 13));
    // 0x268c58: 0x3e00008  jr          $ra
    ctx->pc = 0x268C58u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x268C5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x268C58u;
        // 0x268c5c: 0xad8f0008  sw          $t7, 0x8($t4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 12), 8), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x268C58u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x268C60u;
label_268c60:
    // 0x268c60: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x268c60u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x268c64: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x268c64u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x268c68: 0x8dcffff4  lw          $t7, -0xC($t6)
    ctx->pc = 0x268c68u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4294967284)));
    // 0x268c6c: 0x1e47821  addu        $t7, $t7, $a0
    ctx->pc = 0x268c6cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 4)));
    // 0x268c70: 0x3e00008  jr          $ra
    ctx->pc = 0x268C70u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x268C74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x268C70u;
        // 0x268c74: 0xade50008  sw          $a1, 0x8($t7) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 15), 8), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x268C70u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x268C78u;
label_268c78:
    // 0x268c78: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x268c78u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x268c7c: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x268c7cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x268c80: 0x8dcffff4  lw          $t7, -0xC($t6)
    ctx->pc = 0x268c80u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4294967284)));
    // 0x268c84: 0x1e47821  addu        $t7, $t7, $a0
    ctx->pc = 0x268c84u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 4)));
    // 0x268c88: 0x3e00008  jr          $ra
    ctx->pc = 0x268C88u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x268C8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x268C88u;
        // 0x268c8c: 0xade5000c  sw          $a1, 0xC($t7) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 15), 12), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x268C88u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x268C90u;
}
