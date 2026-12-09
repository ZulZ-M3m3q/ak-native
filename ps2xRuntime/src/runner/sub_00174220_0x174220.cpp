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

// Function: sub_00174220
// Address: 0x174220 - 0x174410
void sub_00174220_0x174220(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00174220_0x174220");
#endif

    switch (ctx->pc) {
        case 0x17427cu: goto label_17427c;
        case 0x17429cu: goto label_17429c;
        case 0x1742b0u: goto label_1742b0;
        case 0x1742d0u: goto label_1742d0;
        case 0x1742d8u: goto label_1742d8;
        case 0x174328u: goto label_174328;
        case 0x174368u: goto label_174368;
        case 0x1743acu: goto label_1743ac;
        case 0x1743ecu: goto label_1743ec;
        default: break;
    }

    ctx->pc = 0x174220u;

    // 0x174220: 0x240f000c  addiu       $t7, $zero, 0xC
    ctx->pc = 0x174220u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x174224: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x174224u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x174228: 0xaf7818  mult        $t7, $a1, $t7
    ctx->pc = 0x174228u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 15, (int32_t)result); }
    // 0x17422c: 0xffb40040  sd          $s4, 0x40($sp)
    ctx->pc = 0x17422cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 20));
    // 0x174230: 0xffb00020  sd          $s0, 0x20($sp)
    ctx->pc = 0x174230u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 16));
    // 0x174234: 0x3a0382d  daddu       $a3, $sp, $zero
    ctx->pc = 0x174234u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x174238: 0xffb30038  sd          $s3, 0x38($sp)
    ctx->pc = 0x174238u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 56), GPR_U64(ctx, 19));
    // 0x17423c: 0xffb10028  sd          $s1, 0x28($sp)
    ctx->pc = 0x17423cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 17));
    // 0x174240: 0xffb20030  sd          $s2, 0x30($sp)
    ctx->pc = 0x174240u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 18));
    // 0x174244: 0x8fa021  addu        $s4, $a0, $t7
    ctx->pc = 0x174244u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 15)));
    // 0x174248: 0xafa60008  sw          $a2, 0x8($sp)
    ctx->pc = 0x174248u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 6));
    // 0x17424c: 0x26900074  addiu       $s0, $s4, 0x74
    ctx->pc = 0x17424cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 20), 116));
    // 0x174250: 0xffbf0048  sd          $ra, 0x48($sp)
    ctx->pc = 0x174250u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 72), GPR_U64(ctx, 31));
    // 0x174254: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x174254u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x174258: 0xafa50000  sw          $a1, 0x0($sp)
    ctx->pc = 0x174258u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 5));
    // 0x17425c: 0x240fffff  addiu       $t7, $zero, -0x1
    ctx->pc = 0x17425cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x174260: 0xafa40004  sw          $a0, 0x4($sp)
    ctx->pc = 0x174260u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 4));
    // 0x174264: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x174264u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x174268: 0x27a60010  addiu       $a2, $sp, 0x10
    ctx->pc = 0x174268u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x17426c: 0x8e050004  lw          $a1, 0x4($s0)
    ctx->pc = 0x17426cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x174270: 0x8e840074  lw          $a0, 0x74($s4)
    ctx->pc = 0x174270u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 116)));
    // 0x174274: 0xc09246a  jal         func_2491A8
    ctx->pc = 0x174274u;
    SET_GPR_U32(ctx, 31, 0x17427Cu);
    ctx->pc = 0x174278u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x174274u;
    // 0x174278: 0xafaf0010  sw          $t7, 0x10($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2491A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2491A8u, 0x174274u, 0x17427Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17427Cu;
