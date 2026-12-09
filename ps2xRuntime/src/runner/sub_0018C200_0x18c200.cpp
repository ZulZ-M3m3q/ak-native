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

// Function: sub_0018C200
// Address: 0x18c200 - 0x18c358
void sub_0018C200_0x18c200(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0018C200_0x18c200");
#endif

    switch (ctx->pc) {
        case 0x18c208u: goto label_18c208;
        case 0x18c230u: goto label_18c230;
        case 0x18c238u: goto label_18c238;
        case 0x18c260u: goto label_18c260;
        case 0x18c2f0u: goto label_18c2f0;
        case 0x18c328u: goto label_18c328;
        case 0x18c334u: goto label_18c334;
        default: break;
    }

    ctx->pc = 0x18c200u;

    // 0x18c200: 0x240e007f  addiu       $t6, $zero, 0x7F
    ctx->pc = 0x18c200u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 127));
    // 0x18c204: 0x248f1198  addiu       $t7, $a0, 0x1198
    ctx->pc = 0x18c204u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 4), 4504));
label_18c208:
    // 0x18c208: 0xa1e00000  sb          $zero, 0x0($t7)
    ctx->pc = 0x18c208u;
    WRITE8(ADD32(GPR_U32(ctx, 15), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x18c20c: 0x25ceffff  addiu       $t6, $t6, -0x1
    ctx->pc = 0x18c20cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294967295));
    // 0x18c210: 0x0  nop
    ctx->pc = 0x18c210u;
    // NOP
    // 0x18c214: 0x0  nop
    ctx->pc = 0x18c214u;
    // NOP
    // 0x18c218: 0x0  nop
    ctx->pc = 0x18c218u;
    // NOP
    // 0x18c21c: 0x5c1fffa  bgez        $t6, . + 4 + (-0x6 << 2)
    ctx->pc = 0x18C21Cu;
    {
        const bool branch_taken_0x18c21c = (GPR_S64(ctx, 14) >= 0);
        ctx->pc = 0x18C220u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18C21Cu;
        // 0x18c220: 0x25ef0014  addiu       $t7, $t7, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18c21c) {
            ctx->pc = 0x18C208u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_18c208;
        }
    }
    ctx->pc = 0x18C224u;
    // 0x18c224: 0xac801b8c  sw          $zero, 0x1B8C($a0)
    ctx->pc = 0x18c224u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 7052), GPR_U32(ctx, 0));
    // 0x18c228: 0x3e00008  jr          $ra
    ctx->pc = 0x18C228u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x18C22Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18C228u;
        // 0x18c22c: 0xac801b90  sw          $zero, 0x1B90($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 7056), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x18C228u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x18C230u;
label_18c230:
    // 0x18c230: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x18c230u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18c234: 0x682d  daddu       $t5, $zero, $zero
    ctx->pc = 0x18c234u;
    SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_18c238:
    // 0x18c238: 0x8d7821  addu        $t7, $a0, $t5
    ctx->pc = 0x18c238u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 13)));
    // 0x18c23c: 0x91ee0000  lbu         $t6, 0x0($t7)
    ctx->pc = 0x18c23cu;
    SET_GPR_ZE32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x18c240: 0x25ad0001  addiu       $t5, $t5, 0x1
    ctx->pc = 0x18c240u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 1));
    // 0x18c244: 0x29af0200  slti        $t7, $t5, 0x200
    ctx->pc = 0x18c244u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 13) < (int64_t)(int32_t)512) ? 1 : 0);
    // 0x18c248: 0x0  nop
    ctx->pc = 0x18c248u;
    // NOP
    // 0x18c24c: 0x15e0fffa  bnez        $t7, . + 4 + (-0x6 << 2)
    ctx->pc = 0x18C24Cu;
    {
        const bool branch_taken_0x18c24c = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x18C250u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18C24Cu;
        // 0x18c250: 0x4e1021  addu        $v0, $v0, $t6 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 14)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18c24c) {
            ctx->pc = 0x18C238u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_18c238;
        }
    }
    ctx->pc = 0x18C254u;
    // 0x18c254: 0x3e00008  jr          $ra
    ctx->pc = 0x18C254u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x18C254u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x18C25Cu;
    // 0x18c25c: 0x0  nop
    ctx->pc = 0x18c25cu;
    // NOP
