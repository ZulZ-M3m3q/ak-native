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

// Function: sub_00186BD8
// Address: 0x186bd8 - 0x186c30
void sub_00186BD8_0x186bd8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00186BD8_0x186bd8");
#endif

    switch (ctx->pc) {
        case 0x186c18u: goto label_186c18;
        default: break;
    }

    ctx->pc = 0x186bd8u;

    // 0x186bd8: 0x41400  sll         $v0, $a0, 16
    ctx->pc = 0x186bd8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 16));
    // 0x186bdc: 0x240f00ff  addiu       $t7, $zero, 0xFF
    ctx->pc = 0x186bdcu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x186be0: 0x21403  sra         $v0, $v0, 16
    ctx->pc = 0x186be0u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 16));
    // 0x186be4: 0x4f001a  div         $zero, $v0, $t7
    ctx->pc = 0x186be4u;
    { int32_t divisor = GPR_S32(ctx, 15);    int32_t dividend = GPR_S32(ctx, 2);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x186be8: 0x51e00001  beql        $t7, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x186BE8u;
    {
        const bool branch_taken_0x186be8 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x186be8) {
            ctx->pc = 0x186BECu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x186BE8u;
            // 0x186bec: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x186BF0u;
            goto label_186bf0;
        }
    }
    ctx->pc = 0x186BF0u;
label_186bf0:
    // 0x186bf0: 0x7010  mfhi        $t6
    ctx->pc = 0x186bf0u;
    SET_GPR_U64(ctx, 14, ctx->hi);
    // 0x186bf4: 0xe1400  sll         $v0, $t6, 16
    ctx->pc = 0x186bf4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 14), 16));
    // 0x186bf8: 0x21403  sra         $v0, $v0, 16
    ctx->pc = 0x186bf8u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 16));
    // 0x186bfc: 0x244dff02  addiu       $t5, $v0, -0xFE
    ctx->pc = 0x186bfcu;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967042));
    // 0x186c00: 0x284f0080  slti        $t7, $v0, 0x80
    ctx->pc = 0x186c00u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)128) ? 1 : 0);
    // 0x186c04: 0x15e00004  bnez        $t7, . + 4 + (0x4 << 2)
    ctx->pc = 0x186C04u;
    {
        const bool branch_taken_0x186c04 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x186C08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x186C04u;
        // 0x186c08: 0x284eff81  slti        $t6, $v0, -0x7F (Delay Slot)
        SET_GPR_U64(ctx, 14, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)4294967169) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x186c04) {
            ctx->pc = 0x186C18u;
            goto label_186c18;
        }
    }
    ctx->pc = 0x186C0Cu;
    // 0x186c0c: 0xd1400  sll         $v0, $t5, 16
    ctx->pc = 0x186c0cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 13), 16));
    // 0x186c10: 0x3e00008  jr          $ra
    ctx->pc = 0x186C10u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x186C14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x186C10u;
        // 0x186c14: 0x21403  sra         $v0, $v0, 16 (Delay Slot)
        SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x186C10u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x186C18u;
label_186c18:
    // 0x186c18: 0x11c00003  beqz        $t6, . + 4 + (0x3 << 2)
    ctx->pc = 0x186C18u;
    {
        const bool branch_taken_0x186c18 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        ctx->pc = 0x186C1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x186C18u;
        // 0x186c1c: 0x244f00fe  addiu       $t7, $v0, 0xFE (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 2), 254));
        ctx->in_delay_slot = false;
        if (branch_taken_0x186c18) {
            ctx->pc = 0x186C28u;
            goto label_186c28;
        }
    }
    ctx->pc = 0x186C20u;
    // 0x186c20: 0xf1400  sll         $v0, $t7, 16
    ctx->pc = 0x186c20u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 15), 16));
    // 0x186c24: 0x21403  sra         $v0, $v0, 16
    ctx->pc = 0x186c24u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 16));
label_186c28:
    // 0x186c28: 0x3e00008  jr          $ra
    ctx->pc = 0x186C28u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x186C28u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x186C30u;
}