label_17427c:
    // 0x17427c: 0x8e0f0004  lw          $t7, 0x4($s0)
    ctx->pc = 0x17427cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x174280: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x174280u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x174284: 0x104f0012  beq         $v0, $t7, . + 4 + (0x12 << 2)
    ctx->pc = 0x174284u;
    {
        const bool branch_taken_0x174284 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 15));
        ctx->pc = 0x174288u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x174284u;
        // 0x174288: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x174284) {
            ctx->pc = 0x1742D0u;
            goto label_1742d0;
        }
    }
    ctx->pc = 0x17428Cu;
    // 0x17428c: 0x8e640000  lw          $a0, 0x0($s3)
    ctx->pc = 0x17428cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x174290: 0x8c4f0000  lw          $t7, 0x0($v0)
    ctx->pc = 0x174290u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x174294: 0xc08057d  jal         func_2015F4
    ctx->pc = 0x174294u;
    SET_GPR_U32(ctx, 31, 0x17429Cu);
    ctx->pc = 0x174298u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x174294u;
    // 0x174298: 0x8f2021  addu        $a0, $a0, $t7 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 15)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2015F4u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2015F4u, 0x174294u, 0x17429Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17429Cu;
label_17429c:
    // 0x17429c: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x17429Cu;
    {
        const bool branch_taken_0x17429c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1742A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17429Cu;
        // 0x1742a0: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x17429c) {
            ctx->pc = 0x1742B0u;
            goto label_1742b0;
        }
    }
    ctx->pc = 0x1742A4u;
    // 0x1742a4: 0x8e8f0074  lw          $t7, 0x74($s4)
    ctx->pc = 0x1742a4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 116)));
    // 0x1742a8: 0x24f7823  subu        $t7, $s2, $t7
    ctx->pc = 0x1742a8u;
    SET_GPR_S32(ctx, 15, (int32_t)SUB32(GPR_U32(ctx, 18), GPR_U32(ctx, 15)));
    // 0x1742ac: 0xf1083  sra         $v0, $t7, 2
    ctx->pc = 0x1742acu;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 15), 2));
label_1742b0:
    // 0x1742b0: 0xdfb00020  ld          $s0, 0x20($sp)
    ctx->pc = 0x1742b0u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1742b4: 0xdfb10028  ld          $s1, 0x28($sp)
    ctx->pc = 0x1742b4u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1742b8: 0xdfb20030  ld          $s2, 0x30($sp)
    ctx->pc = 0x1742b8u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1742bc: 0xdfb30038  ld          $s3, 0x38($sp)
    ctx->pc = 0x1742bcu;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x1742c0: 0xdfb40040  ld          $s4, 0x40($sp)
    ctx->pc = 0x1742c0u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1742c4: 0xdfbf0048  ld          $ra, 0x48($sp)
    ctx->pc = 0x1742c4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x1742c8: 0x3e00008  jr          $ra
    ctx->pc = 0x1742C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1742CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1742C8u;
        // 0x1742cc: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1742C8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1742D0u;
label_1742d0:
    // 0x1742d0: 0x1000fff7  b           . + 4 + (-0x9 << 2)
    ctx->pc = 0x1742D0u;
    {
        const bool branch_taken_0x1742d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1742D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1742D0u;
        // 0x1742d4: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1742d0) {
            ctx->pc = 0x1742B0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1742b0;
        }
    }
    ctx->pc = 0x1742D8u;
