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

// Function: sub_00166130
// Address: 0x166130 - 0x166370
void sub_00166130_0x166130(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00166130_0x166130");
#endif

    switch (ctx->pc) {
        case 0x166158u: goto label_166158;
        case 0x166160u: goto label_166160;
        case 0x166164u: goto label_166164;
        case 0x166180u: goto label_166180;
        case 0x1661a4u: goto label_1661a4;
        case 0x1661d0u: goto label_1661d0;
        case 0x1661e8u: goto label_1661e8;
        case 0x166200u: goto label_166200;
        case 0x166248u: goto label_166248;
        case 0x16626cu: goto label_16626c;
        case 0x166274u: goto label_166274;
        case 0x16627cu: goto label_16627c;
        case 0x1662b8u: goto label_1662b8;
        case 0x1662c4u: goto label_1662c4;
        case 0x1662ccu: goto label_1662cc;
        case 0x1662e4u: goto label_1662e4;
        case 0x1662ecu: goto label_1662ec;
        case 0x1662f4u: goto label_1662f4;
        case 0x166308u: goto label_166308;
        case 0x166318u: goto label_166318;
        case 0x16633cu: goto label_16633c;
        case 0x166368u: goto label_166368;
        default: break;
    }

    ctx->pc = 0x166130u;

    // 0x166130: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x166130u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x166134: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x166134u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x166138: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x166138u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x16613c: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x16613cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x166140: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x166140u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
    // 0x166144: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x166144u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x166148: 0x1480000d  bnez        $a0, . + 4 + (0xD << 2)
    ctx->pc = 0x166148u;
    {
        const bool branch_taken_0x166148 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x16614Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x166148u;
        // 0x16614c: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x166148) {
            ctx->pc = 0x166180u;
            goto label_166180;
        }
    }
    ctx->pc = 0x166150u;
    // 0x166150: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x166150u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
    // 0x166154: 0x2484a348  addiu       $a0, $a0, -0x5CB8
    ctx->pc = 0x166154u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294943560));
label_166158:
    // 0x166158: 0xc0594ae  jal         func_1652B8
    ctx->pc = 0x166158u;
    SET_GPR_U32(ctx, 31, 0x166160u);
    ctx->pc = 0x1652B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1652B8u, 0x166158u, 0x166160u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x166160u;
label_166160:
    // 0x166160: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x166160u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_166164:
    // 0x166164: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x166164u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x166168: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x166168u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x16616c: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x16616cu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x166170: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x166170u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x166174: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x166174u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x166178: 0x3e00008  jr          $ra
    ctx->pc = 0x166178u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x16617Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x166178u;
        // 0x16617c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x166178u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x166180u;
label_166180:
    // 0x166180: 0x14a00008  bnez        $a1, . + 4 + (0x8 << 2)
    ctx->pc = 0x166180u;
    {
        const bool branch_taken_0x166180 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x166184u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x166180u;
        // 0x166184: 0x24af00ff  addiu       $t7, $a1, 0xFF (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 5), 255));
        ctx->in_delay_slot = false;
        if (branch_taken_0x166180) {
            ctx->pc = 0x1661A4u;
            goto label_1661a4;
        }
    }
    ctx->pc = 0x166188u;
    // 0x166188: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x166188u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x16618c: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x16618cu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x166190: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x166190u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x166194: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x166194u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x166198: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x166198u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x16619c: 0x80598dc  j           func_166370
    ctx->pc = 0x16619Cu;
    ctx->pc = 0x1661A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16619Cu;
    // 0x1661a0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x166370u;
    sub_00166370_0x166370(rdram, ctx, runtime); return;
    ctx->pc = 0x1661A4u;
