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

// Function: sub_001B8078
// Address: 0x1b8078 - 0x1b8108
void sub_001B8078_0x1b8078(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001B8078_0x1b8078");
#endif

    switch (ctx->pc) {
        case 0x1b8078u: goto label_1b8078;
        case 0x1b807cu: goto label_1b807c;
        case 0x1b8080u: goto label_1b8080;
        case 0x1b8084u: goto label_1b8084;
        case 0x1b8088u: goto label_1b8088;
        case 0x1b808cu: goto label_1b808c;
        case 0x1b8090u: goto label_1b8090;
        case 0x1b8094u: goto label_1b8094;
        case 0x1b8098u: goto label_1b8098;
        case 0x1b809cu: goto label_1b809c;
        case 0x1b80a0u: goto label_1b80a0;
        case 0x1b80a4u: goto label_1b80a4;
        case 0x1b80a8u: goto label_1b80a8;
        case 0x1b80acu: goto label_1b80ac;
        case 0x1b80b0u: goto label_1b80b0;
        case 0x1b80b4u: goto label_1b80b4;
        case 0x1b80b8u: goto label_1b80b8;
        case 0x1b80bcu: goto label_1b80bc;
        case 0x1b80c0u: goto label_1b80c0;
        case 0x1b80c4u: goto label_1b80c4;
        case 0x1b80c8u: goto label_1b80c8;
        case 0x1b80ccu: goto label_1b80cc;
        case 0x1b80d0u: goto label_1b80d0;
        case 0x1b80d4u: goto label_1b80d4;
        case 0x1b80d8u: goto label_1b80d8;
        case 0x1b80dcu: goto label_1b80dc;
        case 0x1b80e0u: goto label_1b80e0;
        case 0x1b80e4u: goto label_1b80e4;
        case 0x1b80e8u: goto label_1b80e8;
        case 0x1b80ecu: goto label_1b80ec;
        case 0x1b80f0u: goto label_1b80f0;
        case 0x1b80f4u: goto label_1b80f4;
        case 0x1b80f8u: goto label_1b80f8;
        case 0x1b80fcu: goto label_1b80fc;
        case 0x1b8100u: goto label_1b8100;
        case 0x1b8104u: goto label_1b8104;
        default: break;
    }

    ctx->pc = 0x1b8078u;

label_1b8078:
    // 0x1b8078: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1b8078u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_1b807c:
    // 0x1b807c: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1b807cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
label_1b8080:
    // 0x1b8080: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x1b8080u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
label_1b8084:
    // 0x1b8084: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x1b8084u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
label_1b8088:
    // 0x1b8088: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1b8088u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_1b808c:
    // 0x1b808c: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x1b808cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
label_1b8090:
    // 0x1b8090: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x1b8090u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_1b8094:
    // 0x1b8094: 0xc0650d8  jal         func_194360
label_1b8098:
    if (ctx->pc == 0x1B8098u) {
        ctx->pc = 0x1B8098u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B8094u;
        // 0x1b8098: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B809Cu;
        goto label_1b809c;
    }
    ctx->pc = 0x1B8094u;
    SET_GPR_U32(ctx, 31, 0x1B809Cu);
    ctx->pc = 0x1B8098u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B8094u;
    // 0x1b8098: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x194360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x194360u, 0x1B8094u, 0x1B809Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B809Cu;
label_1b809c:
    // 0x1b809c: 0x8e0f0060  lw          $t7, 0x60($s0)
    ctx->pc = 0x1b809cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 96)));
label_1b80a0:
    // 0x1b80a0: 0x22f782b  sltu        $t7, $s1, $t7
    ctx->pc = 0x1b80a0u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 15)) ? 1 : 0);
label_1b80a4:
    // 0x1b80a4: 0x11e00011  beqz        $t7, . + 4 + (0x11 << 2)
label_1b80a8:
    if (ctx->pc == 0x1B80A8u) {
        ctx->pc = 0x1B80A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B80A4u;
        // 0x1b80a8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B80ACu;
        goto label_1b80ac;
    }
    ctx->pc = 0x1B80A4u;
    {
        const bool branch_taken_0x1b80a4 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B80A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B80A4u;
        // 0x1b80a8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b80a4) {
            ctx->pc = 0x1B80ECu;
            goto label_1b80ec;
        }
    }
    ctx->pc = 0x1B80ACu;
