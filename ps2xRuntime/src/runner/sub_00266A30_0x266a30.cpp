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

// Function: sub_00266A30
// Address: 0x266a30 - 0x266b40
void sub_00266A30_0x266a30(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00266A30_0x266a30");
#endif

    switch (ctx->pc) {
        case 0x266a58u: goto label_266a58;
        case 0x266ac0u: goto label_266ac0;
        case 0x266b10u: goto label_266b10;
        case 0x266b28u: goto label_266b28;
        default: break;
    }

    ctx->pc = 0x266a30u;

    // 0x266a30: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x266a30u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x266a34: 0x52e00  sll         $a1, $a1, 24
    ctx->pc = 0x266a34u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 24));
    // 0x266a38: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x266a38u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x266a3c: 0x52e03  sra         $a1, $a1, 24
    ctx->pc = 0x266a3cu;
    SET_GPR_S32(ctx, 5, SRA32(GPR_S32(ctx, 5), 24));
    // 0x266a40: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x266a40u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x266a44: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x266a44u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x266a48: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x266a48u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x266a4c: 0x8de4fff4  lw          $a0, -0xC($t7)
    ctx->pc = 0x266a4cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4294967284)));
    // 0x266a50: 0xc098c48  jal         func_263120
    ctx->pc = 0x266A50u;
    SET_GPR_U32(ctx, 31, 0x266A58u);
    ctx->pc = 0x266A54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x266A50u;
    // 0x266a54: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x263120u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x263120u, 0x266A50u, 0x266A58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x266A58u;
label_266a58:
    // 0x266a58: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x266a58u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x266a5c: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x266a5cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x266a60: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x266a60u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x266a64: 0x3e00008  jr          $ra
    ctx->pc = 0x266A64u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x266A68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x266A64u;
        // 0x266a68: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x266A64u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x266A6Cu;
    // 0x266a6c: 0x0  nop
    ctx->pc = 0x266a6cu;
    // NOP
    // 0x266a70: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x266a70u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x266a74: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x266a74u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x266a78: 0x8dcffff4  lw          $t7, -0xC($t6)
    ctx->pc = 0x266a78u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4294967284)));
    // 0x266a7c: 0x25ef0008  addiu       $t7, $t7, 0x8
    ctx->pc = 0x266a7cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 8));
    // 0x266a80: 0x8f2021  addu        $a0, $a0, $t7
    ctx->pc = 0x266a80u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 15)));
    // 0x266a84: 0x8c8e0008  lw          $t6, 0x8($a0)
    ctx->pc = 0x266a84u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x266a88: 0x1c57025  or          $t6, $t6, $a1
    ctx->pc = 0x266a88u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | GPR_U64(ctx, 5));
    // 0x266a8c: 0x3e00008  jr          $ra
    ctx->pc = 0x266A8Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x266A90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x266A8Cu;
        // 0x266a90: 0xac8e0008  sw          $t6, 0x8($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 14));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x266A8Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x266A94u;
    // 0x266a94: 0x0  nop
    ctx->pc = 0x266a94u;
    // NOP
    // 0x266a98: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x266a98u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x266a9c: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x266a9cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x266aa0: 0x52827  nor         $a1, $zero, $a1
    ctx->pc = 0x266aa0u;
    SET_GPR_U64(ctx, 5, ~(GPR_U64(ctx, 0) | GPR_U64(ctx, 5)));
    // 0x266aa4: 0x8dcffff4  lw          $t7, -0xC($t6)
    ctx->pc = 0x266aa4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4294967284)));
    // 0x266aa8: 0x25ef0008  addiu       $t7, $t7, 0x8
    ctx->pc = 0x266aa8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 8));
    // 0x266aac: 0x8f2021  addu        $a0, $a0, $t7
    ctx->pc = 0x266aacu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 15)));
    // 0x266ab0: 0x8c8e0008  lw          $t6, 0x8($a0)
    ctx->pc = 0x266ab0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x266ab4: 0x1c57024  and         $t6, $t6, $a1
    ctx->pc = 0x266ab4u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) & GPR_U64(ctx, 5));
    // 0x266ab8: 0x3e00008  jr          $ra
    ctx->pc = 0x266AB8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x266ABCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x266AB8u;
        // 0x266abc: 0xac8e0008  sw          $t6, 0x8($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 14));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x266AB8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x266AC0u;
