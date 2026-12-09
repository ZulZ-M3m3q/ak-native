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

// Function: sub_00262C48
// Address: 0x262c48 - 0x262ce0
void sub_00262C48_0x262c48(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00262C48_0x262c48");
#endif

    switch (ctx->pc) {
        case 0x262c9cu: goto label_262c9c;
        case 0x262cb8u: goto label_262cb8;
        default: break;
    }

    ctx->pc = 0x262c48u;

    // 0x262c48: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x262c48u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x262c4c: 0x682d  daddu       $t5, $zero, $zero
    ctx->pc = 0x262c4cu;
    SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x262c50: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x262c50u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x262c54: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x262c54u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x262c58: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x262c58u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x262c5c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x262c5cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x262c60: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x262c60u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
    // 0x262c64: 0x24910030  addiu       $s1, $a0, 0x30
    ctx->pc = 0x262c64u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 4), 48));
    // 0x262c68: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x262c68u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x262c6c: 0x8c8e0018  lw          $t6, 0x18($a0)
    ctx->pc = 0x262c6cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
    // 0x262c70: 0x8e0f0014  lw          $t7, 0x14($s0)
    ctx->pc = 0x262c70u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x262c74: 0x15cf0005  bne         $t6, $t7, . + 4 + (0x5 << 2)
    ctx->pc = 0x262C74u;
    {
        const bool branch_taken_0x262c74 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 15));
        ctx->pc = 0x262C78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x262C74u;
        // 0x262c78: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x262c74) {
            ctx->pc = 0x262C8Cu;
            goto label_262c8c;
        }
    }
    ctx->pc = 0x262C7Cu;
    // 0x262c7c: 0x8e0f0024  lw          $t7, 0x24($s0)
    ctx->pc = 0x262c7cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
    // 0x262c80: 0x8e0e0020  lw          $t6, 0x20($s0)
    ctx->pc = 0x262c80u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
    // 0x262c84: 0x1ee7826  xor         $t7, $t7, $t6
    ctx->pc = 0x262c84u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) ^ GPR_U64(ctx, 14));
    // 0x262c88: 0x2ded0001  sltiu       $t5, $t7, 0x1
    ctx->pc = 0x262c88u;
    SET_GPR_U64(ctx, 13, ((uint64_t)GPR_U64(ctx, 15) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_262c8c:
    // 0x262c8c: 0x51a0000d  beql        $t5, $zero, . + 4 + (0xD << 2)
    ctx->pc = 0x262C8Cu;
    {
        const bool branch_taken_0x262c8c = (GPR_U64(ctx, 13) == GPR_U64(ctx, 0));
        if (branch_taken_0x262c8c) {
            ctx->pc = 0x262C90u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x262C8Cu;
            // 0x262c90: 0xa2000085  sb          $zero, 0x85($s0) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 16), 133), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x262CC4u;
            goto label_262cc4;
        }
    }
    ctx->pc = 0x262C94u;
    // 0x262c94: 0xc07b7d2  jal         func_1EDF48
    ctx->pc = 0x262C94u;
    SET_GPR_U32(ctx, 31, 0x262C9Cu);
    ctx->pc = 0x1EDF48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EDF48u, 0x262C94u, 0x262C9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x262C9Cu;
label_262c9c:
    // 0x262c9c: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x262c9cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x262ca0: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x262ca0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x262ca4: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x262ca4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x262ca8: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x262CA8u;
    {
        const bool branch_taken_0x262ca8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x262CACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x262CA8u;
        // 0x262cac: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x262ca8) {
            ctx->pc = 0x262CC0u;
            goto label_262cc0;
        }
    }
    ctx->pc = 0x262CB0u;
    // 0x262cb0: 0xc07b826  jal         func_1EE098
    ctx->pc = 0x262CB0u;
    SET_GPR_U32(ctx, 31, 0x262CB8u);
    ctx->pc = 0x1EE098u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EE098u, 0x262CB0u, 0x262CB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x262CB8u;
label_262cb8:
    // 0x262cb8: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x262cb8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x262cbc: 0xa20f0034  sb          $t7, 0x34($s0)
    ctx->pc = 0x262cbcu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 52), (uint8_t)GPR_U32(ctx, 15));
label_262cc0:
    // 0x262cc0: 0xa2000085  sb          $zero, 0x85($s0)
    ctx->pc = 0x262cc0u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 133), (uint8_t)GPR_U32(ctx, 0));
label_262cc4:
    // 0x262cc4: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x262cc4u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x262cc8: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x262cc8u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x262ccc: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x262cccu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x262cd0: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x262cd0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x262cd4: 0x3e00008  jr          $ra
    ctx->pc = 0x262CD4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x262CD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x262CD4u;
        // 0x262cd8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x262CD4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x262CDCu;
    // 0x262cdc: 0x0  nop
    ctx->pc = 0x262cdcu;
    // NOP
    ctx->pc = 0x262ce0u;
}
