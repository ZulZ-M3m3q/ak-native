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

// Function: sub_001ECCB8
// Address: 0x1eccb8 - 0x1ecd38
void sub_001ECCB8_0x1eccb8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001ECCB8_0x1eccb8");
#endif

    switch (ctx->pc) {
        case 0x1eccfcu: goto label_1eccfc;
        case 0x1ecd10u: goto label_1ecd10;
        case 0x1ecd28u: goto label_1ecd28;
        default: break;
    }

    ctx->pc = 0x1eccb8u;

    // 0x1eccb8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1eccb8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1eccbc: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x1eccbcu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
    // 0x1eccc0: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1eccc0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1eccc4: 0x25ef9ad0  addiu       $t7, $t7, -0x6530
    ctx->pc = 0x1eccc4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294941392));
    // 0x1eccc8: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x1eccc8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x1ecccc: 0x24060100  addiu       $a2, $zero, 0x100
    ctx->pc = 0x1eccccu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    // 0x1eccd0: 0xac8f0000  sw          $t7, 0x0($a0)
    ctx->pc = 0x1eccd0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 15));
    // 0x1eccd4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1eccd4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1eccd8: 0x8cae0000  lw          $t6, 0x0($a1)
    ctx->pc = 0x1eccd8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x1eccdc: 0x3c0f0037  lui         $t7, 0x37
    ctx->pc = 0x1eccdcu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)55 << 16));
    // 0x1ecce0: 0x24840004  addiu       $a0, $a0, 0x4
    ctx->pc = 0x1ecce0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
    // 0x1ecce4: 0x8dccfff4  lw          $t4, -0xC($t6)
    ctx->pc = 0x1ecce4u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4294967284)));
    // 0x1ecce8: 0x91ed7198  lbu         $t5, 0x7198($t7)
    ctx->pc = 0x1ecce8u;
    SET_GPR_ZE32(ctx, 13, (uint8_t)FAST_READ8(0x377198u));
    // 0x1eccec: 0x1cc7021  addu        $t6, $t6, $t4
    ctx->pc = 0x1eccecu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 12)));
    // 0x1eccf0: 0xa1cd0000  sb          $t5, 0x0($t6)
    ctx->pc = 0x1eccf0u;
    WRITE8(ADD32(GPR_U32(ctx, 14), 0), (uint8_t)GPR_U32(ctx, 13));
    // 0x1eccf4: 0xc08090e  jal         func_202438
    ctx->pc = 0x1ECCF4u;
    SET_GPR_U32(ctx, 31, 0x1ECCFCu);
    ctx->pc = 0x1ECCF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1ECCF4u;
    // 0x1eccf8: 0x8ca50000  lw          $a1, 0x0($a1) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x202438u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x202438u, 0x1ECCF4u, 0x1ECCFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ECCFCu;
label_1eccfc:
    // 0x1eccfc: 0xa2000103  sb          $zero, 0x103($s0)
    ctx->pc = 0x1eccfcu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 259), (uint8_t)GPR_U32(ctx, 0));
    // 0x1ecd00: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x1ecd00u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1ecd04: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1ecd04u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1ecd08: 0x3e00008  jr          $ra
    ctx->pc = 0x1ECD08u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1ECD0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ECD08u;
        // 0x1ecd0c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1ECD08u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1ECD10u;
label_1ecd10:
    // 0x1ecd10: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x1ecd10u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
    // 0x1ecd14: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1ecd14u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1ecd18: 0x25ef9ad0  addiu       $t7, $t7, -0x6530
    ctx->pc = 0x1ecd18u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294941392));
    // 0x1ecd1c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1ecd1cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1ecd20: 0xc07abba  jal         func_1EAEE8
    ctx->pc = 0x1ECD20u;
    SET_GPR_U32(ctx, 31, 0x1ECD28u);
    ctx->pc = 0x1ECD24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1ECD20u;
    // 0x1ecd24: 0xac8f0000  sw          $t7, 0x0($a0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EAEE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EAEE8u, 0x1ECD20u, 0x1ECD28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ECD28u;
label_1ecd28:
    // 0x1ecd28: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1ecd28u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1ecd2c: 0x3e00008  jr          $ra
    ctx->pc = 0x1ECD2Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1ECD30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ECD2Cu;
        // 0x1ecd30: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1ECD2Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1ECD34u;
    // 0x1ecd34: 0x0  nop
    ctx->pc = 0x1ecd34u;
    // NOP
    ctx->pc = 0x1ecd38u;
}
