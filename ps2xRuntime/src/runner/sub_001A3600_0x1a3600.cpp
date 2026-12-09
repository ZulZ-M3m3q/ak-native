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

// Function: sub_001A3600
// Address: 0x1a3600 - 0x1a3690
void sub_001A3600_0x1a3600(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001A3600_0x1a3600");
#endif

    switch (ctx->pc) {
        case 0x1a3628u: goto label_1a3628;
        default: break;
    }

    ctx->pc = 0x1a3600u;

    // 0x1a3600: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1a3600u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1a3604: 0x3c0f002e  lui         $t7, 0x2E
    ctx->pc = 0x1a3604u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)46 << 16));
    // 0x1a3608: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1a3608u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1a360c: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x1a360cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x1a3610: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1a3610u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1a3614: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x1a3614u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a3618: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x1a3618u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1a361c: 0x8df13c94  lw          $s1, 0x3C94($t7)
    ctx->pc = 0x1a361cu;
    SET_GPR_S32(ctx, 17, (int32_t)FAST_READ32(0x2E3C94u));
    // 0x1a3620: 0xc06c19e  jal         func_1B0678
    ctx->pc = 0x1A3620u;
    SET_GPR_U32(ctx, 31, 0x1A3628u);
    ctx->pc = 0x1A3624u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A3620u;
    // 0x1a3624: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B0678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B0678u, 0x1A3620u, 0x1A3628u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A3628u;
label_1a3628:
    // 0x1a3628: 0x3c0d0fff  lui         $t5, 0xFFF
    ctx->pc = 0x1a3628u;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)4095 << 16));
    // 0x1a362c: 0x3c0ef000  lui         $t6, 0xF000
    ctx->pc = 0x1a362cu;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)61440 << 16));
    // 0x1a3630: 0x20e7025  or          $t6, $s0, $t6
    ctx->pc = 0x1a3630u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 16) | GPR_U64(ctx, 14));
    // 0x1a3634: 0x35adffff  ori         $t5, $t5, 0xFFFF
    ctx->pc = 0x1a3634u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) | (uint64_t)(uint16_t)65535);
    // 0x1a3638: 0x20d6824  and         $t5, $s0, $t5
    ctx->pc = 0x1a3638u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 16) & GPR_U64(ctx, 13));
    // 0x1a363c: 0xe703c  dsll32      $t6, $t6, 0
    ctx->pc = 0x1a363cu;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) << (32 + 0));
    // 0x1a3640: 0x3c0c7000  lui         $t4, 0x7000
    ctx->pc = 0x1a3640u;
    SET_GPR_S32(ctx, 12, (int32_t)((uint32_t)28672 << 16));
    // 0x1a3644: 0x3c0f2000  lui         $t7, 0x2000
    ctx->pc = 0x1a3644u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)8192 << 16));
    // 0x1a3648: 0x1cf7025  or          $t6, $t6, $t7
    ctx->pc = 0x1a3648u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | GPR_U64(ctx, 15));
    // 0x1a364c: 0x20c8024  and         $s0, $s0, $t4
    ctx->pc = 0x1a364cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & GPR_U64(ctx, 12));
    // 0x1a3650: 0x120c0003  beq         $s0, $t4, . + 4 + (0x3 << 2)
    ctx->pc = 0x1A3650u;
    {
        const bool branch_taken_0x1a3650 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 12));
        ctx->pc = 0x1A3654u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A3650u;
        // 0x1a3654: 0xd683c  dsll32      $t5, $t5, 0 (Delay Slot)
        SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) << (32 + 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a3650) {
            ctx->pc = 0x1A3660u;
            goto label_1a3660;
        }
    }
    ctx->pc = 0x1A3658u;
    // 0x1a3658: 0x3c0f2000  lui         $t7, 0x2000
    ctx->pc = 0x1a3658u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)8192 << 16));
    // 0x1a365c: 0x1af7025  or          $t6, $t5, $t7
    ctx->pc = 0x1a365cu;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 13) | GPR_U64(ctx, 15));
label_1a3660:
    // 0x1a3660: 0x782d  daddu       $t7, $zero, $zero
    ctx->pc = 0x1a3660u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a3664: 0x71ee7389  pcpyld      $t6, $t7, $t6
    ctx->pc = 0x1a3664u;
    SET_GPR_VEC(ctx, 14, PS2_PCPYLD(GPR_VEC(ctx, 15), GPR_VEC(ctx, 14)));
    // 0x1a3668: 0x7e2e0010  sq          $t6, 0x10($s1)
    ctx->pc = 0x1a3668u;
    WRITE128(ADD32(GPR_U32(ctx, 17), 16), GPR_VEC(ctx, 14));
    // 0x1a366c: 0x262e0020  addiu       $t6, $s1, 0x20
    ctx->pc = 0x1a366cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 17), 32));
    // 0x1a3670: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1a3670u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1a3674: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x1a3674u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a3678: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1a3678u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1a367c: 0x3c0f002e  lui         $t7, 0x2E
    ctx->pc = 0x1a367cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)46 << 16));
    // 0x1a3680: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x1a3680u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1a3684: 0xadee3c94  sw          $t6, 0x3C94($t7)
    ctx->pc = 0x1a3684u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 14)); ps2TraceGuestWrite(rdram, 0x2E3C94u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x2E3C94u, _value); } while (0);
    // 0x1a3688: 0x3e00008  jr          $ra
    ctx->pc = 0x1A3688u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1A368Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A3688u;
        // 0x1a368c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1A3688u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1A3690u;
}