label_1742d8:
    // 0x1742d8: 0xac850000  sw          $a1, 0x0($a0)
    ctx->pc = 0x1742d8u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 5));
    // 0x1742dc: 0x248b0008  addiu       $t3, $a0, 0x8
    ctx->pc = 0x1742dcu;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
    // 0x1742e0: 0xac860004  sw          $a2, 0x4($a0)
    ctx->pc = 0x1742e0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 6));
    // 0x1742e4: 0x248a0014  addiu       $t2, $a0, 0x14
    ctx->pc = 0x1742e4u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 4), 20));
    // 0x1742e8: 0xac800008  sw          $zero, 0x8($a0)
    ctx->pc = 0x1742e8u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 0));
    // 0x1742ec: 0xad600004  sw          $zero, 0x4($t3)
    ctx->pc = 0x1742ecu;
    WRITE32(ADD32(GPR_U32(ctx, 11), 4), GPR_U32(ctx, 0));
    // 0x1742f0: 0xad600008  sw          $zero, 0x8($t3)
    ctx->pc = 0x1742f0u;
    WRITE32(ADD32(GPR_U32(ctx, 11), 8), GPR_U32(ctx, 0));
    // 0x1742f4: 0xad400004  sw          $zero, 0x4($t2)
    ctx->pc = 0x1742f4u;
    WRITE32(ADD32(GPR_U32(ctx, 10), 4), GPR_U32(ctx, 0));
    // 0x1742f8: 0xad400008  sw          $zero, 0x8($t2)
    ctx->pc = 0x1742f8u;
    WRITE32(ADD32(GPR_U32(ctx, 10), 8), GPR_U32(ctx, 0));
    // 0x1742fc: 0xac800014  sw          $zero, 0x14($a0)
    ctx->pc = 0x1742fcu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 20), GPR_U32(ctx, 0));
    // 0x174300: 0x8c8e0004  lw          $t6, 0x4($a0)
    ctx->pc = 0x174300u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x174304: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x174304u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x174308: 0x8dcc000c  lw          $t4, 0xC($t6)
    ctx->pc = 0x174308u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 12)));
    // 0x17430c: 0x8ded0000  lw          $t5, 0x0($t7)
    ctx->pc = 0x17430cu;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x174310: 0x8dc90010  lw          $t1, 0x10($t6)
    ctx->pc = 0x174310u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 16)));
    // 0x174314: 0x8c8f0008  lw          $t7, 0x8($a0)
    ctx->pc = 0x174314u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x174318: 0x8d6e0004  lw          $t6, 0x4($t3)
    ctx->pc = 0x174318u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 11), 4)));
    // 0x17431c: 0x11ee0009  beq         $t7, $t6, . + 4 + (0x9 << 2)
    ctx->pc = 0x17431Cu;
    {
        const bool branch_taken_0x17431c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 14));
        ctx->pc = 0x174320u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17431Cu;
        // 0x174320: 0x1ac6821  addu        $t5, $t5, $t4 (Delay Slot)
        SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), GPR_U32(ctx, 12)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x17431c) {
            ctx->pc = 0x174344u;
            goto label_174344;
        }
    }
    ctx->pc = 0x174324u;
    // 0x174324: 0x25ef0008  addiu       $t7, $t7, 0x8
    ctx->pc = 0x174324u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 8));
label_174328:
    // 0x174328: 0x0  nop
    ctx->pc = 0x174328u;
    // NOP
    // 0x17432c: 0x0  nop
    ctx->pc = 0x17432cu;
    // NOP
    // 0x174330: 0x0  nop
    ctx->pc = 0x174330u;
    // NOP
    // 0x174334: 0x0  nop
    ctx->pc = 0x174334u;
    // NOP
    // 0x174338: 0x0  nop
    ctx->pc = 0x174338u;
    // NOP
    // 0x17433c: 0x15eefffa  bne         $t7, $t6, . + 4 + (-0x6 << 2)
    ctx->pc = 0x17433Cu;
    {
        const bool branch_taken_0x17433c = (GPR_U64(ctx, 15) != GPR_U64(ctx, 14));
        ctx->pc = 0x174340u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17433Cu;
        // 0x174340: 0x25ef0008  addiu       $t7, $t7, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x17433c) {
            ctx->pc = 0x174328u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_174328;
        }
    }
    ctx->pc = 0x174344u;
