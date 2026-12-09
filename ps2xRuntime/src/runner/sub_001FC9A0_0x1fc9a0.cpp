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

// Function: sub_001FC9A0
// Address: 0x1fc9a0 - 0x1fcad0
void sub_001FC9A0_0x1fc9a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001FC9A0_0x1fc9a0");
#endif

    switch (ctx->pc) {
        case 0x1fca60u: goto label_1fca60;
        default: break;
    }

    ctx->pc = 0x1fc9a0u;

    // 0x1fc9a0: 0x4783c  dsll32      $t7, $a0, 0
    ctx->pc = 0x1fc9a0u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 4) << (32 + 0));
    // 0x1fc9a4: 0x5703c  dsll32      $t6, $a1, 0
    ctx->pc = 0x1fc9a4u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 5) << (32 + 0));
    // 0x1fc9a8: 0xf783f  dsra32      $t7, $t7, 0
    ctx->pc = 0x1fc9a8u;
    SET_GPR_S64(ctx, 15, GPR_S64(ctx, 15) >> (32 + 0));
    // 0x1fc9ac: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1fc9acu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x1fc9b0: 0xf7823  negu        $t7, $t7
    ctx->pc = 0x1fc9b0u;
    SET_GPR_S32(ctx, 15, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 15)));
    // 0x1fc9b4: 0xffb10018  sd          $s1, 0x18($sp)
    ctx->pc = 0x1fc9b4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 17));
    // 0x1fc9b8: 0xe703f  dsra32      $t6, $t6, 0
    ctx->pc = 0x1fc9b8u;
    SET_GPR_S64(ctx, 14, GPR_S64(ctx, 14) >> (32 + 0));
    // 0x1fc9bc: 0xffb00010  sd          $s0, 0x10($sp)
    ctx->pc = 0x1fc9bcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 16));
    // 0x1fc9c0: 0xf683c  dsll32      $t5, $t7, 0
    ctx->pc = 0x1fc9c0u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 15) << (32 + 0));
    // 0x1fc9c4: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x1fc9c4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x1fc9c8: 0xe7023  negu        $t6, $t6
    ctx->pc = 0x1fc9c8u;
    SET_GPR_S32(ctx, 14, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 14)));
    // 0x1fc9cc: 0x4783f  dsra32      $t7, $a0, 0
    ctx->pc = 0x1fc9ccu;
    SET_GPR_S64(ctx, 15, GPR_S64(ctx, 4) >> (32 + 0));
    // 0x1fc9d0: 0xe703c  dsll32      $t6, $t6, 0
    ctx->pc = 0x1fc9d0u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) << (32 + 0));
    // 0x1fc9d4: 0x5603f  dsra32      $t4, $a1, 0
    ctx->pc = 0x1fc9d4u;
    SET_GPR_S64(ctx, 12, GPR_S64(ctx, 5) >> (32 + 0));
    // 0x1fc9d8: 0xd683e  dsrl32      $t5, $t5, 0
    ctx->pc = 0x1fc9d8u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) >> (32 + 0));
    // 0x1fc9dc: 0xe703e  dsrl32      $t6, $t6, 0
    ctx->pc = 0x1fc9dcu;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) >> (32 + 0));
    // 0x1fc9e0: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x1fc9e0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fc9e4: 0xf4823  negu        $t1, $t7
    ctx->pc = 0x1fc9e4u;
    SET_GPR_S32(ctx, 9, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 15)));
    // 0x1fc9e8: 0x5e1000e  bgez        $t7, . + 4 + (0xE << 2)
    ctx->pc = 0x1FC9E8u;
    {
        const bool branch_taken_0x1fc9e8 = (GPR_S64(ctx, 15) >= 0);
        ctx->pc = 0x1FC9ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FC9E8u;
        // 0x1fc9ec: 0xc4023  negu        $t0, $t4 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 12)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fc9e8) {
            ctx->pc = 0x1FCA24u;
            goto label_1fca24;
        }
    }
    ctx->pc = 0x1FC9F0u;
    // 0x1fc9f0: 0x240fffff  addiu       $t7, $zero, -0x1
    ctx->pc = 0x1fc9f0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x1fc9f4: 0x2411ffff  addiu       $s1, $zero, -0x1
    ctx->pc = 0x1fc9f4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x1fc9f8: 0xf783c  dsll32      $t7, $t7, 0
    ctx->pc = 0x1fc9f8u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) << (32 + 0));
    // 0x1fc9fc: 0x16f5824  and         $t3, $t3, $t7
    ctx->pc = 0x1fc9fcu;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 11) & GPR_U64(ctx, 15));
    // 0x1fca00: 0x16d5825  or          $t3, $t3, $t5
    ctx->pc = 0x1fca00u;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 11) | GPR_U64(ctx, 13));
    // 0x1fca04: 0xb783c  dsll32      $t7, $t3, 0
    ctx->pc = 0x1fca04u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 11) << (32 + 0));
    // 0x1fca08: 0xf783f  dsra32      $t7, $t7, 0
    ctx->pc = 0x1fca08u;
    SET_GPR_S64(ctx, 15, GPR_S64(ctx, 15) >> (32 + 0));
    // 0x1fca0c: 0xb583c  dsll32      $t3, $t3, 0
    ctx->pc = 0x1fca0cu;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 11) << (32 + 0));
    // 0x1fca10: 0xf782b  sltu        $t7, $zero, $t7
    ctx->pc = 0x1fca10u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 15)) ? 1 : 0);
    // 0x1fca14: 0xb583e  dsrl32      $t3, $t3, 0
    ctx->pc = 0x1fca14u;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 11) >> (32 + 0));
    // 0x1fca18: 0x12f7823  subu        $t7, $t1, $t7
    ctx->pc = 0x1fca18u;
    SET_GPR_S32(ctx, 15, (int32_t)SUB32(GPR_U32(ctx, 9), GPR_U32(ctx, 15)));
    // 0x1fca1c: 0xf783c  dsll32      $t7, $t7, 0
    ctx->pc = 0x1fca1cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) << (32 + 0));
    // 0x1fca20: 0x16f2025  or          $a0, $t3, $t7
    ctx->pc = 0x1fca20u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 11) | GPR_U64(ctx, 15));
