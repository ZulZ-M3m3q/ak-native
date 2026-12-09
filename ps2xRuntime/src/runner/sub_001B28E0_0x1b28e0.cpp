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

// Function: sub_001B28E0
// Address: 0x1b28e0 - 0x1b2998
void sub_001B28E0_0x1b28e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001B28E0_0x1b28e0");
#endif

    switch (ctx->pc) {
        case 0x1b2918u: goto label_1b2918;
        case 0x1b295cu: goto label_1b295c;
        case 0x1b2980u: goto label_1b2980;
        default: break;
    }

    ctx->pc = 0x1b28e0u;

    // 0x1b28e0: 0x3c0e1000  lui         $t6, 0x1000
    ctx->pc = 0x1b28e0u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)4096 << 16));
    // 0x1b28e4: 0x35ced000  ori         $t6, $t6, 0xD000
    ctx->pc = 0x1b28e4u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | (uint64_t)(uint16_t)53248);
    // 0x1b28e8: 0x8dcf0000  lw          $t7, 0x0($t6)
    ctx->pc = 0x1b28e8u;
    SET_GPR_S32(ctx, 15, (int32_t)runtime->Load32(rdram, ctx, 0x1000D000u)); // MMIO: 0x1000d000
    // 0x1b28ec: 0x31ef0100  andi        $t7, $t7, 0x100
    ctx->pc = 0x1b28ecu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)256);
    // 0x1b28f0: 0x11e00014  beqz        $t7, . + 4 + (0x14 << 2)
    ctx->pc = 0x1B28F0u;
    {
        const bool branch_taken_0x1b28f0 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B28F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B28F0u;
        // 0x1b28f4: 0x3c0e1000  lui         $t6, 0x1000 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)4096 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b28f0) {
            ctx->pc = 0x1B2944u;
            goto label_1b2944;
        }
    }
    ctx->pc = 0x1B28F8u;
    // 0x1b28f8: 0x240dfc00  addiu       $t5, $zero, -0x400
    ctx->pc = 0x1b28f8u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 4294966272));
    // 0x1b28fc: 0x35cee020  ori         $t6, $t6, 0xE020
    ctx->pc = 0x1b28fcu;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | (uint64_t)(uint16_t)57376);
    // 0x1b2900: 0x8dcf0000  lw          $t7, 0x0($t6)
    ctx->pc = 0x1b2900u;
    SET_GPR_S32(ctx, 15, (int32_t)runtime->Load32(rdram, ctx, ADD32(GPR_U32(ctx, 14), 0))); // MMIO: 0x1000e020
    // 0x1b2904: 0x1ed7824  and         $t7, $t7, $t5
    ctx->pc = 0x1b2904u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & GPR_U64(ctx, 13));
    // 0x1b2908: 0x35ef0100  ori         $t7, $t7, 0x100
    ctx->pc = 0x1b2908u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)256);
    // 0x1b290c: 0xadcf0000  sw          $t7, 0x0($t6)
    ctx->pc = 0x1b290cu;
    WRITE32(ADD32(GPR_U32(ctx, 14), 0), GPR_U32(ctx, 15));
    // 0x1b2910: 0x40f  sync.p
    ctx->pc = 0x1b2910u;
    // SYNC instruction - memory barrier
// In recompiled code, we don't need explicit memory barriers
    // 0x1b2914: 0xf  sync
    ctx->pc = 0x1b2914u;
    // SYNC instruction - memory barrier
// In recompiled code, we don't need explicit memory barriers
label_1b2918:
    // 0x1b2918: 0x0  nop
    ctx->pc = 0x1b2918u;
    // NOP
    // 0x1b291c: 0x0  nop
    ctx->pc = 0x1b291cu;
    // NOP
    // 0x1b2920: 0x0  nop
    ctx->pc = 0x1b2920u;
    // NOP
    // 0x1b2924: 0x0  nop
    ctx->pc = 0x1b2924u;
    // NOP
    // 0x1b2928: 0x0  nop
    ctx->pc = 0x1b2928u;
    // NOP
    // 0x1b292c: 0x4100fffa  bc0f        . + 4 + (-0x6 << 2)
    ctx->pc = 0x1B292Cu;
    {
        const bool branch_taken_0x1b292c = (false);
        if (branch_taken_0x1b292c) {
            ctx->pc = 0x1B2918u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1b2918;
        }
    }
    ctx->pc = 0x1B2934u;
    // 0x1b2934: 0x0  nop
    ctx->pc = 0x1b2934u;
    // NOP
    // 0x1b2938: 0x8dcf0000  lw          $t7, 0x0($t6)
    ctx->pc = 0x1b2938u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
    // 0x1b293c: 0x1ed7824  and         $t7, $t7, $t5
    ctx->pc = 0x1b293cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & GPR_U64(ctx, 13));
    // 0x1b2940: 0xadcf0000  sw          $t7, 0x0($t6)
    ctx->pc = 0x1b2940u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 0), GPR_U32(ctx, 15));
