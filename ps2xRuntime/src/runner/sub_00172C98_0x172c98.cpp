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

// Function: sub_00172C98
// Address: 0x172c98 - 0x172e10
void sub_00172C98_0x172c98(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00172C98_0x172c98");
#endif

    switch (ctx->pc) {
        case 0x172cd8u: goto label_172cd8;
        case 0x172d18u: goto label_172d18;
        case 0x172d20u: goto label_172d20;
        case 0x172d38u: goto label_172d38;
        default: break;
    }

    ctx->pc = 0x172c98u;

    // 0x172c98: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x172c98u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x172c9c: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x172c9cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x172ca0: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x172ca0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x172ca4: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x172ca4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x172ca8: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x172ca8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x172cac: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x172cacu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x172cb0: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x172cb0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x172cb4: 0x8c8f00e8  lw          $t7, 0xE8($a0)
    ctx->pc = 0x172cb4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 232)));
    // 0x172cb8: 0x11e00007  beqz        $t7, . + 4 + (0x7 << 2)
    ctx->pc = 0x172CB8u;
    {
        const bool branch_taken_0x172cb8 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x172CBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x172CB8u;
        // 0x172cbc: 0x1e0202d  daddu       $a0, $t7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x172cb8) {
            ctx->pc = 0x172CD8u;
            goto label_172cd8;
        }
    }
    ctx->pc = 0x172CC0u;
    // 0x172cc0: 0x3c050038  lui         $a1, 0x38
    ctx->pc = 0x172cc0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)56 << 16));
    // 0x172cc4: 0x3c060034  lui         $a2, 0x34
    ctx->pc = 0x172cc4u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)52 << 16));
    // 0x172cc8: 0x24a5bd80  addiu       $a1, $a1, -0x4280
    ctx->pc = 0x172cc8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294950272));
    // 0x172ccc: 0x24c66bc0  addiu       $a2, $a2, 0x6BC0
    ctx->pc = 0x172cccu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 27584));
    // 0x172cd0: 0xc07b2c6  jal         func_1ECB18
    ctx->pc = 0x172CD0u;
    SET_GPR_U32(ctx, 31, 0x172CD8u);
    ctx->pc = 0x172CD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x172CD0u;
    // 0x172cd4: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1ECB18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1ECB18u, 0x172CD0u, 0x172CD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x172CD8u;
label_172cd8:
    // 0x172cd8: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x172CD8u;
    {
        const bool branch_taken_0x172cd8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x172cd8) {
            ctx->pc = 0x172CDCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x172CD8u;
            // 0x172cdc: 0xdfb00000  ld          $s0, 0x0($sp) (Delay Slot)
            SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x172CECu;
            goto label_172cec;
        }
    }
    ctx->pc = 0x172CE0u;
    // 0x172ce0: 0xac500198  sw          $s0, 0x198($v0)
    ctx->pc = 0x172ce0u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 408), GPR_U32(ctx, 16));
    // 0x172ce4: 0xac510194  sw          $s1, 0x194($v0)
    ctx->pc = 0x172ce4u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 404), GPR_U32(ctx, 17));
    // 0x172ce8: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x172ce8u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_172cec:
    // 0x172cec: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x172cecu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x172cf0: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x172cf0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x172cf4: 0x3e00008  jr          $ra
    ctx->pc = 0x172CF4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x172CF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x172CF4u;
        // 0x172cf8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x172CF4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x172CFCu;
    // 0x172cfc: 0x0  nop
    ctx->pc = 0x172cfcu;
    // NOP
    // 0x172d00: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x172d00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x172d04: 0x5282b  sltu        $a1, $zero, $a1
    ctx->pc = 0x172d04u;
    SET_GPR_U64(ctx, 5, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 5)) ? 1 : 0);
    // 0x172d08: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x172d08u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x172d0c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x172d0cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x172d10: 0x805adc0  j           func_16B700
    ctx->pc = 0x172D10u;
    ctx->pc = 0x172D14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x172D10u;
    // 0x172d14: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16B700u;
    sub_0016B700_0x16b700(rdram, ctx, runtime); return;
    ctx->pc = 0x172D18u;
label_172d18:
    // 0x172d18: 0x3e00008  jr          $ra
    ctx->pc = 0x172D18u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x172D1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x172D18u;
        // 0x172d1c: 0x9082010c  lbu         $v0, 0x10C($a0) (Delay Slot)
        SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 268)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x172D18u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x172D20u;
label_172d20:
    // 0x172d20: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x172d20u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x172d24: 0x3e00008  jr          $ra
    ctx->pc = 0x172D24u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x172D28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x172D24u;
        // 0x172d28: 0xa08f0000  sb          $t7, 0x0($a0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x172D24u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x172D2Cu;
    // 0x172d2c: 0x0  nop
    ctx->pc = 0x172d2cu;
    // NOP
    // 0x172d30: 0x3e00008  jr          $ra
    ctx->pc = 0x172D30u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x172D34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x172D30u;
        // 0x172d34: 0xa0800000  sb          $zero, 0x0($a0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x172D30u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x172D38u;