label_1661a4:
    // 0x1661a4: 0x8c93000c  lw          $s3, 0xC($a0)
    ctx->pc = 0x1661a4u;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x1661a8: 0x29ee0000  slti        $t6, $t7, 0x0
    ctx->pc = 0x1661a8u;
    SET_GPR_U64(ctx, 14, ((int64_t)GPR_S64(ctx, 15) < (int64_t)(int32_t)0) ? 1 : 0);
    // 0x1661ac: 0x24ad01fe  addiu       $t5, $a1, 0x1FE
    ctx->pc = 0x1661acu;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 5), 510));
    // 0x1661b0: 0x1ae780b  movn        $t7, $t5, $t6
    ctx->pc = 0x1661b0u;
    if (GPR_U64(ctx, 14) != 0) SET_GPR_VEC(ctx, 15, GPR_VEC(ctx, 13));
    // 0x1661b4: 0xf7a03  sra         $t7, $t7, 8
    ctx->pc = 0x1661b4u;
    SET_GPR_S32(ctx, 15, SRA32(GPR_S32(ctx, 15), 8));
    // 0x1661b8: 0x240e0002  addiu       $t6, $zero, 0x2
    ctx->pc = 0x1661b8u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1661bc: 0x126e0004  beq         $s3, $t6, . + 4 + (0x4 << 2)
    ctx->pc = 0x1661BCu;
    {
        const bool branch_taken_0x1661bc = (GPR_U64(ctx, 19) == GPR_U64(ctx, 14));
        ctx->pc = 0x1661C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1661BCu;
        // 0x1661c0: 0xf8200  sll         $s0, $t7, 8 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 15), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1661bc) {
            ctx->pc = 0x1661D0u;
            goto label_1661d0;
        }
    }
    ctx->pc = 0x1661C4u;
    // 0x1661c4: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x1661c4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
    // 0x1661c8: 0x1000ffe3  b           . + 4 + (-0x1D << 2)
    ctx->pc = 0x1661C8u;
    {
        const bool branch_taken_0x1661c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1661CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1661C8u;
        // 0x1661cc: 0x2484a378  addiu       $a0, $a0, -0x5C88 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294943608));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1661c8) {
            ctx->pc = 0x166158u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_166158;
        }
    }
    ctx->pc = 0x1661D0u;
label_1661d0:
    // 0x1661d0: 0x8c8d0004  lw          $t5, 0x4($a0)
    ctx->pc = 0x1661d0u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x1661d4: 0x15b00004  bne         $t5, $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1661D4u;
    {
        const bool branch_taken_0x1661d4 = (GPR_U64(ctx, 13) != GPR_U64(ctx, 16));
        ctx->pc = 0x1661D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1661D4u;
        // 0x1661d8: 0x8f8c9388  lw          $t4, -0x6C78($gp) (Delay Slot)
        SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939528)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1661d4) {
            ctx->pc = 0x1661E8u;
            goto label_1661e8;
        }
    }
    ctx->pc = 0x1661DCu;
    // 0x1661dc: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x1661dcu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
    // 0x1661e0: 0x1000ffdd  b           . + 4 + (-0x23 << 2)
    ctx->pc = 0x1661E0u;
    {
        const bool branch_taken_0x1661e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1661E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1661E0u;
        // 0x1661e4: 0x2484a3a8  addiu       $a0, $a0, -0x5C58 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294943656));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1661e0) {
            ctx->pc = 0x166158u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_166158;
        }
    }
    ctx->pc = 0x1661E8u;
label_1661e8:
    // 0x1661e8: 0x8d8f0004  lw          $t7, 0x4($t4)
    ctx->pc = 0x1661e8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 4)));
    // 0x1661ec: 0x148f0004  bne         $a0, $t7, . + 4 + (0x4 << 2)
    ctx->pc = 0x1661ECu;
    {
        const bool branch_taken_0x1661ec = (GPR_U64(ctx, 4) != GPR_U64(ctx, 15));
        ctx->pc = 0x1661F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1661ECu;
        // 0x1661f0: 0x1b0782a  slt         $t7, $t5, $s0 (Delay Slot)
        SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 13) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1661ec) {
            ctx->pc = 0x166200u;
            goto label_166200;
        }
    }
    ctx->pc = 0x1661F4u;
    // 0x1661f4: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x1661f4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
    // 0x1661f8: 0x1000ffd7  b           . + 4 + (-0x29 << 2)
    ctx->pc = 0x1661F8u;
    {
        const bool branch_taken_0x1661f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1661FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1661F8u;
        // 0x1661fc: 0x2484a3d8  addiu       $a0, $a0, -0x5C28 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294943704));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1661f8) {
            ctx->pc = 0x166158u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_166158;
        }
    }
    ctx->pc = 0x166200u;
