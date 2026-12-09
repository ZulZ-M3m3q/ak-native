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

// Function: sub_00197FD0
// Address: 0x197fd0 - 0x198028
void sub_00197FD0_0x197fd0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00197FD0_0x197fd0");
#endif

    switch (ctx->pc) {
        case 0x197ff0u: goto label_197ff0;
        case 0x198004u: goto label_198004;
        case 0x19801cu: goto label_19801c;
        default: break;
    }

    ctx->pc = 0x197fd0u;

    // 0x197fd0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x197fd0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x197fd4: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x197fd4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x197fd8: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x197fd8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x197fdc: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x197fdcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x197fe0: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x197fe0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x197fe4: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x197fe4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x197fe8: 0xc06daa2  jal         func_1B6A88
    ctx->pc = 0x197FE8u;
    SET_GPR_U32(ctx, 31, 0x197FF0u);
    ctx->pc = 0x197FECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x197FE8u;
    // 0x197fec: 0x24841340  addiu       $a0, $a0, 0x1340 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4928));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B6A88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B6A88u, 0x197FE8u, 0x197FF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x197FF0u;
label_197ff0:
    // 0x197ff0: 0x26101600  addiu       $s0, $s0, 0x1600
    ctx->pc = 0x197ff0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 5632));
    // 0x197ff4: 0xae220000  sw          $v0, 0x0($s1)
    ctx->pc = 0x197ff4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
    // 0x197ff8: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x197FF8u;
    {
        const bool branch_taken_0x197ff8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x197FFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x197FF8u;
        // 0x197ffc: 0x240f0001  addiu       $t7, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x197ff8) {
            ctx->pc = 0x19801Cu;
            goto label_19801c;
        }
    }
    ctx->pc = 0x198000u;
    // 0x198000: 0xae300000  sw          $s0, 0x0($s1)
    ctx->pc = 0x198000u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 16));
label_198004:
    // 0x198004: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x198004u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x198008: 0x1e0102d  daddu       $v0, $t7, $zero
    ctx->pc = 0x198008u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19800c: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x19800cu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x198010: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x198010u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x198014: 0x3e00008  jr          $ra
    ctx->pc = 0x198014u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x198018u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x198014u;
        // 0x198018: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x198014u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x19801Cu;
label_19801c:
    // 0x19801c: 0x1000fff9  b           . + 4 + (-0x7 << 2)
    ctx->pc = 0x19801Cu;
    {
        const bool branch_taken_0x19801c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x198020u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19801Cu;
        // 0x198020: 0x782d  daddu       $t7, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19801c) {
            ctx->pc = 0x198004u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_198004;
        }
    }
    ctx->pc = 0x198024u;
    // 0x198024: 0x0  nop
    ctx->pc = 0x198024u;
    // NOP
    ctx->pc = 0x198028u;
}