label_174344:
    // 0x174344: 0xad6d0000  sw          $t5, 0x0($t3)
    ctx->pc = 0x174344u;
    WRITE32(ADD32(GPR_U32(ctx, 11), 0), GPR_U32(ctx, 13));
    // 0x174348: 0x978c0  sll         $t7, $t1, 3
    ctx->pc = 0x174348u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 9), 3));
    // 0x17434c: 0xad690008  sw          $t1, 0x8($t3)
    ctx->pc = 0x17434cu;
    WRITE32(ADD32(GPR_U32(ctx, 11), 8), GPR_U32(ctx, 9));
    // 0x174350: 0x8c8e0008  lw          $t6, 0x8($a0)
    ctx->pc = 0x174350u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x174354: 0x1cf7021  addu        $t6, $t6, $t7
    ctx->pc = 0x174354u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x174358: 0x1cd782b  sltu        $t7, $t6, $t5
    ctx->pc = 0x174358u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 14) < (uint64_t)GPR_U64(ctx, 13)) ? 1 : 0);
    // 0x17435c: 0x11e00009  beqz        $t7, . + 4 + (0x9 << 2)
    ctx->pc = 0x17435Cu;
    {
        const bool branch_taken_0x17435c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x174360u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17435Cu;
        // 0x174360: 0xad6e0004  sw          $t6, 0x4($t3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 11), 4), GPR_U32(ctx, 14));
        ctx->in_delay_slot = false;
        if (branch_taken_0x17435c) {
            ctx->pc = 0x174384u;
            goto label_174384;
        }
    }
    ctx->pc = 0x174364u;
    // 0x174364: 0x25ce0008  addiu       $t6, $t6, 0x8
    ctx->pc = 0x174364u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 8));
label_174368:
    // 0x174368: 0x0  nop
    ctx->pc = 0x174368u;
    // NOP
    // 0x17436c: 0x0  nop
    ctx->pc = 0x17436cu;
    // NOP
    // 0x174370: 0x0  nop
    ctx->pc = 0x174370u;
    // NOP
    // 0x174374: 0x0  nop
    ctx->pc = 0x174374u;
    // NOP
    // 0x174378: 0x0  nop
    ctx->pc = 0x174378u;
    // NOP
    // 0x17437c: 0x15cdfffa  bne         $t6, $t5, . + 4 + (-0x6 << 2)
    ctx->pc = 0x17437Cu;
    {
        const bool branch_taken_0x17437c = (GPR_U64(ctx, 14) != GPR_U64(ctx, 13));
        ctx->pc = 0x174380u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17437Cu;
        // 0x174380: 0x25ce0008  addiu       $t6, $t6, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x17437c) {
            ctx->pc = 0x174368u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_174368;
        }
    }
    ctx->pc = 0x174384u;
label_174384:
    // 0x174384: 0x8c8e0004  lw          $t6, 0x4($a0)
    ctx->pc = 0x174384u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x174388: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x174388u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x17438c: 0x8dcc0004  lw          $t4, 0x4($t6)
    ctx->pc = 0x17438cu;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4)));
    // 0x174390: 0x8ded0000  lw          $t5, 0x0($t7)
    ctx->pc = 0x174390u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x174394: 0x8dcb0008  lw          $t3, 0x8($t6)
    ctx->pc = 0x174394u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 8)));
    // 0x174398: 0x8c8f0014  lw          $t7, 0x14($a0)
    ctx->pc = 0x174398u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 20)));
    // 0x17439c: 0x8d4e0004  lw          $t6, 0x4($t2)
    ctx->pc = 0x17439cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 4)));
    // 0x1743a0: 0x11ee0009  beq         $t7, $t6, . + 4 + (0x9 << 2)
    ctx->pc = 0x1743A0u;
    {
        const bool branch_taken_0x1743a0 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 14));
        ctx->pc = 0x1743A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1743A0u;
        // 0x1743a4: 0x1ac6821  addu        $t5, $t5, $t4 (Delay Slot)
        SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), GPR_U32(ctx, 12)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1743a0) {
            ctx->pc = 0x1743C8u;
            goto label_1743c8;
        }
    }
    ctx->pc = 0x1743A8u;
    // 0x1743a8: 0x25ef0008  addiu       $t7, $t7, 0x8
    ctx->pc = 0x1743a8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 8));
