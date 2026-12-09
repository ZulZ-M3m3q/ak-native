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

// Function: sub_00185540
// Address: 0x185540 - 0x1855d0
void sub_00185540_0x185540(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00185540_0x185540");
#endif

    switch (ctx->pc) {
        case 0x185578u: goto label_185578;
        default: break;
    }

    ctx->pc = 0x185540u;

    // 0x185540: 0x3084ffff  andi        $a0, $a0, 0xFFFF
    ctx->pc = 0x185540u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x185544: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x185544u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x185548: 0x47040  sll         $t6, $a0, 1
    ctx->pc = 0x185548u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x18554c: 0x30a5ffff  andi        $a1, $a1, 0xFFFF
    ctx->pc = 0x18554cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    // 0x185550: 0x2c840040  sltiu       $a0, $a0, 0x40
    ctx->pc = 0x185550u;
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)64) ? 1 : 0);
    // 0x185554: 0x10800006  beqz        $a0, . + 4 + (0x6 << 2)
    ctx->pc = 0x185554u;
    {
        const bool branch_taken_0x185554 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x185558u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x185554u;
        // 0x185558: 0x3442001f  ori         $v0, $v0, 0x1F (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)31);
        ctx->in_delay_slot = false;
        if (branch_taken_0x185554) {
            ctx->pc = 0x185570u;
            goto label_185570;
        }
    }
    ctx->pc = 0x18555Cu;
    // 0x18555c: 0x3c0f0041  lui         $t7, 0x41
    ctx->pc = 0x18555cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)65 << 16));
    // 0x185560: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x185560u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x185564: 0x25efa790  addiu       $t7, $t7, -0x5870
    ctx->pc = 0x185564u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294944656));
    // 0x185568: 0x1cf7821  addu        $t7, $t6, $t7
    ctx->pc = 0x185568u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x18556c: 0xa5e50000  sh          $a1, 0x0($t7)
    ctx->pc = 0x18556cu;
    WRITE16(ADD32(GPR_U32(ctx, 15), 0), (uint16_t)GPR_U32(ctx, 5));
label_185570:
    // 0x185570: 0x3e00008  jr          $ra
    ctx->pc = 0x185570u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x185570u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x185578u;
label_185578:
    // 0x185578: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x185578u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x18557c: 0x3084ffff  andi        $a0, $a0, 0xFFFF
    ctx->pc = 0x18557cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x185580: 0x34420023  ori         $v0, $v0, 0x23
    ctx->pc = 0x185580u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)35);
    // 0x185584: 0x10a00010  beqz        $a1, . + 4 + (0x10 << 2)
    ctx->pc = 0x185584u;
    {
        const bool branch_taken_0x185584 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x185588u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x185584u;
        // 0x185588: 0x2c8f0040  sltiu       $t7, $a0, 0x40 (Delay Slot)
        SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)64) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x185584) {
            ctx->pc = 0x1855C8u;
            goto label_1855c8;
        }
    }
    ctx->pc = 0x18558Cu;
    // 0x18558c: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x18558cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x185590: 0x11e0000d  beqz        $t7, . + 4 + (0xD << 2)
    ctx->pc = 0x185590u;
    {
        const bool branch_taken_0x185590 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x185594u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x185590u;
        // 0x185594: 0x3442001f  ori         $v0, $v0, 0x1F (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)31);
        ctx->in_delay_slot = false;
        if (branch_taken_0x185590) {
            ctx->pc = 0x1855C8u;
            goto label_1855c8;
        }
    }
    ctx->pc = 0x185598u;
    // 0x185598: 0x240e000c  addiu       $t6, $zero, 0xC
    ctx->pc = 0x185598u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x18559c: 0x3c0f0041  lui         $t7, 0x41
    ctx->pc = 0x18559cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)65 << 16));
    // 0x1855a0: 0x8e7018  mult        $t6, $a0, $t6
    ctx->pc = 0x1855a0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 14); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 14, (int32_t)result); }
    // 0x1855a4: 0x25efa490  addiu       $t7, $t7, -0x5B70
    ctx->pc = 0x1855a4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294943888));
    // 0x1855a8: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1855a8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1855ac: 0x1cf7021  addu        $t6, $t6, $t7
    ctx->pc = 0x1855acu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x1855b0: 0x8dcd0000  lw          $t5, 0x0($t6)
    ctx->pc = 0x1855b0u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
    // 0x1855b4: 0xacad0000  sw          $t5, 0x0($a1)
    ctx->pc = 0x1855b4u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 13));
    // 0x1855b8: 0x8dcf0004  lw          $t7, 0x4($t6)
    ctx->pc = 0x1855b8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4)));
    // 0x1855bc: 0xacaf0004  sw          $t7, 0x4($a1)
    ctx->pc = 0x1855bcu;
    WRITE32(ADD32(GPR_U32(ctx, 5), 4), GPR_U32(ctx, 15));
    // 0x1855c0: 0x8dcd0008  lw          $t5, 0x8($t6)
    ctx->pc = 0x1855c0u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 8)));
    // 0x1855c4: 0xacad0008  sw          $t5, 0x8($a1)
    ctx->pc = 0x1855c4u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 8), GPR_U32(ctx, 13));
label_1855c8:
    // 0x1855c8: 0x3e00008  jr          $ra
    ctx->pc = 0x1855C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1855C8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1855D0u;
}
