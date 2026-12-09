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

// Function: sub_001EB2B8
// Address: 0x1eb2b8 - 0x1eb3a8
void sub_001EB2B8_0x1eb2b8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001EB2B8_0x1eb2b8");
#endif

    switch (ctx->pc) {
        case 0x1eb2ecu: goto label_1eb2ec;
        case 0x1eb30cu: goto label_1eb30c;
        case 0x1eb324u: goto label_1eb324;
        case 0x1eb328u: goto label_1eb328;
        case 0x1eb348u: goto label_1eb348;
        case 0x1eb358u: goto label_1eb358;
        case 0x1eb370u: goto label_1eb370;
        case 0x1eb398u: goto label_1eb398;
        case 0x1eb3a0u: goto label_1eb3a0;
        default: break;
    }

    ctx->pc = 0x1eb2b8u;

    // 0x1eb2b8: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x1eb2b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x1eb2bc: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1eb2bcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1eb2c0: 0xffb00010  sd          $s0, 0x10($sp)
    ctx->pc = 0x1eb2c0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 16));
    // 0x1eb2c4: 0xffb10018  sd          $s1, 0x18($sp)
    ctx->pc = 0x1eb2c4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 17));
    // 0x1eb2c8: 0xffb30028  sd          $s3, 0x28($sp)
    ctx->pc = 0x1eb2c8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 19));
    // 0x1eb2cc: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1eb2ccu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1eb2d0: 0xffb20020  sd          $s2, 0x20($sp)
    ctx->pc = 0x1eb2d0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 18));
    // 0x1eb2d4: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x1eb2d4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1eb2d8: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x1eb2d8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x1eb2dc: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1EB2DCu;
    {
        const bool branch_taken_0x1eb2dc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EB2E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EB2DCu;
        // 0x1eb2e0: 0xc0982d  daddu       $s3, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1eb2dc) {
            ctx->pc = 0x1EB2ECu;
            goto label_1eb2ec;
        }
    }
    ctx->pc = 0x1EB2E4u;
    // 0x1eb2e4: 0xc07e086  jal         func_1F8218
    ctx->pc = 0x1EB2E4u;
    SET_GPR_U32(ctx, 31, 0x1EB2ECu);
    ctx->pc = 0x1F8218u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F8218u, 0x1EB2E4u, 0x1EB2ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EB2ECu;
label_1eb2ec:
    // 0x1eb2ec: 0xae620000  sw          $v0, 0x0($s3)
    ctx->pc = 0x1eb2ecu;
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 2));
    // 0x1eb2f0: 0x240f00ff  addiu       $t7, $zero, 0xFF
    ctx->pc = 0x1eb2f0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x1eb2f4: 0x92320000  lbu         $s2, 0x0($s1)
    ctx->pc = 0x1eb2f4u;
    SET_GPR_ZE32(ctx, 18, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x1eb2f8: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x1eb2f8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x1eb2fc: 0x124f0028  beq         $s2, $t7, . + 4 + (0x28 << 2)
    ctx->pc = 0x1EB2FCu;
    {
        const bool branch_taken_0x1eb2fc = (GPR_U64(ctx, 18) == GPR_U64(ctx, 15));
        ctx->pc = 0x1EB300u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EB2FCu;
        // 0x1eb300: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1eb2fc) {
            ctx->pc = 0x1EB3A0u;
            goto label_1eb3a0;
        }
    }
    ctx->pc = 0x1EB304u;
    // 0x1eb304: 0xc07ac0c  jal         func_1EB030
    ctx->pc = 0x1EB304u;
    SET_GPR_U32(ctx, 31, 0x1EB30Cu);
    ctx->pc = 0x1EB308u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EB304u;
    // 0x1eb308: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EB030u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EB030u, 0x1EB304u, 0x1EB30Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EB30Cu;
label_1eb30c:
    // 0x1eb30c: 0x26700004  addiu       $s0, $s3, 0x4
    ctx->pc = 0x1eb30cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 19), 4));
    // 0x1eb310: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x1eb310u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1eb314: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x1eb314u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1eb318: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x1eb318u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1eb31c: 0xc07ac5c  jal         func_1EB170
    ctx->pc = 0x1EB31Cu;
    SET_GPR_U32(ctx, 31, 0x1EB324u);
    ctx->pc = 0x1EB320u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EB31Cu;
    // 0x1eb320: 0x200382d  daddu       $a3, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EB170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EB170u, 0x1EB31Cu, 0x1EB324u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EB324u;