label_166200:
    // 0x166200: 0x11e0003c  beqz        $t7, . + 4 + (0x3C << 2)
    ctx->pc = 0x166200u;
    {
        const bool branch_taken_0x166200 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x166204u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x166200u;
        // 0x166204: 0x240f0001  addiu       $t7, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x166200) {
            ctx->pc = 0x1662F4u;
            goto label_1662f4;
        }
    }
    ctx->pc = 0x166208u;
    // 0x166208: 0x8c840054  lw          $a0, 0x54($a0)
    ctx->pc = 0x166208u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 84)));
    // 0x16620c: 0x8c8e000c  lw          $t6, 0xC($a0)
    ctx->pc = 0x16620cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x166210: 0x15cf002c  bne         $t6, $t7, . + 4 + (0x2C << 2)
    ctx->pc = 0x166210u;
    {
        const bool branch_taken_0x166210 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 15));
        ctx->pc = 0x166214u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x166210u;
        // 0x166214: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x166210) {
            ctx->pc = 0x1662C4u;
            goto label_1662c4;
        }
    }
    ctx->pc = 0x166218u;
    // 0x166218: 0x10800027  beqz        $a0, . + 4 + (0x27 << 2)
    ctx->pc = 0x166218u;
    {
        const bool branch_taken_0x166218 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x16621Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x166218u;
        // 0x16621c: 0x20d6823  subu        $t5, $s0, $t5 (Delay Slot)
        SET_GPR_S32(ctx, 13, (int32_t)SUB32(GPR_U32(ctx, 16), GPR_U32(ctx, 13)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x166218) {
            ctx->pc = 0x1662B8u;
            goto label_1662b8;
        }
    }
    ctx->pc = 0x166220u;
    // 0x166220: 0x8c8b0004  lw          $t3, 0x4($a0)
    ctx->pc = 0x166220u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x166224: 0x156d0015  bne         $t3, $t5, . + 4 + (0x15 << 2)
    ctx->pc = 0x166224u;
    {
        const bool branch_taken_0x166224 = (GPR_U64(ctx, 11) != GPR_U64(ctx, 13));
        ctx->pc = 0x166228u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x166224u;
        // 0x166228: 0x1ab782a  slt         $t7, $t5, $t3 (Delay Slot)
        SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 13) < (int64_t)GPR_S64(ctx, 11)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x166224) {
            ctx->pc = 0x16627Cu;
            goto label_16627c;
        }
    }
    ctx->pc = 0x16622Cu;
    // 0x16622c: 0x8d8f000c  lw          $t7, 0xC($t4)
    ctx->pc = 0x16622cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 12)));
    // 0x166230: 0x148f0003  bne         $a0, $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x166230u;
    {
        const bool branch_taken_0x166230 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 15));
        if (branch_taken_0x166230) {
            ctx->pc = 0x166240u;
            goto label_166240;
        }
    }
    ctx->pc = 0x166238u;
    // 0x166238: 0x8c8f005c  lw          $t7, 0x5C($a0)
    ctx->pc = 0x166238u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 92)));
    // 0x16623c: 0xad8f000c  sw          $t7, 0xC($t4)
    ctx->pc = 0x16623cu;
    WRITE32(ADD32(GPR_U32(ctx, 12), 12), GPR_U32(ctx, 15));
label_166240:
    // 0x166240: 0xc059712  jal         func_165C48
    ctx->pc = 0x166240u;
    SET_GPR_U32(ctx, 31, 0x166248u);
    ctx->pc = 0x166244u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x166240u;
    // 0x166244: 0xae300004  sw          $s0, 0x4($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x165C48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x165C48u, 0x166240u, 0x166248u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x166248u;