label_18c260:
    // 0x18c260: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x18c260u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x18c264: 0x240f0014  addiu       $t7, $zero, 0x14
    ctx->pc = 0x18c264u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x18c268: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x18c268u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x18c26c: 0x80602d  daddu       $t4, $a0, $zero
    ctx->pc = 0x18c26cu;
    SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18c270: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x18c270u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x18c274: 0x3c0d7fff  lui         $t5, 0x7FFF
    ctx->pc = 0x18c274u;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)32767 << 16));
    // 0x18c278: 0x35adffff  ori         $t5, $t5, 0xFFFF
    ctx->pc = 0x18c278u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) | (uint64_t)(uint16_t)65535);
    // 0x18c27c: 0x8c8e1b90  lw          $t6, 0x1B90($a0)
    ctx->pc = 0x18c27cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 7056)));
    // 0x18c280: 0x1cf7018  mult        $t6, $t6, $t7
    ctx->pc = 0x18c280u;
    { int64_t result = (int64_t)GPR_S32(ctx, 14) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 14, (int32_t)result); }
    // 0x18c284: 0x24040011  addiu       $a0, $zero, 0x11
    ctx->pc = 0x18c284u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    // 0x18c288: 0x18e5821  addu        $t3, $t4, $t6
    ctx->pc = 0x18c288u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 12), GPR_U32(ctx, 14)));
    // 0x18c28c: 0x2570118c  addiu       $s0, $t3, 0x118C
    ctx->pc = 0x18c28cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 11), 4492));
    // 0x18c290: 0xad65118c  sw          $a1, 0x118C($t3)
    ctx->pc = 0x18c290u;
    WRITE32(ADD32(GPR_U32(ctx, 11), 4492), GPR_U32(ctx, 5));
    // 0x18c294: 0x240e0001  addiu       $t6, $zero, 0x1
    ctx->pc = 0x18c294u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x18c298: 0xae060004  sw          $a2, 0x4($s0)
    ctx->pc = 0x18c298u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 6));
    // 0x18c29c: 0xae070008  sw          $a3, 0x8($s0)
    ctx->pc = 0x18c29cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 7));
    // 0x18c2a0: 0xa20e000c  sb          $t6, 0xC($s0)
    ctx->pc = 0x18c2a0u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 12), (uint8_t)GPR_U32(ctx, 14));
    // 0x18c2a4: 0x8d8f1b94  lw          $t7, 0x1B94($t4)
    ctx->pc = 0x18c2a4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 7060)));
    // 0x18c2a8: 0xae0f0010  sw          $t7, 0x10($s0)
    ctx->pc = 0x18c2a8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 15));
    // 0x18c2ac: 0x25ef0001  addiu       $t7, $t7, 0x1
    ctx->pc = 0x18c2acu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 1));
    // 0x18c2b0: 0x15ed0003  bne         $t7, $t5, . + 4 + (0x3 << 2)
    ctx->pc = 0x18C2B0u;
    {
        const bool branch_taken_0x18c2b0 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 13));
        ctx->pc = 0x18C2B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18C2B0u;
        // 0x18c2b4: 0xad8f1b94  sw          $t7, 0x1B94($t4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 12), 7060), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18c2b0) {
            ctx->pc = 0x18C2C0u;
            goto label_18c2c0;
        }
    }
    ctx->pc = 0x18C2B8u;
    // 0x18c2b8: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x18c2b8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x18c2bc: 0xad8f1b94  sw          $t7, 0x1B94($t4)
    ctx->pc = 0x18c2bcu;
    WRITE32(ADD32(GPR_U32(ctx, 12), 7060), GPR_U32(ctx, 15));
