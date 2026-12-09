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

// Function: sub_00197F08
// Address: 0x197f08 - 0x197f60
void sub_00197F08_0x197f08(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00197F08_0x197f08");
#endif

    switch (ctx->pc) {
        case 0x197f28u: goto label_197f28;
        case 0x197f3cu: goto label_197f3c;
        case 0x197f54u: goto label_197f54;
        default: break;
    }

    ctx->pc = 0x197f08u;

    // 0x197f08: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x197f08u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x197f0c: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x197f0cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x197f10: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x197f10u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x197f14: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x197f14u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x197f18: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x197f18u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x197f1c: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x197f1cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x197f20: 0xc06d990  jal         func_1B6640
    ctx->pc = 0x197F20u;
    SET_GPR_U32(ctx, 31, 0x197F28u);
    ctx->pc = 0x197F24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x197F20u;
    // 0x197f24: 0x24840a80  addiu       $a0, $a0, 0xA80 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 2688));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B6640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B6640u, 0x197F20u, 0x197F28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x197F28u;
label_197f28:
    // 0x197f28: 0x26101580  addiu       $s0, $s0, 0x1580
    ctx->pc = 0x197f28u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 5504));
    // 0x197f2c: 0xae220000  sw          $v0, 0x0($s1)
    ctx->pc = 0x197f2cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
    // 0x197f30: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x197F30u;
    {
        const bool branch_taken_0x197f30 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x197F34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x197F30u;
        // 0x197f34: 0x240f0001  addiu       $t7, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x197f30) {
            ctx->pc = 0x197F54u;
            goto label_197f54;
        }
    }
    ctx->pc = 0x197F38u;
    // 0x197f38: 0xae300000  sw          $s0, 0x0($s1)
    ctx->pc = 0x197f38u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 16));
label_197f3c:
    // 0x197f3c: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x197f3cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x197f40: 0x1e0102d  daddu       $v0, $t7, $zero
    ctx->pc = 0x197f40u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x197f44: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x197f44u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x197f48: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x197f48u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x197f4c: 0x3e00008  jr          $ra
    ctx->pc = 0x197F4Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x197F50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x197F4Cu;
        // 0x197f50: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x197F4Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x197F54u;
label_197f54:
    // 0x197f54: 0x1000fff9  b           . + 4 + (-0x7 << 2)
    ctx->pc = 0x197F54u;
    {
        const bool branch_taken_0x197f54 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x197F58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x197F54u;
        // 0x197f58: 0x782d  daddu       $t7, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x197f54) {
            ctx->pc = 0x197F3Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_197f3c;
        }
    }
    ctx->pc = 0x197F5Cu;
    // 0x197f5c: 0x0  nop
    ctx->pc = 0x197f5cu;
    // NOP
    ctx->pc = 0x197f60u;
}