label_266ac0:
    // 0x266ac0: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x266ac0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x266ac4: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x266ac4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x266ac8: 0x240d0040  addiu       $t5, $zero, 0x40
    ctx->pc = 0x266ac8u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x266acc: 0x240b0008  addiu       $t3, $zero, 0x8
    ctx->pc = 0x266accu;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x266ad0: 0x8dcffff4  lw          $t7, -0xC($t6)
    ctx->pc = 0x266ad0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4294967284)));
    // 0x266ad4: 0x25ef0008  addiu       $t7, $t7, 0x8
    ctx->pc = 0x266ad4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 8));
    // 0x266ad8: 0x10ab0007  beq         $a1, $t3, . + 4 + (0x7 << 2)
    ctx->pc = 0x266AD8u;
    {
        const bool branch_taken_0x266ad8 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 11));
        ctx->pc = 0x266ADCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x266AD8u;
        // 0x266adc: 0x8f6021  addu        $t4, $a0, $t7 (Delay Slot)
        SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 15)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x266ad8) {
            ctx->pc = 0x266AF8u;
            goto label_266af8;
        }
    }
    ctx->pc = 0x266AE0u;
    // 0x266ae0: 0x240f000a  addiu       $t7, $zero, 0xA
    ctx->pc = 0x266ae0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x266ae4: 0x50af0004  beql        $a1, $t7, . + 4 + (0x4 << 2)
    ctx->pc = 0x266AE4u;
    {
        const bool branch_taken_0x266ae4 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 15));
        if (branch_taken_0x266ae4) {
            ctx->pc = 0x266AE8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x266AE4u;
            // 0x266ae8: 0x240d0002  addiu       $t5, $zero, 0x2 (Delay Slot)
            SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
            ctx->in_delay_slot = false;
            ctx->pc = 0x266AF8u;
            goto label_266af8;
        }
    }
    ctx->pc = 0x266AECu;
    // 0x266aec: 0x38af0010  xori        $t7, $a1, 0x10
    ctx->pc = 0x266aecu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 5) ^ (uint64_t)(uint16_t)16);
    // 0x266af0: 0x160682d  daddu       $t5, $t3, $zero
    ctx->pc = 0x266af0u;
    SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 11) + (uint64_t)GPR_U64(ctx, 0));
    // 0x266af4: 0xf680b  movn        $t5, $zero, $t7
    ctx->pc = 0x266af4u;
    if (GPR_U64(ctx, 15) != 0) SET_GPR_VEC(ctx, 13, GPR_VEC(ctx, 0));
label_266af8:
    // 0x266af8: 0x8d8f0008  lw          $t7, 0x8($t4)
    ctx->pc = 0x266af8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 8)));
    // 0x266afc: 0x240effb5  addiu       $t6, $zero, -0x4B
    ctx->pc = 0x266afcu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967221));
    // 0x266b00: 0x1ee7824  and         $t7, $t7, $t6
    ctx->pc = 0x266b00u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & GPR_U64(ctx, 14));
    // 0x266b04: 0x1ed7825  or          $t7, $t7, $t5
    ctx->pc = 0x266b04u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | GPR_U64(ctx, 13));
    // 0x266b08: 0x3e00008  jr          $ra
    ctx->pc = 0x266B08u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x266B0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x266B08u;
        // 0x266b0c: 0xad8f0008  sw          $t7, 0x8($t4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 12), 8), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x266B08u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x266B10u;
label_266b10:
    // 0x266b10: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x266b10u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x266b14: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x266b14u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x266b18: 0x8dcffff4  lw          $t7, -0xC($t6)
    ctx->pc = 0x266b18u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4294967284)));
    // 0x266b1c: 0x1e47821  addu        $t7, $t7, $a0
    ctx->pc = 0x266b1cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 4)));
    // 0x266b20: 0x3e00008  jr          $ra
    ctx->pc = 0x266B20u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x266B24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x266B20u;
        // 0x266b24: 0xade50008  sw          $a1, 0x8($t7) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 15), 8), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x266B20u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x266B28u;
label_266b28:
    // 0x266b28: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x266b28u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x266b2c: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x266b2cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x266b30: 0x8dcffff4  lw          $t7, -0xC($t6)
    ctx->pc = 0x266b30u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4294967284)));
    // 0x266b34: 0x1e47821  addu        $t7, $t7, $a0
    ctx->pc = 0x266b34u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 4)));
    // 0x266b38: 0x3e00008  jr          $ra
    ctx->pc = 0x266B38u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x266B3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x266B38u;
        // 0x266b3c: 0xade5000c  sw          $a1, 0xC($t7) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 15), 12), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x266B38u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x266B40u;
}
