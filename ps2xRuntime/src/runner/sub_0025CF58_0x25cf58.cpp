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

// Function: sub_0025CF58
// Address: 0x25cf58 - 0x25cfc0
void sub_0025CF58_0x25cf58(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0025CF58_0x25cf58");
#endif

    switch (ctx->pc) {
        case 0x25cfacu: goto label_25cfac;
        default: break;
    }

    ctx->pc = 0x25cf58u;

    // 0x25cf58: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x25cf58u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x25cf5c: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x25cf5cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x25cf60: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x25cf60u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x25cf64: 0x3c0f0034  lui         $t7, 0x34
    ctx->pc = 0x25cf64u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)52 << 16));
    // 0x25cf68: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x25cf68u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x25cf6c: 0x8dcd0004  lw          $t5, 0x4($t6)
    ctx->pc = 0x25cf6cu;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4)));
    // 0x25cf70: 0x8dec1390  lw          $t4, 0x1390($t7)
    ctx->pc = 0x25cf70u;
    SET_GPR_S32(ctx, 12, (int32_t)FAST_READ32(0x341390u));
    // 0x25cf74: 0x8dae0000  lw          $t6, 0x0($t5)
    ctx->pc = 0x25cf74u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 0)));
    // 0x25cf78: 0xc7880  sll         $t7, $t4, 2
    ctx->pc = 0x25cf78u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 12), 2));
    // 0x25cf7c: 0x1cf7821  addu        $t7, $t6, $t7
    ctx->pc = 0x25cf7cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x25cf80: 0x8df00000  lw          $s0, 0x0($t7)
    ctx->pc = 0x25cf80u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x25cf84: 0x12000007  beqz        $s0, . + 4 + (0x7 << 2)
    ctx->pc = 0x25CF84u;
    {
        const bool branch_taken_0x25cf84 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x25cf84) {
            ctx->pc = 0x25CFA4u;
            goto label_25cfa4;
        }
    }
    ctx->pc = 0x25CF8Cu;
    // 0x25cf8c: 0x8daf0004  lw          $t7, 0x4($t5)
    ctx->pc = 0x25cf8cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 4)));
    // 0x25cf90: 0x1ee7823  subu        $t7, $t7, $t6
    ctx->pc = 0x25cf90u;
    SET_GPR_S32(ctx, 15, (int32_t)SUB32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
    // 0x25cf94: 0xf7883  sra         $t7, $t7, 2
    ctx->pc = 0x25cf94u;
    SET_GPR_S32(ctx, 15, SRA32(GPR_S32(ctx, 15), 2));
    // 0x25cf98: 0x18f782b  sltu        $t7, $t4, $t7
    ctx->pc = 0x25cf98u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 12) < (uint64_t)GPR_U64(ctx, 15)) ? 1 : 0);
    // 0x25cf9c: 0x15e00004  bnez        $t7, . + 4 + (0x4 << 2)
    ctx->pc = 0x25CF9Cu;
    {
        const bool branch_taken_0x25cf9c = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x25CFA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25CF9Cu;
        // 0x25cfa0: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25cf9c) {
            ctx->pc = 0x25CFB0u;
            goto label_25cfb0;
        }
    }
    ctx->pc = 0x25CFA4u;
label_25cfa4:
    // 0x25cfa4: 0xc07a848  jal         func_1EA120
    ctx->pc = 0x25CFA4u;
    SET_GPR_U32(ctx, 31, 0x25CFACu);
    ctx->pc = 0x1EA120u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EA120u, 0x25CFA4u, 0x25CFACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25CFACu;
label_25cfac:
    // 0x25cfac: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x25cfacu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_25cfb0:
    // 0x25cfb0: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x25cfb0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x25cfb4: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x25cfb4u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x25cfb8: 0x3e00008  jr          $ra
    ctx->pc = 0x25CFB8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x25CFBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25CFB8u;
        // 0x25cfbc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25CFB8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x25CFC0u;
}
