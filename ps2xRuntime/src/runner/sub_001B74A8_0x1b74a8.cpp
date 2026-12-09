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

// Function: sub_001B74A8
// Address: 0x1b74a8 - 0x1b7530
void sub_001B74A8_0x1b74a8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001B74A8_0x1b74a8");
#endif

    switch (ctx->pc) {
        case 0x1b74a8u: goto label_1b74a8;
        case 0x1b74acu: goto label_1b74ac;
        case 0x1b74b0u: goto label_1b74b0;
        case 0x1b74b4u: goto label_1b74b4;
        case 0x1b74b8u: goto label_1b74b8;
        case 0x1b74bcu: goto label_1b74bc;
        case 0x1b74c0u: goto label_1b74c0;
        case 0x1b74c4u: goto label_1b74c4;
        case 0x1b74c8u: goto label_1b74c8;
        case 0x1b74ccu: goto label_1b74cc;
        case 0x1b74d0u: goto label_1b74d0;
        case 0x1b74d4u: goto label_1b74d4;
        case 0x1b74d8u: goto label_1b74d8;
        case 0x1b74dcu: goto label_1b74dc;
        case 0x1b74e0u: goto label_1b74e0;
        case 0x1b74e4u: goto label_1b74e4;
        case 0x1b74e8u: goto label_1b74e8;
        case 0x1b74ecu: goto label_1b74ec;
        case 0x1b74f0u: goto label_1b74f0;
        case 0x1b74f4u: goto label_1b74f4;
        case 0x1b74f8u: goto label_1b74f8;
        case 0x1b74fcu: goto label_1b74fc;
        case 0x1b7500u: goto label_1b7500;
        case 0x1b7504u: goto label_1b7504;
        case 0x1b7508u: goto label_1b7508;
        case 0x1b750cu: goto label_1b750c;
        case 0x1b7510u: goto label_1b7510;
        case 0x1b7514u: goto label_1b7514;
        case 0x1b7518u: goto label_1b7518;
        case 0x1b751cu: goto label_1b751c;
        case 0x1b7520u: goto label_1b7520;
        case 0x1b7524u: goto label_1b7524;
        case 0x1b7528u: goto label_1b7528;
        case 0x1b752cu: goto label_1b752c;
        default: break;
    }

    ctx->pc = 0x1b74a8u;

label_1b74a8:
    // 0x1b74a8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1b74a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_1b74ac:
    // 0x1b74ac: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1b74acu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
label_1b74b0:
    // 0x1b74b0: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x1b74b0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
label_1b74b4:
    // 0x1b74b4: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x1b74b4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
label_1b74b8:
    // 0x1b74b8: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1b74b8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_1b74bc:
    // 0x1b74bc: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x1b74bcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
label_1b74c0:
    // 0x1b74c0: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x1b74c0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_1b74c4:
    // 0x1b74c4: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x1b74c4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_1b74c8:
    // 0x1b74c8: 0x8de20028  lw          $v0, 0x28($t7)
    ctx->pc = 0x1b74c8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 40)));
label_1b74cc:
    // 0x1b74cc: 0x40f809  jalr        $v0
label_1b74d0:
    if (ctx->pc == 0x1B74D0u) {
        ctx->pc = 0x1B74D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B74CCu;
        // 0x1b74d0: 0xc0902d  daddu       $s2, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B74D4u;
        goto label_1b74d4;
    }
    ctx->pc = 0x1B74CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1B74D4u);
        ctx->pc = 0x1B74D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B74CCu;
        // 0x1b74d0: 0xc0902d  daddu       $s2, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B74CCu, 0x1B74D4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1B74D4u;
label_1b74d4:
    // 0x1b74d4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1b74d4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1b74d8:
    // 0x1b74d8: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
label_1b74dc:
    if (ctx->pc == 0x1B74DCu) {
        ctx->pc = 0x1B74DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B74D8u;
        // 0x1b74dc: 0x782d  daddu       $t7, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B74E0u;
        goto label_1b74e0;
    }
    ctx->pc = 0x1B74D8u;
    {
        const bool branch_taken_0x1b74d8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B74DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B74D8u;
        // 0x1b74dc: 0x782d  daddu       $t7, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b74d8) {
            ctx->pc = 0x1B7510u;
            goto label_1b7510;
        }
    }
    ctx->pc = 0x1B74E0u;