label_1eb324:
    // 0x1eb324: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x1eb324u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1eb328:
    // 0x1eb328: 0x922e0000  lbu         $t6, 0x0($s1)
    ctx->pc = 0x1eb328u;
    SET_GPR_ZE32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x1eb32c: 0x240f00ff  addiu       $t7, $zero, 0xFF
    ctx->pc = 0x1eb32cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x1eb330: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x1eb330u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x1eb334: 0xa26e0014  sb          $t6, 0x14($s3)
    ctx->pc = 0x1eb334u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 20), (uint8_t)GPR_U32(ctx, 14));
    // 0x1eb338: 0x11cf0017  beq         $t6, $t7, . + 4 + (0x17 << 2)
    ctx->pc = 0x1EB338u;
    {
        const bool branch_taken_0x1eb338 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 15));
        ctx->pc = 0x1EB33Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EB338u;
        // 0x1eb33c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1eb338) {
            ctx->pc = 0x1EB398u;
            goto label_1eb398;
        }
    }
    ctx->pc = 0x1EB340u;
    // 0x1eb340: 0xc07ac38  jal         func_1EB0E0
    ctx->pc = 0x1EB340u;
    SET_GPR_U32(ctx, 31, 0x1EB348u);
    ctx->pc = 0x1EB344u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EB340u;
    // 0x1eb344: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EB0E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EB0E0u, 0x1EB340u, 0x1EB348u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EB348u;
label_1eb348:
    // 0x1eb348: 0x8faf0000  lw          $t7, 0x0($sp)
    ctx->pc = 0x1eb348u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1eb34c: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x1eb34cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1eb350: 0x4f7821  addu        $t7, $v0, $t7
    ctx->pc = 0x1eb350u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 15)));
    // 0x1eb354: 0xae6f000c  sw          $t7, 0xC($s3)
    ctx->pc = 0x1eb354u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 12), GPR_U32(ctx, 15));
label_1eb358:
    // 0x1eb358: 0x922f0000  lbu         $t7, 0x0($s1)
    ctx->pc = 0x1eb358u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x1eb35c: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x1eb35cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1eb360: 0xa26f0015  sb          $t7, 0x15($s3)
    ctx->pc = 0x1eb360u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 21), (uint8_t)GPR_U32(ctx, 15));
    // 0x1eb364: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x1eb364u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x1eb368: 0xc07ac38  jal         func_1EB0E0
    ctx->pc = 0x1EB368u;
    SET_GPR_U32(ctx, 31, 0x1EB370u);
    ctx->pc = 0x1EB36Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EB368u;
    // 0x1eb36c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EB0E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EB0E0u, 0x1EB368u, 0x1EB370u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EB370u;
label_1eb370:
    // 0x1eb370: 0x8faf0000  lw          $t7, 0x0($sp)
    ctx->pc = 0x1eb370u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1eb374: 0xdfb00010  ld          $s0, 0x10($sp)
    ctx->pc = 0x1eb374u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1eb378: 0x4f7821  addu        $t7, $v0, $t7
    ctx->pc = 0x1eb378u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 15)));
    // 0x1eb37c: 0xdfb10018  ld          $s1, 0x18($sp)
    ctx->pc = 0x1eb37cu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1eb380: 0xae6f0010  sw          $t7, 0x10($s3)
    ctx->pc = 0x1eb380u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 16), GPR_U32(ctx, 15));
    // 0x1eb384: 0xdfb20020  ld          $s2, 0x20($sp)
    ctx->pc = 0x1eb384u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1eb388: 0xdfb30028  ld          $s3, 0x28($sp)
    ctx->pc = 0x1eb388u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1eb38c: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x1eb38cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1eb390: 0x3e00008  jr          $ra
    ctx->pc = 0x1EB390u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1EB394u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EB390u;
        // 0x1eb394: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1EB390u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1EB398u;
label_1eb398:
    // 0x1eb398: 0x1000ffef  b           . + 4 + (-0x11 << 2)
    ctx->pc = 0x1EB398u;
    {
        const bool branch_taken_0x1eb398 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EB39Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EB398u;
        // 0x1eb39c: 0xae60000c  sw          $zero, 0xC($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 12), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1eb398) {
            ctx->pc = 0x1EB358u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1eb358;
        }
    }
    ctx->pc = 0x1EB3A0u;
label_1eb3a0:
    // 0x1eb3a0: 0x1000ffe1  b           . + 4 + (-0x1F << 2)
    ctx->pc = 0x1EB3A0u;
    {
        const bool branch_taken_0x1eb3a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EB3A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EB3A0u;
        // 0x1eb3a4: 0xae620004  sw          $v0, 0x4($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1eb3a0) {
            ctx->pc = 0x1EB328u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1eb328;
        }
    }
    ctx->pc = 0x1EB3A8u;
}
