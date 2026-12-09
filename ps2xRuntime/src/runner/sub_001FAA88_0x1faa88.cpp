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

// Function: sub_001FAA88
// Address: 0x1faa88 - 0x1fab00
void sub_001FAA88_0x1faa88(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001FAA88_0x1faa88");
#endif

    switch (ctx->pc) {
        case 0x1faac8u: goto label_1faac8;
        case 0x1faaecu: goto label_1faaec;
        default: break;
    }

    ctx->pc = 0x1faa88u;

    // 0x1faa88: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1faa88u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1faa8c: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x1faa8cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1faa90: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1faa90u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1faa94: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x1faa94u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x1faa98: 0x11e00014  beqz        $t7, . + 4 + (0x14 << 2)
    ctx->pc = 0x1FAA98u;
    {
        const bool branch_taken_0x1faa98 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FAA9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FAA98u;
        // 0x1faa9c: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1faa98) {
            ctx->pc = 0x1FAAECu;
            goto label_1faaec;
        }
    }
    ctx->pc = 0x1FAAA0u;
    // 0x1faaa0: 0xaca00010  sw          $zero, 0x10($a1)
    ctx->pc = 0x1faaa0u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 16), GPR_U32(ctx, 0));
    // 0x1faaa4: 0x240effff  addiu       $t6, $zero, -0x1
    ctx->pc = 0x1faaa4u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x1faaa8: 0xacae0000  sw          $t6, 0x0($a1)
    ctx->pc = 0x1faaa8u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 14));
    // 0x1faaac: 0xdcaf0010  ld          $t7, 0x10($a1)
    ctx->pc = 0x1faaacu;
    SET_GPR_U64(ctx, 15, READ64(ADD32(GPR_U32(ctx, 5), 16)));
    // 0x1faab0: 0xaca60004  sw          $a2, 0x4($a1)
    ctx->pc = 0x1faab0u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 4), GPR_U32(ctx, 6));
    // 0x1faab4: 0x35ef07f8  ori         $t7, $t7, 0x7F8
    ctx->pc = 0x1faab4u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)2040);
    // 0x1faab8: 0xaca70008  sw          $a3, 0x8($a1)
    ctx->pc = 0x1faab8u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 8), GPR_U32(ctx, 7));
    // 0x1faabc: 0xfcaf0010  sd          $t7, 0x10($a1)
    ctx->pc = 0x1faabcu;
    WRITE64(ADD32(GPR_U32(ctx, 5), 16), GPR_U64(ctx, 15));
    // 0x1faac0: 0xc084e8a  jal         func_213A28
    ctx->pc = 0x1FAAC0u;
    SET_GPR_U32(ctx, 31, 0x1FAAC8u);
    ctx->pc = 0x1FAAC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FAAC0u;
    // 0x1faac4: 0xaca4000c  sw          $a0, 0xC($a1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 5), 12), GPR_U32(ctx, 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x213A28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x213A28u, 0x1FAAC0u, 0x1FAAC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FAAC8u;
label_1faac8:
    // 0x1faac8: 0x3c0d0046  lui         $t5, 0x46
    ctx->pc = 0x1faac8u;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)70 << 16));
    // 0x1faacc: 0x3c0f0046  lui         $t7, 0x46
    ctx->pc = 0x1faaccu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)70 << 16));
    // 0x1faad0: 0x8dae9a08  lw          $t6, -0x65F8($t5)
    ctx->pc = 0x1faad0u;
    SET_GPR_S32(ctx, 14, (int32_t)FAST_READ32(0x459A08u));
    // 0x1faad4: 0xade29a04  sw          $v0, -0x65FC($t7)
    ctx->pc = 0x1faad4u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x459A04u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x459A04u, _value); } while (0);
    // 0x1faad8: 0xae0e0018  sw          $t6, 0x18($s0)
    ctx->pc = 0x1faad8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 14));
    // 0x1faadc: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1FAADCu;
    {
        const bool branch_taken_0x1faadc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FAAE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FAADCu;
        // 0x1faae0: 0xadb09a08  sw          $s0, -0x65F8($t5) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 13), 4294941192), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1faadc) {
            ctx->pc = 0x1FAAECu;
            goto label_1faaec;
        }
    }
    ctx->pc = 0x1FAAE4u;
    // 0x1faae4: 0xc084e9e  jal         func_213A78
    ctx->pc = 0x1FAAE4u;
    SET_GPR_U32(ctx, 31, 0x1FAAECu);
    ctx->pc = 0x213A78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x213A78u, 0x1FAAE4u, 0x1FAAECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FAAECu;
label_1faaec:
    // 0x1faaec: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1faaecu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1faaf0: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x1faaf0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1faaf4: 0x3e00008  jr          $ra
    ctx->pc = 0x1FAAF4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1FAAF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FAAF4u;
        // 0x1faaf8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1FAAF4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1FAAFCu;
    // 0x1faafc: 0x0  nop
    ctx->pc = 0x1faafcu;
    // NOP
    ctx->pc = 0x1fab00u;
}