label_166248:
    // 0x166248: 0x8f8d9388  lw          $t5, -0x6C78($gp)
    ctx->pc = 0x166248u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939528)));
    // 0x16624c: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x16624cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
    // 0x166250: 0x2484a410  addiu       $a0, $a0, -0x5BF0
    ctx->pc = 0x166250u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294943760));
    // 0x166254: 0x8dae0028  lw          $t6, 0x28($t5)
    ctx->pc = 0x166254u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 40)));
    // 0x166258: 0x8daf002c  lw          $t7, 0x2C($t5)
    ctx->pc = 0x166258u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 44)));
    // 0x16625c: 0x25ceffff  addiu       $t6, $t6, -0x1
    ctx->pc = 0x16625cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294967295));
    // 0x166260: 0x25ef0001  addiu       $t7, $t7, 0x1
    ctx->pc = 0x166260u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 1));
    // 0x166264: 0xadae0028  sw          $t6, 0x28($t5)
    ctx->pc = 0x166264u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 40), GPR_U32(ctx, 14));
    // 0x166268: 0xadaf002c  sw          $t7, 0x2C($t5)
    ctx->pc = 0x166268u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 44), GPR_U32(ctx, 15));
label_16626c:
    // 0x16626c: 0xc0594ae  jal         func_1652B8
    ctx->pc = 0x16626Cu;
    SET_GPR_U32(ctx, 31, 0x166274u);
    ctx->pc = 0x1652B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1652B8u, 0x16626Cu, 0x166274u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x166274u;
label_166274:
    // 0x166274: 0x1000ffbb  b           . + 4 + (-0x45 << 2)
    ctx->pc = 0x166274u;
    {
        const bool branch_taken_0x166274 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x166278u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x166274u;
        // 0x166278: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x166274) {
            ctx->pc = 0x166164u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_166164;
        }
    }
    ctx->pc = 0x16627Cu;
label_16627c:
    // 0x16627c: 0x51e0000f  beql        $t7, $zero, . + 4 + (0xF << 2)
    ctx->pc = 0x16627Cu;
    {
        const bool branch_taken_0x16627c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x16627c) {
            ctx->pc = 0x166280u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x16627Cu;
            // 0x166280: 0x3c040037  lui         $a0, 0x37 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1662BCu;
            goto label_1662bc;
        }
    }
    ctx->pc = 0x166284u;
    // 0x166284: 0x8d8e0010  lw          $t6, 0x10($t4)
    ctx->pc = 0x166284u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 16)));
    // 0x166288: 0x8dcf0054  lw          $t7, 0x54($t6)
    ctx->pc = 0x166288u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 84)));
    // 0x16628c: 0x11e0ffb5  beqz        $t7, . + 4 + (-0x4B << 2)
    ctx->pc = 0x16628Cu;
    {
        const bool branch_taken_0x16628c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x166290u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16628Cu;
        // 0x166290: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16628c) {
            ctx->pc = 0x166164u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_166164;
        }
    }
    ctx->pc = 0x166294u;
    // 0x166294: 0x8e2e0000  lw          $t6, 0x0($s1)
    ctx->pc = 0x166294u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x166298: 0x16d7823  subu        $t7, $t3, $t5
    ctx->pc = 0x166298u;
    SET_GPR_S32(ctx, 15, (int32_t)SUB32(GPR_U32(ctx, 11), GPR_U32(ctx, 13)));
    // 0x16629c: 0xac8f0004  sw          $t7, 0x4($a0)
    ctx->pc = 0x16629cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 15));
    // 0x1662a0: 0x1d07021  addu        $t6, $t6, $s0
    ctx->pc = 0x1662a0u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 16)));
    // 0x1662a4: 0xac8e0000  sw          $t6, 0x0($a0)
    ctx->pc = 0x1662a4u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 14));
    // 0x1662a8: 0xae300004  sw          $s0, 0x4($s1)
    ctx->pc = 0x1662a8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 16));
    // 0x1662ac: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x1662acu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
    // 0x1662b0: 0x1000ffee  b           . + 4 + (-0x12 << 2)
    ctx->pc = 0x1662B0u;
    {
        const bool branch_taken_0x1662b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1662B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1662B0u;
        // 0x1662b4: 0x2484a410  addiu       $a0, $a0, -0x5BF0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294943760));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1662b0) {
            ctx->pc = 0x16626Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_16626c;
        }
    }
    ctx->pc = 0x1662B8u;
