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

// Function: sub_001328B0
// Address: 0x1328b0 - 0x132930
void sub_001328B0_0x1328b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001328B0_0x1328b0");
#endif

    switch (ctx->pc) {
        case 0x1328b0u: goto label_1328b0;
        case 0x1328b4u: goto label_1328b4;
        case 0x1328b8u: goto label_1328b8;
        case 0x1328bcu: goto label_1328bc;
        case 0x1328c0u: goto label_1328c0;
        case 0x1328c4u: goto label_1328c4;
        case 0x1328c8u: goto label_1328c8;
        case 0x1328ccu: goto label_1328cc;
        case 0x1328d0u: goto label_1328d0;
        case 0x1328d4u: goto label_1328d4;
        case 0x1328d8u: goto label_1328d8;
        case 0x1328dcu: goto label_1328dc;
        case 0x1328e0u: goto label_1328e0;
        case 0x1328e4u: goto label_1328e4;
        case 0x1328e8u: goto label_1328e8;
        case 0x1328ecu: goto label_1328ec;
        case 0x1328f0u: goto label_1328f0;
        case 0x1328f4u: goto label_1328f4;
        case 0x1328f8u: goto label_1328f8;
        case 0x1328fcu: goto label_1328fc;
        case 0x132900u: goto label_132900;
        case 0x132904u: goto label_132904;
        case 0x132908u: goto label_132908;
        case 0x13290cu: goto label_13290c;
        case 0x132910u: goto label_132910;
        case 0x132914u: goto label_132914;
        case 0x132918u: goto label_132918;
        case 0x13291cu: goto label_13291c;
        case 0x132920u: goto label_132920;
        case 0x132924u: goto label_132924;
        case 0x132928u: goto label_132928;
        case 0x13292cu: goto label_13292c;
        default: break;
    }

    ctx->pc = 0x1328b0u;

label_1328b0:
    // 0x1328b0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1328b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_1328b4:
    // 0x1328b4: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x1328b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_1328b8:
    // 0x1328b8: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x1328b8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
label_1328bc:
    // 0x1328bc: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1328bcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
label_1328c0:
    // 0x1328c0: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1328c0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_1328c4:
    // 0x1328c4: 0x14c00011  bnez        $a2, . + 4 + (0x11 << 2)
label_1328c8:
    if (ctx->pc == 0x1328C8u) {
        ctx->pc = 0x1328C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1328C4u;
        // 0x1328c8: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1328CCu;
        goto label_1328cc;
    }
    ctx->pc = 0x1328C4u;
    {
        const bool branch_taken_0x1328c4 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        ctx->pc = 0x1328C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1328C4u;
        // 0x1328c8: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1328c4) {
            ctx->pc = 0x13290Cu;
            goto label_13290c;
        }
    }
    ctx->pc = 0x1328CCu;
label_1328cc:
    // 0x1328cc: 0xc04e254  jal         func_138950
label_1328d0:
    if (ctx->pc == 0x1328D0u) {
        ctx->pc = 0x1328D4u;
        goto label_1328d4;
    }
    ctx->pc = 0x1328CCu;
    SET_GPR_U32(ctx, 31, 0x1328D4u);
    ctx->pc = 0x138950u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138950u, 0x1328CCu, 0x1328D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1328D4u;
label_1328d4:
    // 0x1328d4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1328d4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1328d8:
    // 0x1328d8: 0xc04e37c  jal         func_138DF0
label_1328dc:
    if (ctx->pc == 0x1328DCu) {
        ctx->pc = 0x1328DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1328D8u;
        // 0x1328dc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1328E0u;
        goto label_1328e0;
    }
    ctx->pc = 0x1328D8u;
    SET_GPR_U32(ctx, 31, 0x1328E0u);
    ctx->pc = 0x1328DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1328D8u;
    // 0x1328dc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138DF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138DF0u, 0x1328D8u, 0x1328E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1328E0u;
label_1328e0:
    // 0x1328e0: 0x8e0f0000  lw          $t7, 0x0($s0)
    ctx->pc = 0x1328e0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_1328e4:
    // 0x1328e4: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x1328e4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1328e8:
    // 0x1328e8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1328e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1328ec:
    // 0x1328ec: 0x8de2000c  lw          $v0, 0xC($t7)
    ctx->pc = 0x1328ecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 12)));
label_1328f0:
    // 0x1328f0: 0x40f809  jalr        $v0
label_1328f4:
    if (ctx->pc == 0x1328F4u) {
        ctx->pc = 0x1328F8u;
        goto label_1328f8;
    }
    ctx->pc = 0x1328F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1328F8u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1328F0u, 0x1328F8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1328F8u;
label_1328f8:
    // 0x1328f8: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1328f8u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_1328fc:
    // 0x1328fc: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x1328fcu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_132900:
    // 0x132900: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x132900u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_132904:
    // 0x132904: 0x3e00008  jr          $ra
label_132908:
    if (ctx->pc == 0x132908u) {
        ctx->pc = 0x132908u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x132904u;
        // 0x132908: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x13290Cu;
        goto label_13290c;
    }
    ctx->pc = 0x132904u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x132908u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x132904u;
        // 0x132908: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x132904u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x13290Cu;
label_13290c:
    // 0x13290c: 0xc04e254  jal         func_138950
label_132910:
    if (ctx->pc == 0x132910u) {
        ctx->pc = 0x132910u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13290Cu;
        // 0x132910: 0xa0202d  daddu       $a0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x132914u;
        goto label_132914;
    }
    ctx->pc = 0x13290Cu;
    SET_GPR_U32(ctx, 31, 0x132914u);
    ctx->pc = 0x132910u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13290Cu;
    // 0x132910: 0xa0202d  daddu       $a0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138950u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138950u, 0x13290Cu, 0x132914u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x132914u;
label_132914:
    // 0x132914: 0x8c4f0000  lw          $t7, 0x0($v0)
    ctx->pc = 0x132914u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_132918:
    // 0x132918: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x132918u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_13291c:
    // 0x13291c: 0x3c050036  lui         $a1, 0x36
    ctx->pc = 0x13291cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)54 << 16));
label_132920:
    // 0x132920: 0x8de2000c  lw          $v0, 0xC($t7)
    ctx->pc = 0x132920u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 12)));
label_132924:
    // 0x132924: 0x1000fff2  b           . + 4 + (-0xE << 2)
label_132928:
    if (ctx->pc == 0x132928u) {
        ctx->pc = 0x132928u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x132924u;
        // 0x132928: 0x24a5cda8  addiu       $a1, $a1, -0x3258 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294954408));
        ctx->in_delay_slot = false;
        ctx->pc = 0x13292Cu;
        goto label_13292c;
    }
    ctx->pc = 0x132924u;
    {
        const bool branch_taken_0x132924 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x132928u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x132924u;
        // 0x132928: 0x24a5cda8  addiu       $a1, $a1, -0x3258 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294954408));
        ctx->in_delay_slot = false;
        if (branch_taken_0x132924) {
            ctx->pc = 0x1328F0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1328f0;
        }
    }
    ctx->pc = 0x13292Cu;
label_13292c:
    // 0x13292c: 0x0  nop
    ctx->pc = 0x13292cu;
    // NOP
    ctx->pc = 0x132930u;
}
