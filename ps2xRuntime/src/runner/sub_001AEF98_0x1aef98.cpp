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

// Function: sub_001AEF98
// Address: 0x1aef98 - 0x1af038
void sub_001AEF98_0x1aef98(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001AEF98_0x1aef98");
#endif

    switch (ctx->pc) {
        case 0x1af020u: goto label_1af020;
        default: break;
    }

    ctx->pc = 0x1aef98u;

    // 0x1aef98: 0x3c0f0032  lui         $t7, 0x32
    ctx->pc = 0x1aef98u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)50 << 16));
    // 0x1aef9c: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1aef9cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1aefa0: 0x25ec3800  addiu       $t4, $t7, 0x3800
    ctx->pc = 0x1aefa0u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 15), 14336));
    // 0x1aefa4: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1aefa4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1aefa8: 0x8d8f0404  lw          $t7, 0x404($t4)
    ctx->pc = 0x1aefa8u;
    SET_GPR_S32(ctx, 15, (int32_t)FAST_READ32(0x323C04u));
    // 0x1aefac: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x1aefacu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x1aefb0: 0x29ef0020  slti        $t7, $t7, 0x20
    ctx->pc = 0x1aefb0u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 15) < (int64_t)(int32_t)32) ? 1 : 0);
    // 0x1aefb4: 0x11e0001b  beqz        $t7, . + 4 + (0x1B << 2)
    ctx->pc = 0x1AEFB4u;
    {
        const bool branch_taken_0x1aefb4 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AEFB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AEFB4u;
        // 0x1aefb8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1aefb4) {
            ctx->pc = 0x1AF024u;
            goto label_1af024;
        }
    }
    ctx->pc = 0x1AEFBCu;
    // 0x1aefbc: 0x8d8f0404  lw          $t7, 0x404($t4)
    ctx->pc = 0x1aefbcu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 1028)));
    // 0x1aefc0: 0x8d8e0404  lw          $t6, 0x404($t4)
    ctx->pc = 0x1aefc0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 1028)));
    // 0x1aefc4: 0xf7900  sll         $t7, $t7, 4
    ctx->pc = 0x1aefc4u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 15), 4));
    // 0x1aefc8: 0x1ec8021  addu        $s0, $t7, $t4
    ctx->pc = 0x1aefc8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 12)));
    // 0x1aefcc: 0x25ce0001  addiu       $t6, $t6, 0x1
    ctx->pc = 0x1aefccu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 1));
    // 0x1aefd0: 0xad8e0404  sw          $t6, 0x404($t4)
    ctx->pc = 0x1aefd0u;
    WRITE32(ADD32(GPR_U32(ctx, 12), 1028), GPR_U32(ctx, 14));
    // 0x1aefd4: 0xae040004  sw          $a0, 0x4($s0)
    ctx->pc = 0x1aefd4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 4));
    // 0x1aefd8: 0x240e0001  addiu       $t6, $zero, 0x1
    ctx->pc = 0x1aefd8u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1aefdc: 0x8d8f0400  lw          $t7, 0x400($t4)
    ctx->pc = 0x1aefdcu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 1024)));
    // 0x1aefe0: 0xae050008  sw          $a1, 0x8($s0)
    ctx->pc = 0x1aefe0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 5));
    // 0x1aefe4: 0xae0f0000  sw          $t7, 0x0($s0)
    ctx->pc = 0x1aefe4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 15));
    // 0x1aefe8: 0xae06000c  sw          $a2, 0xC($s0)
    ctx->pc = 0x1aefe8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 6));
    // 0x1aefec: 0x8d8f0400  lw          $t7, 0x400($t4)
    ctx->pc = 0x1aefecu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 1024)));
    // 0x1aeff0: 0x8d8d0404  lw          $t5, 0x404($t4)
    ctx->pc = 0x1aeff0u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 1028)));
    // 0x1aeff4: 0x25ef0001  addiu       $t7, $t7, 0x1
    ctx->pc = 0x1aeff4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 1));
    // 0x1aeff8: 0x15ae0009  bne         $t5, $t6, . + 4 + (0x9 << 2)
    ctx->pc = 0x1AEFF8u;
    {
        const bool branch_taken_0x1aeff8 = (GPR_U64(ctx, 13) != GPR_U64(ctx, 14));
        ctx->pc = 0x1AEFFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AEFF8u;
        // 0x1aeffc: 0xad8f0400  sw          $t7, 0x400($t4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 12), 1024), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1aeff8) {
            ctx->pc = 0x1AF020u;
            goto label_1af020;
        }
    }
    ctx->pc = 0x1AF000u;
    // 0x1af000: 0x3c0e1000  lui         $t6, 0x1000
    ctx->pc = 0x1af000u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)4096 << 16));
    // 0x1af004: 0x35ce9000  ori         $t6, $t6, 0x9000
    ctx->pc = 0x1af004u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | (uint64_t)(uint16_t)36864);
    // 0x1af008: 0x8dcf0000  lw          $t7, 0x0($t6)
    ctx->pc = 0x1af008u;
    SET_GPR_S32(ctx, 15, (int32_t)runtime->Load32(rdram, ctx, 0x10009000u)); // MMIO: 0x10009000
    // 0x1af00c: 0x31ef0100  andi        $t7, $t7, 0x100
    ctx->pc = 0x1af00cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)256);
    // 0x1af010: 0x55e00004  bnel        $t7, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x1AF010u;
    {
        const bool branch_taken_0x1af010 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x1af010) {
            ctx->pc = 0x1AF014u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1AF010u;
            // 0x1af014: 0x8e020000  lw          $v0, 0x0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1AF024u;
            goto label_1af024;
        }
    }
    ctx->pc = 0x1AF018u;
    // 0x1af018: 0xc06bdc4  jal         func_1AF710
    ctx->pc = 0x1AF018u;
    SET_GPR_U32(ctx, 31, 0x1AF020u);
    ctx->pc = 0x1AF710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1AF710u, 0x1AF018u, 0x1AF020u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AF020u;
label_1af020:
    // 0x1af020: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x1af020u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_1af024:
    // 0x1af024: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1af024u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1af028: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x1af028u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1af02c: 0x3e00008  jr          $ra
    ctx->pc = 0x1AF02Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1AF030u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AF02Cu;
        // 0x1af030: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1AF02Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1AF034u;
    // 0x1af034: 0x0  nop
    ctx->pc = 0x1af034u;
    // NOP
    ctx->pc = 0x1af038u;
}
