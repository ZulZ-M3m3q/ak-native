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

// Function: sub_0025FDB0
// Address: 0x25fdb0 - 0x25fe58
void sub_0025FDB0_0x25fdb0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0025FDB0_0x25fdb0");
#endif

    switch (ctx->pc) {
        case 0x25fe18u: goto label_25fe18;
        case 0x25fe4cu: goto label_25fe4c;
        default: break;
    }

    ctx->pc = 0x25fdb0u;

    // 0x25fdb0: 0x8c8f0004  lw          $t7, 0x4($a0)
    ctx->pc = 0x25fdb0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x25fdb4: 0x11e00016  beqz        $t7, . + 4 + (0x16 << 2)
    ctx->pc = 0x25FDB4u;
    {
        const bool branch_taken_0x25fdb4 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x25FDB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25FDB4u;
        // 0x25fdb8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25fdb4) {
            ctx->pc = 0x25FE10u;
            goto label_25fe10;
        }
    }
    ctx->pc = 0x25FDBCu;
    // 0x25fdbc: 0x8c8f002c  lw          $t7, 0x2C($a0)
    ctx->pc = 0x25fdbcu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 44)));
    // 0x25fdc0: 0x31ed0010  andi        $t5, $t7, 0x10
    ctx->pc = 0x25fdc0u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)16);
    // 0x25fdc4: 0x31ef0008  andi        $t7, $t7, 0x8
    ctx->pc = 0x25fdc4u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)8);
    // 0x25fdc8: 0x11e00008  beqz        $t7, . + 4 + (0x8 << 2)
    ctx->pc = 0x25FDC8u;
    {
        const bool branch_taken_0x25fdc8 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x25fdc8) {
            ctx->pc = 0x25FDECu;
            goto label_25fdec;
        }
    }
    ctx->pc = 0x25FDD0u;
    // 0x25fdd0: 0x8c8e0014  lw          $t6, 0x14($a0)
    ctx->pc = 0x25fdd0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 20)));
    // 0x25fdd4: 0x8c8f0018  lw          $t7, 0x18($a0)
    ctx->pc = 0x25fdd4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
    // 0x25fdd8: 0x15cf0004  bne         $t6, $t7, . + 4 + (0x4 << 2)
    ctx->pc = 0x25FDD8u;
    {
        const bool branch_taken_0x25fdd8 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 15));
        if (branch_taken_0x25fdd8) {
            ctx->pc = 0x25FDECu;
            goto label_25fdec;
        }
    }
    ctx->pc = 0x25FDE0u;
    // 0x25fde0: 0x8c8f001c  lw          $t7, 0x1C($a0)
    ctx->pc = 0x25fde0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 28)));
    // 0x25fde4: 0x1cf7826  xor         $t7, $t6, $t7
    ctx->pc = 0x25fde4u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 14) ^ GPR_U64(ctx, 15));
    // 0x25fde8: 0x2de20001  sltiu       $v0, $t7, 0x1
    ctx->pc = 0x25fde8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 15) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_25fdec:
    // 0x25fdec: 0x11a00008  beqz        $t5, . + 4 + (0x8 << 2)
    ctx->pc = 0x25FDECu;
    {
        const bool branch_taken_0x25fdec = (GPR_U64(ctx, 13) == GPR_U64(ctx, 0));
        if (branch_taken_0x25fdec) {
            ctx->pc = 0x25FE10u;
            goto label_25fe10;
        }
    }
    ctx->pc = 0x25FDF4u;
    // 0x25fdf4: 0x8c8e0020  lw          $t6, 0x20($a0)
    ctx->pc = 0x25fdf4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 32)));
    // 0x25fdf8: 0x8c8f0024  lw          $t7, 0x24($a0)
    ctx->pc = 0x25fdf8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 36)));
    // 0x25fdfc: 0x15cf0004  bne         $t6, $t7, . + 4 + (0x4 << 2)
    ctx->pc = 0x25FDFCu;
    {
        const bool branch_taken_0x25fdfc = (GPR_U64(ctx, 14) != GPR_U64(ctx, 15));
        ctx->pc = 0x25FE00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25FDFCu;
        // 0x25fe00: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25fdfc) {
            ctx->pc = 0x25FE10u;
            goto label_25fe10;
        }
    }
    ctx->pc = 0x25FE04u;
    // 0x25fe04: 0x8c8f0028  lw          $t7, 0x28($a0)
    ctx->pc = 0x25fe04u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 40)));
    // 0x25fe08: 0x1cf7826  xor         $t7, $t6, $t7
    ctx->pc = 0x25fe08u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 14) ^ GPR_U64(ctx, 15));
    // 0x25fe0c: 0x2de20001  sltiu       $v0, $t7, 0x1
    ctx->pc = 0x25fe0cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 15) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_25fe10:
    // 0x25fe10: 0x3e00008  jr          $ra
    ctx->pc = 0x25FE10u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25FE10u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x25FE18u;
label_25fe18:
    // 0x25fe18: 0x3c0e0035  lui         $t6, 0x35
    ctx->pc = 0x25fe18u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)53 << 16));
    // 0x25fe1c: 0x80782d  daddu       $t7, $a0, $zero
    ctx->pc = 0x25fe1cu;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25fe20: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x25fe20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x25fe24: 0xa1e00010  sb          $zero, 0x10($t7)
    ctx->pc = 0x25fe24u;
    WRITE8(ADD32(GPR_U32(ctx, 15), 16), (uint8_t)GPR_U32(ctx, 0));
    // 0x25fe28: 0x25cea828  addiu       $t6, $t6, -0x57D8
    ctx->pc = 0x25fe28u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294944808));
    // 0x25fe2c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x25fe2cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x25fe30: 0xadee0000  sw          $t6, 0x0($t7)
    ctx->pc = 0x25fe30u;
    WRITE32(ADD32(GPR_U32(ctx, 15), 0), GPR_U32(ctx, 14));
    // 0x25fe34: 0x24840030  addiu       $a0, $a0, 0x30
    ctx->pc = 0x25fe34u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 48));
    // 0x25fe38: 0xade00008  sw          $zero, 0x8($t7)
    ctx->pc = 0x25fe38u;
    WRITE32(ADD32(GPR_U32(ctx, 15), 8), GPR_U32(ctx, 0));
    // 0x25fe3c: 0xade0000c  sw          $zero, 0xC($t7)
    ctx->pc = 0x25fe3cu;
    WRITE32(ADD32(GPR_U32(ctx, 15), 12), GPR_U32(ctx, 0));
    // 0x25fe40: 0xade0002c  sw          $zero, 0x2C($t7)
    ctx->pc = 0x25fe40u;
    WRITE32(ADD32(GPR_U32(ctx, 15), 44), GPR_U32(ctx, 0));
    // 0x25fe44: 0xc07b60a  jal         func_1ED828
    ctx->pc = 0x25FE44u;
    SET_GPR_U32(ctx, 31, 0x25FE4Cu);
    ctx->pc = 0x25FE48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25FE44u;
    // 0x25fe48: 0xa1e00034  sb          $zero, 0x34($t7) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 15), 52), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1ED828u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1ED828u, 0x25FE44u, 0x25FE4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25FE4Cu;
label_25fe4c:
    // 0x25fe4c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x25fe4cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x25fe50: 0x3e00008  jr          $ra
    ctx->pc = 0x25FE50u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x25FE54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25FE50u;
        // 0x25fe54: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25FE50u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x25FE58u;
}