label_1fca24:
    // 0x1fca24: 0x581000c  bgez        $t4, . + 4 + (0xC << 2)
    ctx->pc = 0x1FCA24u;
    {
        const bool branch_taken_0x1fca24 = (GPR_S64(ctx, 12) >= 0);
        ctx->pc = 0x1FCA28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FCA24u;
        // 0x1fca28: 0x240fffff  addiu       $t7, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fca24) {
            ctx->pc = 0x1FCA58u;
            goto label_1fca58;
        }
    }
    ctx->pc = 0x1FCA2Cu;
    // 0x1fca2c: 0xf783c  dsll32      $t7, $t7, 0
    ctx->pc = 0x1fca2cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) << (32 + 0));
    // 0x1fca30: 0x14f5024  and         $t2, $t2, $t7
    ctx->pc = 0x1fca30u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 10) & GPR_U64(ctx, 15));
    // 0x1fca34: 0x14e5025  or          $t2, $t2, $t6
    ctx->pc = 0x1fca34u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 10) | GPR_U64(ctx, 14));
    // 0x1fca38: 0xa783c  dsll32      $t7, $t2, 0
    ctx->pc = 0x1fca38u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 10) << (32 + 0));
    // 0x1fca3c: 0xf783f  dsra32      $t7, $t7, 0
    ctx->pc = 0x1fca3cu;
    SET_GPR_S64(ctx, 15, GPR_S64(ctx, 15) >> (32 + 0));
    // 0x1fca40: 0xa503c  dsll32      $t2, $t2, 0
    ctx->pc = 0x1fca40u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 10) << (32 + 0));
    // 0x1fca44: 0xf782b  sltu        $t7, $zero, $t7
    ctx->pc = 0x1fca44u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 15)) ? 1 : 0);
    // 0x1fca48: 0xa503e  dsrl32      $t2, $t2, 0
    ctx->pc = 0x1fca48u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 10) >> (32 + 0));
    // 0x1fca4c: 0x10f7823  subu        $t7, $t0, $t7
    ctx->pc = 0x1fca4cu;
    SET_GPR_S32(ctx, 15, (int32_t)SUB32(GPR_U32(ctx, 8), GPR_U32(ctx, 15)));
    // 0x1fca50: 0xf783c  dsll32      $t7, $t7, 0
    ctx->pc = 0x1fca50u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) << (32 + 0));
    // 0x1fca54: 0x14f2825  or          $a1, $t2, $t7
    ctx->pc = 0x1fca54u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 10) | GPR_U64(ctx, 15));
label_1fca58:
    // 0x1fca58: 0xc07f2b4  jal         func_1FCAD0
    ctx->pc = 0x1FCA58u;
    SET_GPR_U32(ctx, 31, 0x1FCA60u);
    ctx->pc = 0x1FCA5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FCA58u;
    // 0x1fca5c: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FCAD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FCAD0u, 0x1FCA58u, 0x1FCA60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FCA60u;