label_1662b8:
    // 0x1662b8: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x1662b8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
label_1662bc:
    // 0x1662bc: 0x1000ffa6  b           . + 4 + (-0x5A << 2)
    ctx->pc = 0x1662BCu;
    {
        const bool branch_taken_0x1662bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1662C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1662BCu;
        // 0x1662c0: 0x2484a420  addiu       $a0, $a0, -0x5BE0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294943776));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1662bc) {
            ctx->pc = 0x166158u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_166158;
        }
    }
    ctx->pc = 0x1662C4u;
label_1662c4:
    // 0x1662c4: 0xc059830  jal         func_1660C0
    ctx->pc = 0x1662C4u;
    SET_GPR_U32(ctx, 31, 0x1662CCu);
    ctx->pc = 0x1662C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1662C4u;
    // 0x1662c8: 0x26240010  addiu       $a0, $s1, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1660C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1660C0u, 0x1662C4u, 0x1662CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1662CCu;
label_1662cc:
    // 0x1662cc: 0x1040fffa  beqz        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x1662CCu;
    {
        const bool branch_taken_0x1662cc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1662D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1662CCu;
        // 0x1662d0: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1662cc) {
            ctx->pc = 0x1662B8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1662b8;
        }
    }
    ctx->pc = 0x1662D4u;
    // 0x1662d4: 0x8e250000  lw          $a1, 0x0($s1)
    ctx->pc = 0x1662d4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x1662d8: 0x8e260004  lw          $a2, 0x4($s1)
    ctx->pc = 0x1662d8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x1662dc: 0xc07ff43  jal         func_1FFD0C
    ctx->pc = 0x1662DCu;
    SET_GPR_U32(ctx, 31, 0x1662E4u);
    ctx->pc = 0x1662E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1662DCu;
    // 0x1662e0: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FFD0Cu;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FFD0Cu, 0x1662DCu, 0x1662E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1662E4u;
label_1662e4:
    // 0x1662e4: 0xc0598dc  jal         func_166370
    ctx->pc = 0x1662E4u;
    SET_GPR_U32(ctx, 31, 0x1662ECu);
    ctx->pc = 0x1662E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1662E4u;
    // 0x1662e8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x166370u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166370u, 0x1662E4u, 0x1662ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1662ECu;
label_1662ec:
    // 0x1662ec: 0x1000ff9d  b           . + 4 + (-0x63 << 2)
    ctx->pc = 0x1662ECu;
    {
        const bool branch_taken_0x1662ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1662F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1662ECu;
        // 0x1662f0: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1662ec) {
            ctx->pc = 0x166164u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_166164;
        }
    }
    ctx->pc = 0x1662F4u;
label_1662f4:
    // 0x1662f4: 0x20d782a  slt         $t7, $s0, $t5
    ctx->pc = 0x1662f4u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 13)) ? 1 : 0);
    // 0x1662f8: 0x51e0001b  beql        $t7, $zero, . + 4 + (0x1B << 2)
    ctx->pc = 0x1662F8u;
    {
        const bool branch_taken_0x1662f8 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x1662f8) {
            ctx->pc = 0x1662FCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1662F8u;
            // 0x1662fc: 0x3c040037  lui         $a0, 0x37 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x166368u;
            goto label_166368;
        }
    }
    ctx->pc = 0x166300u;
    // 0x166300: 0xc0596f4  jal         func_165BD0
    ctx->pc = 0x166300u;
    SET_GPR_U32(ctx, 31, 0x166308u);
    ctx->pc = 0x165BD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x165BD0u, 0x166300u, 0x166308u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x166308u;
