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

// Function: sub_0024BA48
// Address: 0x24ba48 - 0x24bab0
void sub_0024BA48_0x24ba48(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0024BA48_0x24ba48");
#endif

    switch (ctx->pc) {
        case 0x24ba7cu: goto label_24ba7c;
        default: break;
    }

    ctx->pc = 0x24ba48u;

    // 0x24ba48: 0x240f0065  addiu       $t7, $zero, 0x65
    ctx->pc = 0x24ba48u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 101));
    // 0x24ba4c: 0xac850018  sw          $a1, 0x18($a0)
    ctx->pc = 0x24ba4cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 24), GPR_U32(ctx, 5));
    // 0x24ba50: 0xaf001b  divu        $zero, $a1, $t7
    ctx->pc = 0x24ba50u;
    { uint32_t divisor = GPR_U32(ctx, 15); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 5) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 5) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,5); } }
    // 0x24ba54: 0x80582d  daddu       $t3, $a0, $zero
    ctx->pc = 0x24ba54u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24ba58: 0x51e00001  beql        $t7, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x24BA58u;
    {
        const bool branch_taken_0x24ba58 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x24ba58) {
            ctx->pc = 0x24BA5Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x24BA58u;
            // 0x24ba5c: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x24BA60u;
            goto label_24ba60;
        }
    }
    ctx->pc = 0x24BA60u;
label_24ba60:
    // 0x24ba60: 0x7010  mfhi        $t6
    ctx->pc = 0x24ba60u;
    SET_GPR_U64(ctx, 14, ctx->hi);
    // 0x24ba64: 0xe7080  sll         $t6, $t6, 2
    ctx->pc = 0x24ba64u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 14), 2));
    // 0x24ba68: 0x1c47021  addu        $t6, $t6, $a0
    ctx->pc = 0x24ba68u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 4)));
    // 0x24ba6c: 0x8dc40040  lw          $a0, 0x40($t6)
    ctx->pc = 0x24ba6cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 64)));
    // 0x24ba70: 0x8c8c0008  lw          $t4, 0x8($a0)
    ctx->pc = 0x24ba70u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x24ba74: 0x10ac0009  beq         $a1, $t4, . + 4 + (0x9 << 2)
    ctx->pc = 0x24BA74u;
    {
        const bool branch_taken_0x24ba74 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 12));
        ctx->pc = 0x24BA78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24BA74u;
        // 0x24ba78: 0x256f0010  addiu       $t7, $t3, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 11), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24ba74) {
            ctx->pc = 0x24BA9Cu;
            goto label_24ba9c;
        }
    }
    ctx->pc = 0x24BA7Cu;
label_24ba7c:
    // 0x24ba7c: 0x185782b  sltu        $t7, $t4, $a1
    ctx->pc = 0x24ba7cu;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 12) < (uint64_t)GPR_U64(ctx, 5)) ? 1 : 0);
    // 0x24ba80: 0x51e00002  beql        $t7, $zero, . + 4 + (0x2 << 2)
    ctx->pc = 0x24BA80u;
    {
        const bool branch_taken_0x24ba80 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x24ba80) {
            ctx->pc = 0x24BA84u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x24BA80u;
            // 0x24ba84: 0x8c840004  lw          $a0, 0x4($a0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x24BA8Cu;
            goto label_24ba8c;
        }
    }
    ctx->pc = 0x24BA88u;
    // 0x24ba88: 0x8c840000  lw          $a0, 0x0($a0)
    ctx->pc = 0x24ba88u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_24ba8c:
    // 0x24ba8c: 0x8c8f0008  lw          $t7, 0x8($a0)
    ctx->pc = 0x24ba8cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x24ba90: 0x14affffa  bne         $a1, $t7, . + 4 + (-0x6 << 2)
    ctx->pc = 0x24BA90u;
    {
        const bool branch_taken_0x24ba90 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 15));
        ctx->pc = 0x24BA94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24BA90u;
        // 0x24ba94: 0x1e0602d  daddu       $t4, $t7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24ba90) {
            ctx->pc = 0x24BA7Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_24ba7c;
        }
    }
    ctx->pc = 0x24BA98u;
    // 0x24ba98: 0x256f0010  addiu       $t7, $t3, 0x10
    ctx->pc = 0x24ba98u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 11), 16));
label_24ba9c:
    // 0x24ba9c: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x24ba9cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24baa0: 0x8f7826  xor         $t7, $a0, $t7
    ctx->pc = 0x24baa0u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 4) ^ GPR_U64(ctx, 15));
    // 0x24baa4: 0x3e00008  jr          $ra
    ctx->pc = 0x24BAA4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x24BAA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24BAA4u;
        // 0x24baa8: 0x8f100b  movn        $v0, $a0, $t7 (Delay Slot)
        if (GPR_U64(ctx, 15) != 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24BAA4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x24BAACu;
    // 0x24baac: 0x0  nop
    ctx->pc = 0x24baacu;
    // NOP
    ctx->pc = 0x24bab0u;
}
