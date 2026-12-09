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

// Function: sub_001AF038
// Address: 0x1af038 - 0x1af0d8
void sub_001AF038_0x1af038(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001AF038_0x1af038");
#endif

    switch (ctx->pc) {
        case 0x1af0c4u: goto label_1af0c4;
        default: break;
    }

    ctx->pc = 0x1af038u;

    // 0x1af038: 0x3c0f0032  lui         $t7, 0x32
    ctx->pc = 0x1af038u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)50 << 16));
    // 0x1af03c: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1af03cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1af040: 0x25ec3800  addiu       $t4, $t7, 0x3800
    ctx->pc = 0x1af040u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 15), 14336));
    // 0x1af044: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1af044u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1af048: 0x8d8f0408  lw          $t7, 0x408($t4)
    ctx->pc = 0x1af048u;
    SET_GPR_S32(ctx, 15, (int32_t)FAST_READ32(0x323C08u));
    // 0x1af04c: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x1af04cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x1af050: 0x29ef0020  slti        $t7, $t7, 0x20
    ctx->pc = 0x1af050u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 15) < (int64_t)(int32_t)32) ? 1 : 0);
    // 0x1af054: 0x11e0001c  beqz        $t7, . + 4 + (0x1C << 2)
    ctx->pc = 0x1AF054u;
    {
        const bool branch_taken_0x1af054 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AF058u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AF054u;
        // 0x1af058: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1af054) {
            ctx->pc = 0x1AF0C8u;
            goto label_1af0c8;
        }
    }
    ctx->pc = 0x1AF05Cu;
    // 0x1af05c: 0x8d8e0408  lw          $t6, 0x408($t4)
    ctx->pc = 0x1af05cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 1032)));
    // 0x1af060: 0x8d8f0408  lw          $t7, 0x408($t4)
    ctx->pc = 0x1af060u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 1032)));
    // 0x1af064: 0xe7100  sll         $t6, $t6, 4
    ctx->pc = 0x1af064u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 14), 4));
    // 0x1af068: 0x1cc7021  addu        $t6, $t6, $t4
    ctx->pc = 0x1af068u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 12)));
    // 0x1af06c: 0x25ef0001  addiu       $t7, $t7, 0x1
    ctx->pc = 0x1af06cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 1));
    // 0x1af070: 0x25d00200  addiu       $s0, $t6, 0x200
    ctx->pc = 0x1af070u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 14), 512));
    // 0x1af074: 0xad8f0408  sw          $t7, 0x408($t4)
    ctx->pc = 0x1af074u;
    WRITE32(ADD32(GPR_U32(ctx, 12), 1032), GPR_U32(ctx, 15));
    // 0x1af078: 0xae040004  sw          $a0, 0x4($s0)
    ctx->pc = 0x1af078u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 4));
    // 0x1af07c: 0x8d8f0400  lw          $t7, 0x400($t4)
    ctx->pc = 0x1af07cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 1024)));
    // 0x1af080: 0xae050008  sw          $a1, 0x8($s0)
    ctx->pc = 0x1af080u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 5));
    // 0x1af084: 0xadcf0200  sw          $t7, 0x200($t6)
    ctx->pc = 0x1af084u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 512), GPR_U32(ctx, 15));
    // 0x1af088: 0xae06000c  sw          $a2, 0xC($s0)
    ctx->pc = 0x1af088u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 6));
    // 0x1af08c: 0x240e0001  addiu       $t6, $zero, 0x1
    ctx->pc = 0x1af08cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1af090: 0x8d8f0400  lw          $t7, 0x400($t4)
    ctx->pc = 0x1af090u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 1024)));
    // 0x1af094: 0x8d8d0408  lw          $t5, 0x408($t4)
    ctx->pc = 0x1af094u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 1032)));
    // 0x1af098: 0x25ef0001  addiu       $t7, $t7, 0x1
    ctx->pc = 0x1af098u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 1));
    // 0x1af09c: 0x15ae0009  bne         $t5, $t6, . + 4 + (0x9 << 2)
    ctx->pc = 0x1AF09Cu;
    {
        const bool branch_taken_0x1af09c = (GPR_U64(ctx, 13) != GPR_U64(ctx, 14));
        ctx->pc = 0x1AF0A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AF09Cu;
        // 0x1af0a0: 0xad8f0400  sw          $t7, 0x400($t4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 12), 1024), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1af09c) {
            ctx->pc = 0x1AF0C4u;
            goto label_1af0c4;
        }
    }
    ctx->pc = 0x1AF0A4u;
    // 0x1af0a4: 0x3c0e1000  lui         $t6, 0x1000
    ctx->pc = 0x1af0a4u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)4096 << 16));
    // 0x1af0a8: 0x35cea000  ori         $t6, $t6, 0xA000
    ctx->pc = 0x1af0a8u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | (uint64_t)(uint16_t)40960);
    // 0x1af0ac: 0x8dcf0000  lw          $t7, 0x0($t6)
    ctx->pc = 0x1af0acu;
    SET_GPR_S32(ctx, 15, (int32_t)runtime->Load32(rdram, ctx, 0x1000A000u)); // MMIO: 0x1000a000
    // 0x1af0b0: 0x31ef0100  andi        $t7, $t7, 0x100
    ctx->pc = 0x1af0b0u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)256);
    // 0x1af0b4: 0x55e00004  bnel        $t7, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x1AF0B4u;
    {
        const bool branch_taken_0x1af0b4 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x1af0b4) {
            ctx->pc = 0x1AF0B8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1AF0B4u;
            // 0x1af0b8: 0x8e020000  lw          $v0, 0x0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1AF0C8u;
            goto label_1af0c8;
        }
    }
    ctx->pc = 0x1AF0BCu;
    // 0x1af0bc: 0xc06be04  jal         func_1AF810
    ctx->pc = 0x1AF0BCu;
    SET_GPR_U32(ctx, 31, 0x1AF0C4u);
    ctx->pc = 0x1AF810u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1AF810u, 0x1AF0BCu, 0x1AF0C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AF0C4u;
label_1af0c4:
    // 0x1af0c4: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x1af0c4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_1af0c8:
    // 0x1af0c8: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1af0c8u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1af0cc: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x1af0ccu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1af0d0: 0x3e00008  jr          $ra
    ctx->pc = 0x1AF0D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1AF0D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AF0D0u;
        // 0x1af0d4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1AF0D0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1AF0D8u;
}
