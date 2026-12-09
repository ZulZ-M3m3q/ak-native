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

// Function: sub_001FAB70
// Address: 0x1fab70 - 0x1fabe0
void sub_001FAB70_0x1fab70(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001FAB70_0x1fab70");
#endif

    switch (ctx->pc) {
        case 0x1faba8u: goto label_1faba8;
        case 0x1fabccu: goto label_1fabcc;
        default: break;
    }

    ctx->pc = 0x1fab70u;

    // 0x1fab70: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1fab70u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1fab74: 0xaca00010  sw          $zero, 0x10($a1)
    ctx->pc = 0x1fab74u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 16), GPR_U32(ctx, 0));
    // 0x1fab78: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1fab78u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1fab7c: 0x240fffff  addiu       $t7, $zero, -0x1
    ctx->pc = 0x1fab7cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x1fab80: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x1fab80u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x1fab84: 0xacaf0000  sw          $t7, 0x0($a1)
    ctx->pc = 0x1fab84u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 15));
    // 0x1fab88: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x1fab88u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fab8c: 0xdcae0010  ld          $t6, 0x10($a1)
    ctx->pc = 0x1fab8cu;
    SET_GPR_U64(ctx, 14, READ64(ADD32(GPR_U32(ctx, 5), 16)));
    // 0x1fab90: 0xaca60004  sw          $a2, 0x4($a1)
    ctx->pc = 0x1fab90u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 4), GPR_U32(ctx, 6));
    // 0x1fab94: 0x35ce07fa  ori         $t6, $t6, 0x7FA
    ctx->pc = 0x1fab94u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | (uint64_t)(uint16_t)2042);
    // 0x1fab98: 0xaca70008  sw          $a3, 0x8($a1)
    ctx->pc = 0x1fab98u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 8), GPR_U32(ctx, 7));
    // 0x1fab9c: 0xfcae0010  sd          $t6, 0x10($a1)
    ctx->pc = 0x1fab9cu;
    WRITE64(ADD32(GPR_U32(ctx, 5), 16), GPR_U64(ctx, 14));
    // 0x1faba0: 0xc084e8a  jal         func_213A28
    ctx->pc = 0x1FABA0u;
    SET_GPR_U32(ctx, 31, 0x1FABA8u);
    ctx->pc = 0x1FABA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FABA0u;
    // 0x1faba4: 0xaca4000c  sw          $a0, 0xC($a1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 5), 12), GPR_U32(ctx, 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x213A28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x213A28u, 0x1FABA0u, 0x1FABA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FABA8u;
label_1faba8:
    // 0x1faba8: 0x3c0d0046  lui         $t5, 0x46
    ctx->pc = 0x1faba8u;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)70 << 16));
    // 0x1fabac: 0x3c0f0046  lui         $t7, 0x46
    ctx->pc = 0x1fabacu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)70 << 16));
    // 0x1fabb0: 0x8dae9a08  lw          $t6, -0x65F8($t5)
    ctx->pc = 0x1fabb0u;
    SET_GPR_S32(ctx, 14, (int32_t)FAST_READ32(0x459A08u));
    // 0x1fabb4: 0xade29a04  sw          $v0, -0x65FC($t7)
    ctx->pc = 0x1fabb4u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x459A04u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x459A04u, _value); } while (0);
    // 0x1fabb8: 0xae0e0018  sw          $t6, 0x18($s0)
    ctx->pc = 0x1fabb8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 14));
    // 0x1fabbc: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1FABBCu;
    {
        const bool branch_taken_0x1fabbc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FABC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FABBCu;
        // 0x1fabc0: 0xadb09a08  sw          $s0, -0x65F8($t5) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 13), 4294941192), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fabbc) {
            ctx->pc = 0x1FABCCu;
            goto label_1fabcc;
        }
    }
    ctx->pc = 0x1FABC4u;
    // 0x1fabc4: 0xc084e9e  jal         func_213A78
    ctx->pc = 0x1FABC4u;
    SET_GPR_U32(ctx, 31, 0x1FABCCu);
    ctx->pc = 0x213A78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x213A78u, 0x1FABC4u, 0x1FABCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FABCCu;
label_1fabcc:
    // 0x1fabcc: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1fabccu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1fabd0: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x1fabd0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1fabd4: 0x3e00008  jr          $ra
    ctx->pc = 0x1FABD4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1FABD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FABD4u;
        // 0x1fabd8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1FABD4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1FABDCu;
    // 0x1fabdc: 0x0  nop
    ctx->pc = 0x1fabdcu;
    // NOP
    ctx->pc = 0x1fabe0u;
}