label_1fca60:
    // 0x1fca60: 0x12200015  beqz        $s1, . + 4 + (0x15 << 2)
    ctx->pc = 0x1FCA60u;
    {
        const bool branch_taken_0x1fca60 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FCA64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FCA60u;
        // 0x1fca64: 0xdfad0000  ld          $t5, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 13, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fca60) {
            ctx->pc = 0x1FCAB8u;
            goto label_1fcab8;
        }
    }
    ctx->pc = 0x1FCA68u;
    // 0x1fca68: 0x240effff  addiu       $t6, $zero, -0x1
    ctx->pc = 0x1fca68u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x1fca6c: 0xe703c  dsll32      $t6, $t6, 0
    ctx->pc = 0x1fca6cu;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) << (32 + 0));
    // 0x1fca70: 0xd783c  dsll32      $t7, $t5, 0
    ctx->pc = 0x1fca70u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 13) << (32 + 0));
    // 0x1fca74: 0x20e8024  and         $s0, $s0, $t6
    ctx->pc = 0x1fca74u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & GPR_U64(ctx, 14));
    // 0x1fca78: 0xf783f  dsra32      $t7, $t7, 0
    ctx->pc = 0x1fca78u;
    SET_GPR_S64(ctx, 15, GPR_S64(ctx, 15) >> (32 + 0));
    // 0x1fca7c: 0xd683f  dsra32      $t5, $t5, 0
    ctx->pc = 0x1fca7cu;
    SET_GPR_S64(ctx, 13, GPR_S64(ctx, 13) >> (32 + 0));
    // 0x1fca80: 0xf7823  negu        $t7, $t7
    ctx->pc = 0x1fca80u;
    SET_GPR_S32(ctx, 15, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 15)));
    // 0x1fca84: 0xd6823  negu        $t5, $t5
    ctx->pc = 0x1fca84u;
    SET_GPR_S32(ctx, 13, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 13)));
    // 0x1fca88: 0xf783c  dsll32      $t7, $t7, 0
    ctx->pc = 0x1fca88u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) << (32 + 0));
    // 0x1fca8c: 0xf783e  dsrl32      $t7, $t7, 0
    ctx->pc = 0x1fca8cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) >> (32 + 0));
    // 0x1fca90: 0x20f8025  or          $s0, $s0, $t7
    ctx->pc = 0x1fca90u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | GPR_U64(ctx, 15));
    // 0x1fca94: 0x10703c  dsll32      $t6, $s0, 0
    ctx->pc = 0x1fca94u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 16) << (32 + 0));
    // 0x1fca98: 0xe703f  dsra32      $t6, $t6, 0
    ctx->pc = 0x1fca98u;
    SET_GPR_S64(ctx, 14, GPR_S64(ctx, 14) >> (32 + 0));
    // 0x1fca9c: 0x10803c  dsll32      $s0, $s0, 0
    ctx->pc = 0x1fca9cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) << (32 + 0));
    // 0x1fcaa0: 0xe702b  sltu        $t6, $zero, $t6
    ctx->pc = 0x1fcaa0u;
    SET_GPR_U64(ctx, 14, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 14)) ? 1 : 0);
    // 0x1fcaa4: 0x10803e  dsrl32      $s0, $s0, 0
    ctx->pc = 0x1fcaa4u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) >> (32 + 0));
    // 0x1fcaa8: 0x1ae6823  subu        $t5, $t5, $t6
    ctx->pc = 0x1fcaa8u;
    SET_GPR_S32(ctx, 13, (int32_t)SUB32(GPR_U32(ctx, 13), GPR_U32(ctx, 14)));
    // 0x1fcaac: 0xd683c  dsll32      $t5, $t5, 0
    ctx->pc = 0x1fcaacu;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) << (32 + 0));
    // 0x1fcab0: 0x20d8025  or          $s0, $s0, $t5
    ctx->pc = 0x1fcab0u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | GPR_U64(ctx, 13));
    // 0x1fcab4: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1fcab4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
label_1fcab8:
    // 0x1fcab8: 0xdfa20000  ld          $v0, 0x0($sp)
    ctx->pc = 0x1fcab8u;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1fcabc: 0xdfb00010  ld          $s0, 0x10($sp)
    ctx->pc = 0x1fcabcu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1fcac0: 0xdfb10018  ld          $s1, 0x18($sp)
    ctx->pc = 0x1fcac0u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1fcac4: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x1fcac4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1fcac8: 0x3e00008  jr          $ra
    ctx->pc = 0x1FCAC8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1FCACCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FCAC8u;
        // 0x1fcacc: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1FCAC8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1FCAD0u;
}
