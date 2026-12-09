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

// Function: sub_00197F60
// Address: 0x197f60 - 0x197fd0
void sub_00197F60_0x197f60(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00197F60_0x197f60");
#endif

    switch (ctx->pc) {
        case 0x197f9cu: goto label_197f9c;
        case 0x197fb0u: goto label_197fb0;
        case 0x197fc8u: goto label_197fc8;
        default: break;
    }

    ctx->pc = 0x197f60u;

    // 0x197f60: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x197f60u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x197f64: 0x3c0f0fff  lui         $t7, 0xFFF
    ctx->pc = 0x197f64u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)4095 << 16));
    // 0x197f68: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x197f68u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x197f6c: 0x35efffff  ori         $t7, $t7, 0xFFFF
    ctx->pc = 0x197f6cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)65535);
    // 0x197f70: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x197f70u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x197f74: 0x1e5782b  sltu        $t7, $t7, $a1
    ctx->pc = 0x197f74u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 15) < (uint64_t)GPR_U64(ctx, 5)) ? 1 : 0);
    // 0x197f78: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x197f78u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x197f7c: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x197f7cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x197f80: 0x24840a80  addiu       $a0, $a0, 0xA80
    ctx->pc = 0x197f80u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 2688));
    // 0x197f84: 0x15e00003  bnez        $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x197F84u;
    {
        const bool branch_taken_0x197f84 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x197F88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x197F84u;
        // 0x197f88: 0xc0882d  daddu       $s1, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x197f84) {
            ctx->pc = 0x197F94u;
            goto label_197f94;
        }
    }
    ctx->pc = 0x197F8Cu;
    // 0x197f8c: 0x8e0f0008  lw          $t7, 0x8($s0)
    ctx->pc = 0x197f8cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x197f90: 0xaf2821  addu        $a1, $a1, $t7
    ctx->pc = 0x197f90u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 15)));
label_197f94:
    // 0x197f94: 0xc06d990  jal         func_1B6640
    ctx->pc = 0x197F94u;
    SET_GPR_U32(ctx, 31, 0x197F9Cu);
    ctx->pc = 0x1B6640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B6640u, 0x197F94u, 0x197F9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x197F9Cu;
label_197f9c:
    // 0x197f9c: 0xae220000  sw          $v0, 0x0($s1)
    ctx->pc = 0x197f9cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
    // 0x197fa0: 0x26041580  addiu       $a0, $s0, 0x1580
    ctx->pc = 0x197fa0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 5504));
    // 0x197fa4: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x197FA4u;
    {
        const bool branch_taken_0x197fa4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x197FA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x197FA4u;
        // 0x197fa8: 0x240f0001  addiu       $t7, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x197fa4) {
            ctx->pc = 0x197FC8u;
            goto label_197fc8;
        }
    }
    ctx->pc = 0x197FACu;
    // 0x197fac: 0xae240000  sw          $a0, 0x0($s1)
    ctx->pc = 0x197facu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 4));
label_197fb0:
    // 0x197fb0: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x197fb0u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x197fb4: 0x1e0102d  daddu       $v0, $t7, $zero
    ctx->pc = 0x197fb4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x197fb8: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x197fb8u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x197fbc: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x197fbcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x197fc0: 0x3e00008  jr          $ra
    ctx->pc = 0x197FC0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x197FC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x197FC0u;
        // 0x197fc4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x197FC0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x197FC8u;
label_197fc8:
    // 0x197fc8: 0x1000fff9  b           . + 4 + (-0x7 << 2)
    ctx->pc = 0x197FC8u;
    {
        const bool branch_taken_0x197fc8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x197FCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x197FC8u;
        // 0x197fcc: 0x782d  daddu       $t7, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x197fc8) {
            ctx->pc = 0x197FB0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_197fb0;
        }
    }
    ctx->pc = 0x197FD0u;
}
