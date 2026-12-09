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

// Function: sub_0019AFF8
// Address: 0x19aff8 - 0x19b098
void sub_0019AFF8_0x19aff8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0019AFF8_0x19aff8");
#endif

    ctx->pc = 0x19aff8u;

    // 0x19aff8: 0x3c080028  lui         $t0, 0x28
    ctx->pc = 0x19aff8u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)40 << 16));
    // 0x19affc: 0x3c0b0028  lui         $t3, 0x28
    ctx->pc = 0x19affcu;
    SET_GPR_S32(ctx, 11, (int32_t)((uint32_t)40 << 16));
    // 0x19b000: 0x3c090028  lui         $t1, 0x28
    ctx->pc = 0x19b000u;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)40 << 16));
    // 0x19b004: 0x3c0d0028  lui         $t5, 0x28
    ctx->pc = 0x19b004u;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)40 << 16));
    // 0x19b008: 0x3c0f0028  lui         $t7, 0x28
    ctx->pc = 0x19b008u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)40 << 16));
    // 0x19b00c: 0x3c0e0028  lui         $t6, 0x28
    ctx->pc = 0x19b00cu;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)40 << 16));
    // 0x19b010: 0x250840d0  addiu       $t0, $t0, 0x40D0
    ctx->pc = 0x19b010u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 16592));
    // 0x19b014: 0x256b46a0  addiu       $t3, $t3, 0x46A0
    ctx->pc = 0x19b014u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), 18080));
    // 0x19b018: 0x25294370  addiu       $t1, $t1, 0x4370
    ctx->pc = 0x19b018u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 17264));
    // 0x19b01c: 0x25ad4960  addiu       $t5, $t5, 0x4960
    ctx->pc = 0x19b01cu;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 18784));
    // 0x19b020: 0x25ef4370  addiu       $t7, $t7, 0x4370
    ctx->pc = 0x19b020u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 17264));
    // 0x19b024: 0x25ce46a0  addiu       $t6, $t6, 0x46A0
    ctx->pc = 0x19b024u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 18080));
    // 0x19b028: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x19b028u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x19b02c: 0x1e87823  subu        $t7, $t7, $t0
    ctx->pc = 0x19b02cu;
    SET_GPR_S32(ctx, 15, (int32_t)SUB32(GPR_U32(ctx, 15), GPR_U32(ctx, 8)));
    // 0x19b030: 0x1c97023  subu        $t6, $t6, $t1
    ctx->pc = 0x19b030u;
    SET_GPR_S32(ctx, 14, (int32_t)SUB32(GPR_U32(ctx, 14), GPR_U32(ctx, 9)));
    // 0x19b034: 0xafaf0014  sw          $t7, 0x14($sp)
    ctx->pc = 0x19b034u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 15));
    // 0x19b038: 0x1ab6823  subu        $t5, $t5, $t3
    ctx->pc = 0x19b038u;
    SET_GPR_S32(ctx, 13, (int32_t)SUB32(GPR_U32(ctx, 13), GPR_U32(ctx, 11)));
    // 0x19b03c: 0xafab0000  sw          $t3, 0x0($sp)
    ctx->pc = 0x19b03cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 11));
    // 0x19b040: 0xafad0004  sw          $t5, 0x4($sp)
    ctx->pc = 0x19b040u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 13));
    // 0x19b044: 0x3c0a0028  lui         $t2, 0x28
    ctx->pc = 0x19b044u;
    SET_GPR_S32(ctx, 10, (int32_t)((uint32_t)40 << 16));
    // 0x19b048: 0xafa90018  sw          $t1, 0x18($sp)
    ctx->pc = 0x19b048u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 9));
    // 0x19b04c: 0x3c0c0028  lui         $t4, 0x28
    ctx->pc = 0x19b04cu;
    SET_GPR_S32(ctx, 12, (int32_t)((uint32_t)40 << 16));
    // 0x19b050: 0xafae001c  sw          $t6, 0x1C($sp)
    ctx->pc = 0x19b050u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 28), GPR_U32(ctx, 14));
    // 0x19b054: 0x254a4960  addiu       $t2, $t2, 0x4960
    ctx->pc = 0x19b054u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 18784));
    // 0x19b058: 0xdfaf0000  ld          $t7, 0x0($sp)
    ctx->pc = 0x19b058u;
    SET_GPR_U64(ctx, 15, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x19b05c: 0x258c4cc0  addiu       $t4, $t4, 0x4CC0
    ctx->pc = 0x19b05cu;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 19648));
    // 0x19b060: 0xdfae0018  ld          $t6, 0x18($sp)
    ctx->pc = 0x19b060u;
    SET_GPR_U64(ctx, 14, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x19b064: 0x18a6023  subu        $t4, $t4, $t2
    ctx->pc = 0x19b064u;
    SET_GPR_S32(ctx, 12, (int32_t)SUB32(GPR_U32(ctx, 12), GPR_U32(ctx, 10)));
    // 0x19b068: 0xafaa0008  sw          $t2, 0x8($sp)
    ctx->pc = 0x19b068u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 10));
    // 0x19b06c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x19b06cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x19b070: 0xafac000c  sw          $t4, 0xC($sp)
    ctx->pc = 0x19b070u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 12));
    // 0x19b074: 0xafa80010  sw          $t0, 0x10($sp)
    ctx->pc = 0x19b074u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 8));
    // 0x19b078: 0xfc8f0040  sd          $t7, 0x40($a0)
    ctx->pc = 0x19b078u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 64), GPR_U64(ctx, 15));
    // 0x19b07c: 0xfc8e0058  sd          $t6, 0x58($a0)
    ctx->pc = 0x19b07cu;
    WRITE64(ADD32(GPR_U32(ctx, 4), 88), GPR_U64(ctx, 14));
    // 0x19b080: 0xdfaf0008  ld          $t7, 0x8($sp)
    ctx->pc = 0x19b080u;
    SET_GPR_U64(ctx, 15, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x19b084: 0xdfae0010  ld          $t6, 0x10($sp)
    ctx->pc = 0x19b084u;
    SET_GPR_U64(ctx, 14, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x19b088: 0xfc8f0048  sd          $t7, 0x48($a0)
    ctx->pc = 0x19b088u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 72), GPR_U64(ctx, 15));
    // 0x19b08c: 0xfc8e0050  sd          $t6, 0x50($a0)
    ctx->pc = 0x19b08cu;
    WRITE64(ADD32(GPR_U32(ctx, 4), 80), GPR_U64(ctx, 14));
    // 0x19b090: 0x3e00008  jr          $ra
    ctx->pc = 0x19B090u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x19B094u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19B090u;
        // 0x19b094: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19B090u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x19B098u;
}