label_18c2c0:
    // 0x18c2c0: 0x8d8f1b90  lw          $t7, 0x1B90($t4)
    ctx->pc = 0x18c2c0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 7056)));
    // 0x18c2c4: 0x240e0080  addiu       $t6, $zero, 0x80
    ctx->pc = 0x18c2c4u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x18c2c8: 0x25ef0001  addiu       $t7, $t7, 0x1
    ctx->pc = 0x18c2c8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 1));
    // 0x18c2cc: 0x15ee0002  bne         $t7, $t6, . + 4 + (0x2 << 2)
    ctx->pc = 0x18C2CCu;
    {
        const bool branch_taken_0x18c2cc = (GPR_U64(ctx, 15) != GPR_U64(ctx, 14));
        ctx->pc = 0x18C2D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18C2CCu;
        // 0x18c2d0: 0xad8f1b90  sw          $t7, 0x1B90($t4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 12), 7056), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18c2cc) {
            ctx->pc = 0x18C2D8u;
            goto label_18c2d8;
        }
    }
    ctx->pc = 0x18C2D4u;
    // 0x18c2d4: 0xad801b90  sw          $zero, 0x1B90($t4)
    ctx->pc = 0x18c2d4u;
    WRITE32(ADD32(GPR_U32(ctx, 12), 7056), GPR_U32(ctx, 0));
label_18c2d8:
    // 0x18c2d8: 0x8e060010  lw          $a2, 0x10($s0)
    ctx->pc = 0x18c2d8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x18c2dc: 0x8e080004  lw          $t0, 0x4($s0)
    ctx->pc = 0x18c2dcu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x18c2e0: 0x8e090008  lw          $t1, 0x8($s0)
    ctx->pc = 0x18c2e0u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x18c2e4: 0x8d850004  lw          $a1, 0x4($t4)
    ctx->pc = 0x18c2e4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 4)));
    // 0x18c2e8: 0xc060a18  jal         func_182860
    ctx->pc = 0x18C2E8u;
    SET_GPR_U32(ctx, 31, 0x18C2F0u);
    ctx->pc = 0x18C2ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18C2E8u;
    // 0x18c2ec: 0x8d67118c  lw          $a3, 0x118C($t3) (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 11), 4492)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x182860u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x182860u, 0x18C2E8u, 0x18C2F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18C2F0u;
label_18c2f0:
    // 0x18c2f0: 0x8e020010  lw          $v0, 0x10($s0)
    ctx->pc = 0x18c2f0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x18c2f4: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x18c2f4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x18c2f8: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x18c2f8u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x18c2fc: 0x3e00008  jr          $ra
    ctx->pc = 0x18C2FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x18C300u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18C2FCu;
        // 0x18c300: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x18C2FCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x18C304u;
    // 0x18c304: 0x0  nop
    ctx->pc = 0x18c304u;
    // NOP
    // 0x18c308: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x18c308u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x18c30c: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x18c30cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x18c310: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x18c310u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x18c314: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x18c314u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x18c318: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x18c318u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18c31c: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x18c31cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
    // 0x18c320: 0x24110007  addiu       $s1, $zero, 0x7
    ctx->pc = 0x18c320u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x18c324: 0x2412ffff  addiu       $s2, $zero, -0x1
    ctx->pc = 0x18c324u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_18c328:
    // 0x18c328: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x18c328u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18c32c: 0xc062f4a  jal         func_18BD28
    ctx->pc = 0x18C32Cu;
    SET_GPR_U32(ctx, 31, 0x18C334u);
    ctx->pc = 0x18C330u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18C32Cu;
    // 0x18c330: 0x2631ffff  addiu       $s1, $s1, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x18BD28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18BD28u, 0x18C32Cu, 0x18C334u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18C334u;
label_18c334:
    // 0x18c334: 0x1632fffc  bne         $s1, $s2, . + 4 + (-0x4 << 2)
    ctx->pc = 0x18C334u;
    {
        const bool branch_taken_0x18c334 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 18));
        ctx->pc = 0x18C338u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18C334u;
        // 0x18c338: 0x26102000  addiu       $s0, $s0, 0x2000 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 8192));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18c334) {
            ctx->pc = 0x18C328u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_18c328;
        }
    }
    ctx->pc = 0x18C33Cu;
    // 0x18c33c: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x18c33cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x18c340: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x18c340u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x18c344: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x18c344u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x18c348: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x18c348u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x18c34c: 0x3e00008  jr          $ra
    ctx->pc = 0x18C34Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x18C350u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18C34Cu;
        // 0x18c350: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x18C34Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x18C354u;
    // 0x18c354: 0x0  nop
    ctx->pc = 0x18c354u;
    // NOP
    ctx->pc = 0x18c358u;
}