label_1b2944:
    // 0x1b2944: 0xac800008  sw          $zero, 0x8($a0)
    ctx->pc = 0x1b2944u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 0));
    // 0x1b2948: 0x8c8b0004  lw          $t3, 0x4($a0)
    ctx->pc = 0x1b2948u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x1b294c: 0x1160000a  beqz        $t3, . + 4 + (0xA << 2)
    ctx->pc = 0x1B294Cu;
    {
        const bool branch_taken_0x1b294c = (GPR_U64(ctx, 11) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B2950u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B294Cu;
        // 0x1b2950: 0x80702d  daddu       $t6, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b294c) {
            ctx->pc = 0x1B2978u;
            goto label_1b2978;
        }
    }
    ctx->pc = 0x1B2954u;
    // 0x1b2954: 0x3c0c7000  lui         $t4, 0x7000
    ctx->pc = 0x1b2954u;
    SET_GPR_S32(ctx, 12, (int32_t)((uint32_t)28672 << 16));
    // 0x1b2958: 0x682d  daddu       $t5, $zero, $zero
    ctx->pc = 0x1b2958u;
    SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1b295c:
    // 0x1b295c: 0x8dcf000c  lw          $t7, 0xC($t6)
    ctx->pc = 0x1b295cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 12)));
    // 0x1b2960: 0x51e00007  beql        $t7, $zero, . + 4 + (0x7 << 2)
    ctx->pc = 0x1B2960u;
    {
        const bool branch_taken_0x1b2960 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b2960) {
            ctx->pc = 0x1B2964u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1B2960u;
            // 0x1b2964: 0x25ad0001  addiu       $t5, $t5, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1B2980u;
            goto label_1b2980;
        }
    }
    ctx->pc = 0x1B2968u;
    // 0x1b2968: 0x558b0005  bnel        $t4, $t3, . + 4 + (0x5 << 2)
    ctx->pc = 0x1B2968u;
    {
        const bool branch_taken_0x1b2968 = (GPR_U64(ctx, 12) != GPR_U64(ctx, 11));
        if (branch_taken_0x1b2968) {
            ctx->pc = 0x1B296Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1B2968u;
            // 0x1b296c: 0x25ad0001  addiu       $t5, $t5, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1B2980u;
            goto label_1b2980;
        }
    }
    ctx->pc = 0x1B2970u;
    // 0x1b2970: 0xadc0000c  sw          $zero, 0xC($t6)
    ctx->pc = 0x1b2970u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 12), GPR_U32(ctx, 0));
    // 0x1b2974: 0xac800004  sw          $zero, 0x4($a0)
    ctx->pc = 0x1b2974u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 0));
label_1b2978:
    // 0x1b2978: 0x3e00008  jr          $ra
    ctx->pc = 0x1B2978u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B2978u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B2980u;
label_1b2980:
    // 0x1b2980: 0x25ce0004  addiu       $t6, $t6, 0x4
    ctx->pc = 0x1b2980u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4));
    // 0x1b2984: 0x2daf0004  sltiu       $t7, $t5, 0x4
    ctx->pc = 0x1b2984u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 13) < (uint64_t)(int64_t)(int32_t)4) ? 1 : 0);
    // 0x1b2988: 0x15e0fff4  bnez        $t7, . + 4 + (-0xC << 2)
    ctx->pc = 0x1B2988u;
    {
        const bool branch_taken_0x1b2988 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x1B298Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B2988u;
        // 0x1b298c: 0x258c0c00  addiu       $t4, $t4, 0xC00 (Delay Slot)
        SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 3072));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b2988) {
            ctx->pc = 0x1B295Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1b295c;
        }
    }
    ctx->pc = 0x1B2990u;
    // 0x1b2990: 0x3e00008  jr          $ra
    ctx->pc = 0x1B2990u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1B2994u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B2990u;
        // 0x1b2994: 0xac800004  sw          $zero, 0x4($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B2990u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B2998u;
}