label_1b80ac:
    // 0x1b80ac: 0x8e0f0000  lw          $t7, 0x0($s0)
    ctx->pc = 0x1b80acu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_1b80b0:
    // 0x1b80b0: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x1b80b0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_1b80b4:
    // 0x1b80b4: 0x8de2003c  lw          $v0, 0x3C($t7)
    ctx->pc = 0x1b80b4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 60)));
label_1b80b8:
    // 0x1b80b8: 0x40f809  jalr        $v0
label_1b80bc:
    if (ctx->pc == 0x1B80BCu) {
        ctx->pc = 0x1B80BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B80B8u;
        // 0x1b80bc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B80C0u;
        goto label_1b80c0;
    }
    ctx->pc = 0x1B80B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1B80C0u);
        ctx->pc = 0x1B80BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B80B8u;
        // 0x1b80bc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B80B8u, 0x1B80C0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1B80C0u;
label_1b80c0:
    // 0x1b80c0: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x1b80c0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_1b80c4:
    // 0x1b80c4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1b80c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1b80c8:
    // 0x1b80c8: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x1b80c8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_1b80cc:
    // 0x1b80cc: 0xc06db30  jal         func_1B6CC0
label_1b80d0:
    if (ctx->pc == 0x1B80D0u) {
        ctx->pc = 0x1B80D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B80CCu;
        // 0x1b80d0: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B80D4u;
        goto label_1b80d4;
    }
    ctx->pc = 0x1B80CCu;
    SET_GPR_U32(ctx, 31, 0x1B80D4u);
    ctx->pc = 0x1B80D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B80CCu;
    // 0x1b80d0: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B6CC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B6CC0u, 0x1B80CCu, 0x1B80D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B80D4u;
label_1b80d4:
    // 0x1b80d4: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x1b80d4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
label_1b80d8:
    // 0x1b80d8: 0x8e0f0060  lw          $t7, 0x60($s0)
    ctx->pc = 0x1b80d8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 96)));
label_1b80dc:
    // 0x1b80dc: 0x22f782b  sltu        $t7, $s1, $t7
    ctx->pc = 0x1b80dcu;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 15)) ? 1 : 0);
label_1b80e0:
    // 0x1b80e0: 0x55e0fff3  bnel        $t7, $zero, . + 4 + (-0xD << 2)
label_1b80e4:
    if (ctx->pc == 0x1B80E4u) {
        ctx->pc = 0x1B80E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B80E0u;
        // 0x1b80e4: 0x8e0f0000  lw          $t7, 0x0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B80E8u;
        goto label_1b80e8;
    }
    ctx->pc = 0x1B80E0u;
    {
        const bool branch_taken_0x1b80e0 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x1b80e0) {
            ctx->pc = 0x1B80E4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1B80E0u;
            // 0x1b80e4: 0x8e0f0000  lw          $t7, 0x0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1B80B0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1b80b0;
        }
    }
    ctx->pc = 0x1B80E8u;
label_1b80e8:
    // 0x1b80e8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1b80e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1b80ec:
    // 0x1b80ec: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x1b80ecu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_1b80f0:
    // 0x1b80f0: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1b80f0u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_1b80f4:
    // 0x1b80f4: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x1b80f4u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_1b80f8:
    // 0x1b80f8: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x1b80f8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
label_1b80fc:
    // 0x1b80fc: 0x806e10c  j           func_1B8430
label_1b8100:
    if (ctx->pc == 0x1B8100u) {
        ctx->pc = 0x1B8100u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B80FCu;
        // 0x1b8100: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B8104u;
        goto label_1b8104;
    }
    ctx->pc = 0x1B80FCu;
    ctx->pc = 0x1B8100u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B80FCu;
    // 0x1b8100: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B8430u, 0x1B80FCu, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x1B8104u;
label_1b8104:
    // 0x1b8104: 0x0  nop
    ctx->pc = 0x1b8104u;
    // NOP
    ctx->pc = 0x1b8108u;
}