label_1b74e0:
    // 0x1b74e0: 0x8e0e0000  lw          $t6, 0x0($s0)
    ctx->pc = 0x1b74e0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_1b74e4:
    // 0x1b74e4: 0x9626000c  lhu         $a2, 0xC($s1)
    ctx->pc = 0x1b74e4u;
    SET_GPR_ZE32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 12)));
label_1b74e8:
    // 0x1b74e8: 0x9625000a  lhu         $a1, 0xA($s1)
    ctx->pc = 0x1b74e8u;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 10)));
label_1b74ec:
    // 0x1b74ec: 0x8dcf002c  lw          $t7, 0x2C($t6)
    ctx->pc = 0x1b74ecu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 44)));
label_1b74f0:
    // 0x1b74f0: 0x2463006  srlv        $a2, $a2, $s2
    ctx->pc = 0x1b74f0u;
    SET_GPR_S32(ctx, 6, (int32_t)SRL32(GPR_U32(ctx, 6), GPR_U32(ctx, 18) & 0x1F));
label_1b74f4:
    // 0x1b74f4: 0x1e0f809  jalr        $t7
label_1b74f8:
    if (ctx->pc == 0x1B74F8u) {
        ctx->pc = 0x1B74F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B74F4u;
        // 0x1b74f8: 0x2452806  srlv        $a1, $a1, $s2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)SRL32(GPR_U32(ctx, 5), GPR_U32(ctx, 18) & 0x1F));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B74FCu;
        goto label_1b74fc;
    }
    ctx->pc = 0x1B74F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x1B74FCu);
        ctx->pc = 0x1B74F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B74F4u;
        // 0x1b74f8: 0x2452806  srlv        $a1, $a1, $s2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)SRL32(GPR_U32(ctx, 5), GPR_U32(ctx, 18) & 0x1F));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B74F4u, 0x1B74FCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1B74FCu;
label_1b74fc:
    // 0x1b74fc: 0x8e0e0000  lw          $t6, 0x0($s0)
    ctx->pc = 0x1b74fcu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_1b7500:
    // 0x1b7500: 0x8dcf0030  lw          $t7, 0x30($t6)
    ctx->pc = 0x1b7500u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 48)));
label_1b7504:
    // 0x1b7504: 0x1e0f809  jalr        $t7
label_1b7508:
    if (ctx->pc == 0x1B7508u) {
        ctx->pc = 0x1B7508u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B7504u;
        // 0x1b7508: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B750Cu;
        goto label_1b750c;
    }
    ctx->pc = 0x1B7504u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x1B750Cu);
        ctx->pc = 0x1B7508u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B7504u;
        // 0x1b7508: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B7504u, 0x1B750Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1B750Cu;
label_1b750c:
    // 0x1b750c: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x1b750cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1b7510:
    // 0x1b7510: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1b7510u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_1b7514:
    // 0x1b7514: 0x1e0102d  daddu       $v0, $t7, $zero
    ctx->pc = 0x1b7514u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
label_1b7518:
    // 0x1b7518: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x1b7518u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_1b751c:
    // 0x1b751c: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x1b751cu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_1b7520:
    // 0x1b7520: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x1b7520u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
label_1b7524:
    // 0x1b7524: 0x3e00008  jr          $ra
label_1b7528:
    if (ctx->pc == 0x1B7528u) {
        ctx->pc = 0x1B7528u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B7524u;
        // 0x1b7528: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B752Cu;
        goto label_1b752c;
    }
    ctx->pc = 0x1B7524u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1B7528u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B7524u;
        // 0x1b7528: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B7524u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B752Cu;
label_1b752c:
    // 0x1b752c: 0x0  nop
    ctx->pc = 0x1b752cu;
    // NOP
    ctx->pc = 0x1b7530u;
}