label_172d38:
    // 0x172d38: 0x90820000  lbu         $v0, 0x0($a0)
    ctx->pc = 0x172d38u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x172d3c: 0x3e00008  jr          $ra
    ctx->pc = 0x172D3Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x172D40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x172D3Cu;
        // 0x172d40: 0x38420001  xori        $v0, $v0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x172D3Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x172D44u;
    // 0x172d44: 0x0  nop
    ctx->pc = 0x172d44u;
    // NOP
    // 0x172d48: 0x8c82000c  lw          $v0, 0xC($a0)
    ctx->pc = 0x172d48u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x172d4c: 0x3e00008  jr          $ra
    ctx->pc = 0x172D4Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x172D50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x172D4Cu;
        // 0x172d50: 0x24420008  addiu       $v0, $v0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x172D4Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x172D54u;
    // 0x172d54: 0x0  nop
    ctx->pc = 0x172d54u;
    // NOP
    // 0x172d58: 0x8c8f000c  lw          $t7, 0xC($a0)
    ctx->pc = 0x172d58u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x172d5c: 0x8de20048  lw          $v0, 0x48($t7)
    ctx->pc = 0x172d5cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 72)));
    // 0x172d60: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x172d60u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x172d64: 0x3e00008  jr          $ra
    ctx->pc = 0x172D64u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x172D68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x172D64u;
        // 0x172d68: 0x304200ff  andi        $v0, $v0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x172D64u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x172D6Cu;
    // 0x172d6c: 0x0  nop
    ctx->pc = 0x172d6cu;
    // NOP
    // 0x172d70: 0x8c8f000c  lw          $t7, 0xC($a0)
    ctx->pc = 0x172d70u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x172d74: 0x8de20048  lw          $v0, 0x48($t7)
    ctx->pc = 0x172d74u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 72)));
    // 0x172d78: 0x21043  sra         $v0, $v0, 1
    ctx->pc = 0x172d78u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 1));
    // 0x172d7c: 0x3e00008  jr          $ra
    ctx->pc = 0x172D7Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x172D80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x172D7Cu;
        // 0x172d80: 0x30420001  andi        $v0, $v0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x172D7Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x172D84u;
    // 0x172d84: 0x0  nop
    ctx->pc = 0x172d84u;
    // NOP
    // 0x172d88: 0x8c8f000c  lw          $t7, 0xC($a0)
    ctx->pc = 0x172d88u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x172d8c: 0x3e00008  jr          $ra
    ctx->pc = 0x172D8Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x172D90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x172D8Cu;
        // 0x172d90: 0x85e20050  lh          $v0, 0x50($t7) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 15), 80)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x172D8Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x172D94u;
    // 0x172d94: 0x0  nop
    ctx->pc = 0x172d94u;
    // NOP
    // 0x172d98: 0x8c8f000c  lw          $t7, 0xC($a0)
    ctx->pc = 0x172d98u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x172d9c: 0x3e00008  jr          $ra
    ctx->pc = 0x172D9Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x172DA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x172D9Cu;
        // 0x172da0: 0x85e20052  lh          $v0, 0x52($t7) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 15), 82)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x172D9Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x172DA4u;
    // 0x172da4: 0x0  nop
    ctx->pc = 0x172da4u;
    // NOP
    // 0x172da8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x172da8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x172dac: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x172dacu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x172db0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x172db0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x172db4: 0x805aefa  j           func_16BBE8
    ctx->pc = 0x172DB4u;
    ctx->pc = 0x172DB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x172DB4u;
    // 0x172db8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16BBE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16BBE8u, 0x172DB4u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x172DBCu;
    // 0x172dbc: 0x0  nop
    ctx->pc = 0x172dbcu;
    // NOP
    // 0x172dc0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x172dc0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x172dc4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x172dc4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x172dc8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x172dc8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x172dcc: 0x805af00  j           func_16BC00
    ctx->pc = 0x172DCCu;
    ctx->pc = 0x172DD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x172DCCu;
    // 0x172dd0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16BC00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16BC00u, 0x172DCCu, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x172DD4u;
    // 0x172dd4: 0x0  nop
    ctx->pc = 0x172dd4u;
    // NOP
    // 0x172dd8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x172dd8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x172ddc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x172ddcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x172de0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x172de0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x172de4: 0x805af0e  j           func_16BC38
    ctx->pc = 0x172DE4u;
    ctx->pc = 0x172DE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x172DE4u;
    // 0x172de8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16BC38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16BC38u, 0x172DE4u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x172DECu;
    // 0x172dec: 0x0  nop
    ctx->pc = 0x172decu;
    // NOP
    // 0x172df0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x172df0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x172df4: 0xa0302d  daddu       $a2, $a1, $zero
    ctx->pc = 0x172df4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x172df8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x172df8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x172dfc: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x172dfcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x172e00: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x172e00u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x172e04: 0x805af22  j           func_16BC88
    ctx->pc = 0x172E04u;
    ctx->pc = 0x172E08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x172E04u;
    // 0x172e08: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16BC88u;
    sub_0016BC88_0x16bc88(rdram, ctx, runtime); return;
    ctx->pc = 0x172E0Cu;
    // 0x172e0c: 0x0  nop
    ctx->pc = 0x172e0cu;
    // NOP
    ctx->pc = 0x172e10u;
}
