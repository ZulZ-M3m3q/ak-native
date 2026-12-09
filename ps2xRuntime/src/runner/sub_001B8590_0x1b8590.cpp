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

// Function: sub_001B8590
// Address: 0x1b8590 - 0x1b8610
void sub_001B8590_0x1b8590(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001B8590_0x1b8590");
#endif

    switch (ctx->pc) {
        case 0x1b8590u: goto label_1b8590;
        case 0x1b8594u: goto label_1b8594;
        case 0x1b8598u: goto label_1b8598;
        case 0x1b859cu: goto label_1b859c;
        case 0x1b85a0u: goto label_1b85a0;
        case 0x1b85a4u: goto label_1b85a4;
        case 0x1b85a8u: goto label_1b85a8;
        case 0x1b85acu: goto label_1b85ac;
        case 0x1b85b0u: goto label_1b85b0;
        case 0x1b85b4u: goto label_1b85b4;
        case 0x1b85b8u: goto label_1b85b8;
        case 0x1b85bcu: goto label_1b85bc;
        case 0x1b85c0u: goto label_1b85c0;
        case 0x1b85c4u: goto label_1b85c4;
        case 0x1b85c8u: goto label_1b85c8;
        case 0x1b85ccu: goto label_1b85cc;
        case 0x1b85d0u: goto label_1b85d0;
        case 0x1b85d4u: goto label_1b85d4;
        case 0x1b85d8u: goto label_1b85d8;
        case 0x1b85dcu: goto label_1b85dc;
        case 0x1b85e0u: goto label_1b85e0;
        case 0x1b85e4u: goto label_1b85e4;
        case 0x1b85e8u: goto label_1b85e8;
        case 0x1b85ecu: goto label_1b85ec;
        case 0x1b85f0u: goto label_1b85f0;
        case 0x1b85f4u: goto label_1b85f4;
        case 0x1b85f8u: goto label_1b85f8;
        case 0x1b85fcu: goto label_1b85fc;
        case 0x1b8600u: goto label_1b8600;
        case 0x1b8604u: goto label_1b8604;
        case 0x1b8608u: goto label_1b8608;
        case 0x1b860cu: goto label_1b860c;
        default: break;
    }

    ctx->pc = 0x1b8590u;

label_1b8590:
    // 0x1b8590: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1b8590u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_1b8594:
    // 0x1b8594: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1b8594u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
label_1b8598:
    // 0x1b8598: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x1b8598u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
label_1b859c:
    // 0x1b859c: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x1b859cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
label_1b85a0:
    // 0x1b85a0: 0x24b00020  addiu       $s0, $a1, 0x20
    ctx->pc = 0x1b85a0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 5), 32));
label_1b85a4:
    // 0x1b85a4: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x1b85a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
label_1b85a8:
    // 0x1b85a8: 0x24110001  addiu       $s1, $zero, 0x1
    ctx->pc = 0x1b85a8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1b85ac:
    // 0x1b85ac: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x1b85acu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
label_1b85b0:
    // 0x1b85b0: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x1b85b0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_1b85b4:
    // 0x1b85b4: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x1b85b4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_1b85b8:
    // 0x1b85b8: 0x8e0fffe0  lw          $t7, -0x20($s0)
    ctx->pc = 0x1b85b8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4294967264)));
label_1b85bc:
    // 0x1b85bc: 0x2604ffe0  addiu       $a0, $s0, -0x20
    ctx->pc = 0x1b85bcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967264));
label_1b85c0:
    // 0x1b85c0: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x1b85c0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_1b85c4:
    // 0x1b85c4: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x1b85c4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
label_1b85c8:
    // 0x1b85c8: 0x8dee0008  lw          $t6, 0x8($t7)
    ctx->pc = 0x1b85c8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 8)));
label_1b85cc:
    // 0x1b85cc: 0x1c0f809  jalr        $t6
label_1b85d0:
    if (ctx->pc == 0x1B85D0u) {
        ctx->pc = 0x1B85D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B85CCu;
        // 0x1b85d0: 0x26100020  addiu       $s0, $s0, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B85D4u;
        goto label_1b85d4;
    }
    ctx->pc = 0x1B85CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 14);
        SET_GPR_U32(ctx, 31, 0x1B85D4u);
        ctx->pc = 0x1B85D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B85CCu;
        // 0x1b85d0: 0x26100020  addiu       $s0, $s0, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B85CCu, 0x1B85D4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1B85D4u;
label_1b85d4:
    // 0x1b85d4: 0x2e2f0007  sltiu       $t7, $s1, 0x7
    ctx->pc = 0x1b85d4u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)7) ? 1 : 0);
label_1b85d8:
    // 0x1b85d8: 0x55e0fff8  bnel        $t7, $zero, . + 4 + (-0x8 << 2)
label_1b85dc:
    if (ctx->pc == 0x1B85DCu) {
        ctx->pc = 0x1B85DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B85D8u;
        // 0x1b85dc: 0x8e0fffe0  lw          $t7, -0x20($s0) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4294967264)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B85E0u;
        goto label_1b85e0;
    }
    ctx->pc = 0x1B85D8u;
    {
        const bool branch_taken_0x1b85d8 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x1b85d8) {
            ctx->pc = 0x1B85DCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1B85D8u;
            // 0x1b85dc: 0x8e0fffe0  lw          $t7, -0x20($s0) (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4294967264)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1B85BCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1b85bc;
        }
    }
    ctx->pc = 0x1B85E0u;
label_1b85e0:
    // 0x1b85e0: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x1b85e0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_1b85e4:
    // 0x1b85e4: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1b85e4u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_1b85e8:
    // 0x1b85e8: 0x3c04002e  lui         $a0, 0x2E
    ctx->pc = 0x1b85e8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)46 << 16));
label_1b85ec:
    // 0x1b85ec: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x1b85ecu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_1b85f0:
    // 0x1b85f0: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x1b85f0u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_1b85f4:
    // 0x1b85f4: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1b85f4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1b85f8:
    // 0x1b85f8: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x1b85f8u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
label_1b85fc:
    // 0x1b85fc: 0x248449c0  addiu       $a0, $a0, 0x49C0
    ctx->pc = 0x1b85fcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 18880));
label_1b8600:
    // 0x1b8600: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x1b8600u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_1b8604:
    // 0x1b8604: 0x8067c6a  j           func_19F1A8
label_1b8608:
    if (ctx->pc == 0x1B8608u) {
        ctx->pc = 0x1B8608u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B8604u;
        // 0x1b8608: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B860Cu;
        goto label_1b860c;
    }
    ctx->pc = 0x1B8604u;
    ctx->pc = 0x1B8608u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B8604u;
    // 0x1b8608: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x19F1A8u;
    sub_0019F1A8_0x19f1a8(rdram, ctx, runtime); return;
    ctx->pc = 0x1B860Cu;
label_1b860c:
    // 0x1b860c: 0x0  nop
    ctx->pc = 0x1b860cu;
    // NOP
    ctx->pc = 0x1b8610u;
}