label_166308:
    // 0x166308: 0x1040ffeb  beqz        $v0, . + 4 + (-0x15 << 2)
    ctx->pc = 0x166308u;
    {
        const bool branch_taken_0x166308 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x16630Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x166308u;
        // 0x16630c: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x166308) {
            ctx->pc = 0x1662B8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1662b8;
        }
    }
    ctx->pc = 0x166310u;
    // 0x166310: 0xc059738  jal         func_165CE0
    ctx->pc = 0x166310u;
    SET_GPR_U32(ctx, 31, 0x166318u);
    ctx->pc = 0x166314u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x166310u;
    // 0x166314: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x165CE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x165CE0u, 0x166310u, 0x166318u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x166318u;
label_166318:
    // 0x166318: 0x8e2e0000  lw          $t6, 0x0($s1)
    ctx->pc = 0x166318u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x16631c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x16631cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x166320: 0x8e2f0004  lw          $t7, 0x4($s1)
    ctx->pc = 0x166320u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x166324: 0x1d07021  addu        $t6, $t6, $s0
    ctx->pc = 0x166324u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 16)));
    // 0x166328: 0xae53000c  sw          $s3, 0xC($s2)
    ctx->pc = 0x166328u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 12), GPR_U32(ctx, 19));
    // 0x16632c: 0x1f07823  subu        $t7, $t7, $s0
    ctx->pc = 0x16632cu;
    SET_GPR_S32(ctx, 15, (int32_t)SUB32(GPR_U32(ctx, 15), GPR_U32(ctx, 16)));
    // 0x166330: 0xae4e0000  sw          $t6, 0x0($s2)
    ctx->pc = 0x166330u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 14));
    // 0x166334: 0xc0598dc  jal         func_166370
    ctx->pc = 0x166334u;
    SET_GPR_U32(ctx, 31, 0x16633Cu);
    ctx->pc = 0x166338u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x166334u;
    // 0x166338: 0xae4f0004  sw          $t7, 0x4($s2) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 18), 4), GPR_U32(ctx, 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x166370u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166370u, 0x166334u, 0x16633Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16633Cu;
label_16633c:
    // 0x16633c: 0xae300004  sw          $s0, 0x4($s1)
    ctx->pc = 0x16633cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 16));
    // 0x166340: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x166340u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
    // 0x166344: 0x8f8d9388  lw          $t5, -0x6C78($gp)
    ctx->pc = 0x166344u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939528)));
    // 0x166348: 0x2484a410  addiu       $a0, $a0, -0x5BF0
    ctx->pc = 0x166348u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294943760));
    // 0x16634c: 0x8daf0028  lw          $t7, 0x28($t5)
    ctx->pc = 0x16634cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 40)));
    // 0x166350: 0x8dae002c  lw          $t6, 0x2C($t5)
    ctx->pc = 0x166350u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 44)));
    // 0x166354: 0x25ef0001  addiu       $t7, $t7, 0x1
    ctx->pc = 0x166354u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 1));
    // 0x166358: 0x25ceffff  addiu       $t6, $t6, -0x1
    ctx->pc = 0x166358u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294967295));
    // 0x16635c: 0xadaf0028  sw          $t7, 0x28($t5)
    ctx->pc = 0x16635cu;
    WRITE32(ADD32(GPR_U32(ctx, 13), 40), GPR_U32(ctx, 15));
    // 0x166360: 0x1000ffc2  b           . + 4 + (-0x3E << 2)
    ctx->pc = 0x166360u;
    {
        const bool branch_taken_0x166360 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x166364u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x166360u;
        // 0x166364: 0xadae002c  sw          $t6, 0x2C($t5) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 13), 44), GPR_U32(ctx, 14));
        ctx->in_delay_slot = false;
        if (branch_taken_0x166360) {
            ctx->pc = 0x16626Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_16626c;
        }
    }
    ctx->pc = 0x166368u;
label_166368:
    // 0x166368: 0x1000ff7b  b           . + 4 + (-0x85 << 2)
    ctx->pc = 0x166368u;
    {
        const bool branch_taken_0x166368 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x16636Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x166368u;
        // 0x16636c: 0x2484a440  addiu       $a0, $a0, -0x5BC0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294943808));
        ctx->in_delay_slot = false;
        if (branch_taken_0x166368) {
            ctx->pc = 0x166158u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_166158;
        }
    }
    ctx->pc = 0x166370u;
}