label_1743ac:
    // 0x1743ac: 0x0  nop
    ctx->pc = 0x1743acu;
    // NOP
    // 0x1743b0: 0x0  nop
    ctx->pc = 0x1743b0u;
    // NOP
    // 0x1743b4: 0x0  nop
    ctx->pc = 0x1743b4u;
    // NOP
    // 0x1743b8: 0x0  nop
    ctx->pc = 0x1743b8u;
    // NOP
    // 0x1743bc: 0x0  nop
    ctx->pc = 0x1743bcu;
    // NOP
    // 0x1743c0: 0x15eefffa  bne         $t7, $t6, . + 4 + (-0x6 << 2)
    ctx->pc = 0x1743C0u;
    {
        const bool branch_taken_0x1743c0 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 14));
        ctx->pc = 0x1743C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1743C0u;
        // 0x1743c4: 0x25ef0008  addiu       $t7, $t7, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1743c0) {
            ctx->pc = 0x1743ACu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1743ac;
        }
    }
    ctx->pc = 0x1743C8u;
label_1743c8:
    // 0x1743c8: 0xad4d0000  sw          $t5, 0x0($t2)
    ctx->pc = 0x1743c8u;
    WRITE32(ADD32(GPR_U32(ctx, 10), 0), GPR_U32(ctx, 13));
    // 0x1743cc: 0xb78c0  sll         $t7, $t3, 3
    ctx->pc = 0x1743ccu;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 11), 3));
    // 0x1743d0: 0xad4b0008  sw          $t3, 0x8($t2)
    ctx->pc = 0x1743d0u;
    WRITE32(ADD32(GPR_U32(ctx, 10), 8), GPR_U32(ctx, 11));
    // 0x1743d4: 0x8c8e0014  lw          $t6, 0x14($a0)
    ctx->pc = 0x1743d4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 20)));
    // 0x1743d8: 0x1cf2021  addu        $a0, $t6, $t7
    ctx->pc = 0x1743d8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x1743dc: 0x8d782b  sltu        $t7, $a0, $t5
    ctx->pc = 0x1743dcu;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 13)) ? 1 : 0);
    // 0x1743e0: 0x11e00009  beqz        $t7, . + 4 + (0x9 << 2)
    ctx->pc = 0x1743E0u;
    {
        const bool branch_taken_0x1743e0 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1743E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1743E0u;
        // 0x1743e4: 0xad440004  sw          $a0, 0x4($t2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 10), 4), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1743e0) {
            ctx->pc = 0x174408u;
            goto label_174408;
        }
    }
    ctx->pc = 0x1743E8u;
    // 0x1743e8: 0x24840008  addiu       $a0, $a0, 0x8
    ctx->pc = 0x1743e8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
label_1743ec:
    // 0x1743ec: 0x0  nop
    ctx->pc = 0x1743ecu;
    // NOP
    // 0x1743f0: 0x0  nop
    ctx->pc = 0x1743f0u;
    // NOP
    // 0x1743f4: 0x0  nop
    ctx->pc = 0x1743f4u;
    // NOP
    // 0x1743f8: 0x0  nop
    ctx->pc = 0x1743f8u;
    // NOP
    // 0x1743fc: 0x0  nop
    ctx->pc = 0x1743fcu;
    // NOP
    // 0x174400: 0x548dfffa  bnel        $a0, $t5, . + 4 + (-0x6 << 2)
    ctx->pc = 0x174400u;
    {
        const bool branch_taken_0x174400 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 13));
        if (branch_taken_0x174400) {
            ctx->pc = 0x174404u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x174400u;
            // 0x174404: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1743ECu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1743ec;
        }
    }
    ctx->pc = 0x174408u;
label_174408:
    // 0x174408: 0x3e00008  jr          $ra
    ctx->pc = 0x174408u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x174408u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x174410u;
}
