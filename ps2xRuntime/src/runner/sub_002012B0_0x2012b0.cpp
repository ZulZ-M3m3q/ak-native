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

// Function: sub_002012B0
// Address: 0x2012b0 - 0x201318
void sub_002012B0_0x2012b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002012B0_0x2012b0");
#endif

    switch (ctx->pc) {
        case 0x2012d8u: goto label_2012d8;
        case 0x2012f0u: goto label_2012f0;
        case 0x201304u: goto label_201304;
        default: break;
    }

    ctx->pc = 0x2012b0u;

    // 0x2012b0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x2012b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x2012b4: 0xa0782d  daddu       $t7, $a1, $zero
    ctx->pc = 0x2012b4u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2012b8: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x2012b8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x2012bc: 0xc0382d  daddu       $a3, $a2, $zero
    ctx->pc = 0x2012bcu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2012c0: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x2012c0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x2012c4: 0x1e0302d  daddu       $a2, $t7, $zero
    ctx->pc = 0x2012c4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2012c8: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x2012c8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2012cc: 0x8485000e  lh          $a1, 0xE($a0)
    ctx->pc = 0x2012ccu;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 14)));
    // 0x2012d0: 0xc082384  jal         func_208E10
    ctx->pc = 0x2012D0u;
    SET_GPR_U32(ctx, 31, 0x2012D8u);
    ctx->pc = 0x2012D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2012D0u;
    // 0x2012d4: 0x8c840054  lw          $a0, 0x54($a0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 84)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x208E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x208E10u, 0x2012D0u, 0x2012D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2012D8u;
label_2012d8:
    // 0x2012d8: 0x2703c  dsll32      $t6, $v0, 0
    ctx->pc = 0x2012d8u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 2) << (32 + 0));
    // 0x2012dc: 0x240fffff  addiu       $t7, $zero, -0x1
    ctx->pc = 0x2012dcu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x2012e0: 0x144f0008  bne         $v0, $t7, . + 4 + (0x8 << 2)
    ctx->pc = 0x2012E0u;
    {
        const bool branch_taken_0x2012e0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 15));
        ctx->pc = 0x2012E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2012E0u;
        // 0x2012e4: 0xe703f  dsra32      $t6, $t6, 0 (Delay Slot)
        SET_GPR_S64(ctx, 14, GPR_S64(ctx, 14) >> (32 + 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2012e0) {
            ctx->pc = 0x201304u;
            goto label_201304;
        }
    }
    ctx->pc = 0x2012E8u;
    // 0x2012e8: 0x960f000c  lhu         $t7, 0xC($s0)
    ctx->pc = 0x2012e8u;
    SET_GPR_ZE32(ctx, 15, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x2012ec: 0x31efefff  andi        $t7, $t7, 0xEFFF
    ctx->pc = 0x2012ecu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)61439);
label_2012f0:
    // 0x2012f0: 0xa60f000c  sh          $t7, 0xC($s0)
    ctx->pc = 0x2012f0u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 12), (uint16_t)GPR_U32(ctx, 15));
    // 0x2012f4: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x2012f4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x2012f8: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x2012f8u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2012fc: 0x3e00008  jr          $ra
    ctx->pc = 0x2012FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x201300u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2012FCu;
        // 0x201300: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2012FCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x201304u;
label_201304:
    // 0x201304: 0x960f000c  lhu         $t7, 0xC($s0)
    ctx->pc = 0x201304u;
    SET_GPR_ZE32(ctx, 15, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x201308: 0xae0e0050  sw          $t6, 0x50($s0)
    ctx->pc = 0x201308u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 80), GPR_U32(ctx, 14));
    // 0x20130c: 0x1000fff8  b           . + 4 + (-0x8 << 2)
    ctx->pc = 0x20130Cu;
    {
        const bool branch_taken_0x20130c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x201310u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20130Cu;
        // 0x201310: 0x35ef1000  ori         $t7, $t7, 0x1000 (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)4096);
        ctx->in_delay_slot = false;
        if (branch_taken_0x20130c) {
            ctx->pc = 0x2012F0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2012f0;
        }
    }
    ctx->pc = 0x201314u;
    // 0x201314: 0x0  nop
    ctx->pc = 0x201314u;
    // NOP
    ctx->pc = 0x201318u;
}
