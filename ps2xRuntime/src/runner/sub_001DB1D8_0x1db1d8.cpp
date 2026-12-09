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

// Function: sub_001DB1D8
// Address: 0x1db1d8 - 0x1db590
void sub_001DB1D8_0x1db1d8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001DB1D8_0x1db1d8");
#endif

    switch (ctx->pc) {
        case 0x1db208u: goto label_1db208;
        case 0x1db214u: goto label_1db214;
        case 0x1db230u: goto label_1db230;
        case 0x1db254u: goto label_1db254;
        case 0x1db270u: goto label_1db270;
        case 0x1db280u: goto label_1db280;
        case 0x1db29cu: goto label_1db29c;
        case 0x1db2c0u: goto label_1db2c0;
        case 0x1db2dcu: goto label_1db2dc;
        case 0x1db2ecu: goto label_1db2ec;
        case 0x1db308u: goto label_1db308;
        case 0x1db32cu: goto label_1db32c;
        case 0x1db348u: goto label_1db348;
        case 0x1db358u: goto label_1db358;
        case 0x1db368u: goto label_1db368;
        case 0x1db370u: goto label_1db370;
        case 0x1db378u: goto label_1db378;
        case 0x1db380u: goto label_1db380;
        case 0x1db384u: goto label_1db384;
        case 0x1db39cu: goto label_1db39c;
        case 0x1db3acu: goto label_1db3ac;
        case 0x1db3d0u: goto label_1db3d0;
        case 0x1db3d8u: goto label_1db3d8;
        case 0x1db408u: goto label_1db408;
        case 0x1db434u: goto label_1db434;
        case 0x1db450u: goto label_1db450;
        case 0x1db4a0u: goto label_1db4a0;
        case 0x1db4c8u: goto label_1db4c8;
        case 0x1db4e8u: goto label_1db4e8;
        case 0x1db51cu: goto label_1db51c;
        case 0x1db538u: goto label_1db538;
        case 0x1db578u: goto label_1db578;
        default: break;
    }

    ctx->pc = 0x1db1d8u;

    // 0x1db1d8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1db1d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1db1dc: 0x3c0f0044  lui         $t7, 0x44
    ctx->pc = 0x1db1dcu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)68 << 16));
    // 0x1db1e0: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1db1e0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1db1e4: 0x3c0e0037  lui         $t6, 0x37
    ctx->pc = 0x1db1e4u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)55 << 16));
    // 0x1db1e8: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x1db1e8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x1db1ec: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x1db1ecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x1db1f0: 0x25f06060  addiu       $s0, $t7, 0x6060
    ctx->pc = 0x1db1f0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 15), 24672));
    // 0x1db1f4: 0x3c0f0037  lui         $t7, 0x37
    ctx->pc = 0x1db1f4u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)55 << 16));
    // 0x1db1f8: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x1db1f8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
    // 0x1db1fc: 0x25d11868  addiu       $s1, $t6, 0x1868
    ctx->pc = 0x1db1fcu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 14), 6248));
    // 0x1db200: 0x25f21878  addiu       $s2, $t7, 0x1878
    ctx->pc = 0x1db200u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 15), 6264));
    // 0x1db204: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1db204u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1db208:
    // 0x1db208: 0x3c050147  lui         $a1, 0x147
    ctx->pc = 0x1db208u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)327 << 16));
    // 0x1db20c: 0xc0837d4  jal         func_20DF50
    ctx->pc = 0x1DB20Cu;
    SET_GPR_U32(ctx, 31, 0x1DB214u);
    ctx->pc = 0x1DB210u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DB20Cu;
    // 0x1db210: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20DF50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20DF50u, 0x1DB20Cu, 0x1DB214u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DB214u;
label_1db214:
    // 0x1db214: 0x4400052  bltz        $v0, . + 4 + (0x52 << 2)
    ctx->pc = 0x1DB214u;
    {
        const bool branch_taken_0x1db214 = (GPR_S64(ctx, 2) < 0);
        if (branch_taken_0x1db214) {
            ctx->pc = 0x1DB360u;
            goto label_1db360;
        }
    }
    ctx->pc = 0x1DB21Cu;
    // 0x1db21c: 0x8e0f0024  lw          $t7, 0x24($s0)
    ctx->pc = 0x1db21cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
    // 0x1db220: 0x15e0000c  bnez        $t7, . + 4 + (0xC << 2)
    ctx->pc = 0x1DB220u;
    {
        const bool branch_taken_0x1db220 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x1DB224u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DB220u;
        // 0x1db224: 0x3c0f0001  lui         $t7, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)1 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1db220) {
            ctx->pc = 0x1DB254u;
            goto label_1db254;
        }
    }
    ctx->pc = 0x1DB228u;
    // 0x1db228: 0x240effff  addiu       $t6, $zero, -0x1
    ctx->pc = 0x1db228u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x1db22c: 0x25efffff  addiu       $t7, $t7, -0x1
    ctx->pc = 0x1db22cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294967295));
label_1db230:
    // 0x1db230: 0x0  nop
    ctx->pc = 0x1db230u;
    // NOP
    // 0x1db234: 0x0  nop
    ctx->pc = 0x1db234u;
    // NOP
    // 0x1db238: 0x0  nop
    ctx->pc = 0x1db238u;
    // NOP
    // 0x1db23c: 0x0  nop
    ctx->pc = 0x1db23cu;
    // NOP
    // 0x1db240: 0x0  nop
    ctx->pc = 0x1db240u;
    // NOP
    // 0x1db244: 0x15eefffa  bne         $t7, $t6, . + 4 + (-0x6 << 2)
    ctx->pc = 0x1DB244u;
    {
        const bool branch_taken_0x1db244 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 14));
        ctx->pc = 0x1DB248u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DB244u;
        // 0x1db248: 0x25efffff  addiu       $t7, $t7, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1db244) {
            ctx->pc = 0x1DB230u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1db230;
        }
    }
    ctx->pc = 0x1DB24Cu;
    // 0x1db24c: 0x1000ffee  b           . + 4 + (-0x12 << 2)
    ctx->pc = 0x1DB24Cu;
    {
        const bool branch_taken_0x1db24c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DB250u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DB24Cu;
        // 0x1db250: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1db24c) {
            ctx->pc = 0x1DB208u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1db208;
        }
    }
    ctx->pc = 0x1DB254u;
label_1db254:
    // 0x1db254: 0x3c0f0044  lui         $t7, 0x44
    ctx->pc = 0x1db254u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)68 << 16));
    // 0x1db258: 0x3c0e0037  lui         $t6, 0x37
    ctx->pc = 0x1db258u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)55 << 16));
    // 0x1db25c: 0x25f06088  addiu       $s0, $t7, 0x6088
    ctx->pc = 0x1db25cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 15), 24712));
    // 0x1db260: 0x25d11868  addiu       $s1, $t6, 0x1868
    ctx->pc = 0x1db260u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 14), 6248));
    // 0x1db264: 0x3c0f0037  lui         $t7, 0x37
    ctx->pc = 0x1db264u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)55 << 16));
    // 0x1db268: 0x25f21878  addiu       $s2, $t7, 0x1878
    ctx->pc = 0x1db268u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 15), 6264));
    // 0x1db26c: 0x3c050147  lui         $a1, 0x147
    ctx->pc = 0x1db26cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)327 << 16));
label_1db270:
    // 0x1db270: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1db270u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1db274: 0x34a50001  ori         $a1, $a1, 0x1
    ctx->pc = 0x1db274u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)1);
    // 0x1db278: 0xc0837d4  jal         func_20DF50
    ctx->pc = 0x1DB278u;
    SET_GPR_U32(ctx, 31, 0x1DB280u);
    ctx->pc = 0x1DB27Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DB278u;
    // 0x1db27c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20DF50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20DF50u, 0x1DB278u, 0x1DB280u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DB280u;
label_1db280:
    // 0x1db280: 0x4400037  bltz        $v0, . + 4 + (0x37 << 2)
    ctx->pc = 0x1DB280u;
    {
        const bool branch_taken_0x1db280 = (GPR_S64(ctx, 2) < 0);
        if (branch_taken_0x1db280) {
            ctx->pc = 0x1DB360u;
            goto label_1db360;
        }
    }
    ctx->pc = 0x1DB288u;
    // 0x1db288: 0x8e0f0024  lw          $t7, 0x24($s0)
    ctx->pc = 0x1db288u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
    // 0x1db28c: 0x15e0000c  bnez        $t7, . + 4 + (0xC << 2)
    ctx->pc = 0x1DB28Cu;
    {
        const bool branch_taken_0x1db28c = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x1DB290u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DB28Cu;
        // 0x1db290: 0x3c0f0001  lui         $t7, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)1 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1db28c) {
            ctx->pc = 0x1DB2C0u;
            goto label_1db2c0;
        }
    }
    ctx->pc = 0x1DB294u;
    // 0x1db294: 0x240effff  addiu       $t6, $zero, -0x1
    ctx->pc = 0x1db294u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x1db298: 0x25efffff  addiu       $t7, $t7, -0x1
    ctx->pc = 0x1db298u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294967295));
label_1db29c:
    // 0x1db29c: 0x0  nop
    ctx->pc = 0x1db29cu;
    // NOP
    // 0x1db2a0: 0x0  nop
    ctx->pc = 0x1db2a0u;
    // NOP
    // 0x1db2a4: 0x0  nop
    ctx->pc = 0x1db2a4u;
    // NOP
    // 0x1db2a8: 0x0  nop
    ctx->pc = 0x1db2a8u;
    // NOP
    // 0x1db2ac: 0x0  nop
    ctx->pc = 0x1db2acu;
    // NOP
    // 0x1db2b0: 0x15eefffa  bne         $t7, $t6, . + 4 + (-0x6 << 2)
    ctx->pc = 0x1DB2B0u;
    {
        const bool branch_taken_0x1db2b0 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 14));
        ctx->pc = 0x1DB2B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DB2B0u;
        // 0x1db2b4: 0x25efffff  addiu       $t7, $t7, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1db2b0) {
            ctx->pc = 0x1DB29Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1db29c;
        }
    }
    ctx->pc = 0x1DB2B8u;
    // 0x1db2b8: 0x1000ffed  b           . + 4 + (-0x13 << 2)
    ctx->pc = 0x1DB2B8u;
    {
        const bool branch_taken_0x1db2b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DB2BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DB2B8u;
        // 0x1db2bc: 0x3c050147  lui         $a1, 0x147 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)327 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1db2b8) {
            ctx->pc = 0x1DB270u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1db270;
        }
    }
    ctx->pc = 0x1DB2C0u;
label_1db2c0:
    // 0x1db2c0: 0x3c0f0044  lui         $t7, 0x44
    ctx->pc = 0x1db2c0u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)68 << 16));
    // 0x1db2c4: 0x3c0e0037  lui         $t6, 0x37
    ctx->pc = 0x1db2c4u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)55 << 16));
    // 0x1db2c8: 0x25f060b0  addiu       $s0, $t7, 0x60B0
    ctx->pc = 0x1db2c8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 15), 24752));
    // 0x1db2cc: 0x25d11868  addiu       $s1, $t6, 0x1868
    ctx->pc = 0x1db2ccu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 14), 6248));
    // 0x1db2d0: 0x3c0f0037  lui         $t7, 0x37
    ctx->pc = 0x1db2d0u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)55 << 16));
    // 0x1db2d4: 0x25f21878  addiu       $s2, $t7, 0x1878
    ctx->pc = 0x1db2d4u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 15), 6264));
    // 0x1db2d8: 0x3c050147  lui         $a1, 0x147
    ctx->pc = 0x1db2d8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)327 << 16));
label_1db2dc:
    // 0x1db2dc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1db2dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1db2e0: 0x34a50002  ori         $a1, $a1, 0x2
    ctx->pc = 0x1db2e0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)2);
    // 0x1db2e4: 0xc0837d4  jal         func_20DF50
    ctx->pc = 0x1DB2E4u;
    SET_GPR_U32(ctx, 31, 0x1DB2ECu);
    ctx->pc = 0x1DB2E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DB2E4u;
    // 0x1db2e8: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20DF50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20DF50u, 0x1DB2E4u, 0x1DB2ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DB2ECu;
label_1db2ec:
    // 0x1db2ec: 0x440001c  bltz        $v0, . + 4 + (0x1C << 2)
    ctx->pc = 0x1DB2ECu;
    {
        const bool branch_taken_0x1db2ec = (GPR_S64(ctx, 2) < 0);
        if (branch_taken_0x1db2ec) {
            ctx->pc = 0x1DB360u;
            goto label_1db360;
        }
    }
    ctx->pc = 0x1DB2F4u;
    // 0x1db2f4: 0x8e0f0024  lw          $t7, 0x24($s0)
    ctx->pc = 0x1db2f4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
    // 0x1db2f8: 0x15e0000c  bnez        $t7, . + 4 + (0xC << 2)
    ctx->pc = 0x1DB2F8u;
    {
        const bool branch_taken_0x1db2f8 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x1DB2FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DB2F8u;
        // 0x1db2fc: 0x3c0f0001  lui         $t7, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)1 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1db2f8) {
            ctx->pc = 0x1DB32Cu;
            goto label_1db32c;
        }
    }
    ctx->pc = 0x1DB300u;
    // 0x1db300: 0x240effff  addiu       $t6, $zero, -0x1
    ctx->pc = 0x1db300u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x1db304: 0x25efffff  addiu       $t7, $t7, -0x1
    ctx->pc = 0x1db304u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294967295));
label_1db308:
    // 0x1db308: 0x0  nop
    ctx->pc = 0x1db308u;
    // NOP
    // 0x1db30c: 0x0  nop
    ctx->pc = 0x1db30cu;
    // NOP
    // 0x1db310: 0x0  nop
    ctx->pc = 0x1db310u;
    // NOP
    // 0x1db314: 0x0  nop
    ctx->pc = 0x1db314u;
    // NOP
    // 0x1db318: 0x0  nop
    ctx->pc = 0x1db318u;
    // NOP
    // 0x1db31c: 0x15eefffa  bne         $t7, $t6, . + 4 + (-0x6 << 2)
    ctx->pc = 0x1DB31Cu;
    {
        const bool branch_taken_0x1db31c = (GPR_U64(ctx, 15) != GPR_U64(ctx, 14));
        ctx->pc = 0x1DB320u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DB31Cu;
        // 0x1db320: 0x25efffff  addiu       $t7, $t7, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1db31c) {
            ctx->pc = 0x1DB308u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1db308;
        }
    }
    ctx->pc = 0x1DB324u;
    // 0x1db324: 0x1000ffed  b           . + 4 + (-0x13 << 2)
    ctx->pc = 0x1DB324u;
    {
        const bool branch_taken_0x1db324 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DB328u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DB324u;
        // 0x1db328: 0x3c050147  lui         $a1, 0x147 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)327 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1db324) {
            ctx->pc = 0x1DB2DCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1db2dc;
        }
    }
    ctx->pc = 0x1DB32Cu;
label_1db32c:
    // 0x1db32c: 0x3c0f0044  lui         $t7, 0x44
    ctx->pc = 0x1db32cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)68 << 16));
    // 0x1db330: 0x3c0e0037  lui         $t6, 0x37
    ctx->pc = 0x1db330u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)55 << 16));
    // 0x1db334: 0x25f060d8  addiu       $s0, $t7, 0x60D8
    ctx->pc = 0x1db334u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 15), 24792));
    // 0x1db338: 0x25d11868  addiu       $s1, $t6, 0x1868
    ctx->pc = 0x1db338u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 14), 6248));
    // 0x1db33c: 0x3c0f0037  lui         $t7, 0x37
    ctx->pc = 0x1db33cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)55 << 16));
    // 0x1db340: 0x25f21878  addiu       $s2, $t7, 0x1878
    ctx->pc = 0x1db340u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 15), 6264));
    // 0x1db344: 0x3c050147  lui         $a1, 0x147
    ctx->pc = 0x1db344u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)327 << 16));
label_1db348:
    // 0x1db348: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1db348u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1db34c: 0x34a50003  ori         $a1, $a1, 0x3
    ctx->pc = 0x1db34cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)3);
    // 0x1db350: 0xc0837d4  jal         func_20DF50
    ctx->pc = 0x1DB350u;
    SET_GPR_U32(ctx, 31, 0x1DB358u);
    ctx->pc = 0x1DB354u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DB350u;
    // 0x1db354: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20DF50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20DF50u, 0x1DB350u, 0x1DB358u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DB358u;
label_1db358:
    // 0x1db358: 0x4430010  bgezl       $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x1DB358u;
    {
        const bool branch_taken_0x1db358 = (GPR_S64(ctx, 2) >= 0);
        if (branch_taken_0x1db358) {
            ctx->pc = 0x1DB35Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1DB358u;
            // 0x1db35c: 0x8e0f0024  lw          $t7, 0x24($s0) (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1DB39Cu;
            goto label_1db39c;
        }
    }
    ctx->pc = 0x1DB360u;
label_1db360:
    // 0x1db360: 0xc0833b4  jal         func_20CED0
    ctx->pc = 0x1DB360u;
    SET_GPR_U32(ctx, 31, 0x1DB368u);
    ctx->pc = 0x1DB364u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DB360u;
    // 0x1db364: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20CED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CED0u, 0x1DB360u, 0x1DB368u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DB368u;
label_1db368:
    // 0x1db368: 0xc0833d4  jal         func_20CF50
    ctx->pc = 0x1DB368u;
    SET_GPR_U32(ctx, 31, 0x1DB370u);
    ctx->pc = 0x1DB36Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DB368u;
    // 0x1db36c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20CF50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CF50u, 0x1DB368u, 0x1DB370u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DB370u;
label_1db370:
    // 0x1db370: 0xc0833b4  jal         func_20CED0
    ctx->pc = 0x1DB370u;
    SET_GPR_U32(ctx, 31, 0x1DB378u);
    ctx->pc = 0x1DB374u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DB370u;
    // 0x1db374: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20CED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CED0u, 0x1DB370u, 0x1DB378u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DB378u;
label_1db378:
    // 0x1db378: 0xc0833d4  jal         func_20CF50
    ctx->pc = 0x1DB378u;
    SET_GPR_U32(ctx, 31, 0x1DB380u);
    ctx->pc = 0x1DB37Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DB378u;
    // 0x1db37c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20CF50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CF50u, 0x1DB378u, 0x1DB380u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DB380u;
label_1db380:
    // 0x1db380: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x1db380u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_1db384:
    // 0x1db384: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1db384u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1db388: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x1db388u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1db38c: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x1db38cu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1db390: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x1db390u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1db394: 0x3e00008  jr          $ra
    ctx->pc = 0x1DB394u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1DB398u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DB394u;
        // 0x1db398: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1DB394u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1DB39Cu;
label_1db39c:
    // 0x1db39c: 0x15e0000c  bnez        $t7, . + 4 + (0xC << 2)
    ctx->pc = 0x1DB39Cu;
    {
        const bool branch_taken_0x1db39c = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x1DB3A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DB39Cu;
        // 0x1db3a0: 0x3c0f0001  lui         $t7, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)1 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1db39c) {
            ctx->pc = 0x1DB3D0u;
            goto label_1db3d0;
        }
    }
    ctx->pc = 0x1DB3A4u;
    // 0x1db3a4: 0x240effff  addiu       $t6, $zero, -0x1
    ctx->pc = 0x1db3a4u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x1db3a8: 0x25efffff  addiu       $t7, $t7, -0x1
    ctx->pc = 0x1db3a8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294967295));
label_1db3ac:
    // 0x1db3ac: 0x0  nop
    ctx->pc = 0x1db3acu;
    // NOP
    // 0x1db3b0: 0x0  nop
    ctx->pc = 0x1db3b0u;
    // NOP
    // 0x1db3b4: 0x0  nop
    ctx->pc = 0x1db3b4u;
    // NOP
    // 0x1db3b8: 0x0  nop
    ctx->pc = 0x1db3b8u;
    // NOP
    // 0x1db3bc: 0x0  nop
    ctx->pc = 0x1db3bcu;
    // NOP
    // 0x1db3c0: 0x15eefffa  bne         $t7, $t6, . + 4 + (-0x6 << 2)
    ctx->pc = 0x1DB3C0u;
    {
        const bool branch_taken_0x1db3c0 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 14));
        ctx->pc = 0x1DB3C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DB3C0u;
        // 0x1db3c4: 0x25efffff  addiu       $t7, $t7, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1db3c0) {
            ctx->pc = 0x1DB3ACu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1db3ac;
        }
    }
    ctx->pc = 0x1DB3C8u;
    // 0x1db3c8: 0x1000ffdf  b           . + 4 + (-0x21 << 2)
    ctx->pc = 0x1DB3C8u;
    {
        const bool branch_taken_0x1db3c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DB3CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DB3C8u;
        // 0x1db3cc: 0x3c050147  lui         $a1, 0x147 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)327 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1db3c8) {
            ctx->pc = 0x1DB348u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1db348;
        }
    }
    ctx->pc = 0x1DB3D0u;
label_1db3d0:
    // 0x1db3d0: 0x1000ffec  b           . + 4 + (-0x14 << 2)
    ctx->pc = 0x1DB3D0u;
    {
        const bool branch_taken_0x1db3d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DB3D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DB3D0u;
        // 0x1db3d4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1db3d0) {
            ctx->pc = 0x1DB384u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1db384;
        }
    }
    ctx->pc = 0x1DB3D8u;
label_1db3d8:
    // 0x1db3d8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1db3d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x1db3dc: 0x30a500ff  andi        $a1, $a1, 0xFF
    ctx->pc = 0x1db3dcu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x1db3e0: 0xffb10018  sd          $s1, 0x18($sp)
    ctx->pc = 0x1db3e0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 17));
    // 0x1db3e4: 0xffb20020  sd          $s2, 0x20($sp)
    ctx->pc = 0x1db3e4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 18));
    // 0x1db3e8: 0x3c110044  lui         $s1, 0x44
    ctx->pc = 0x1db3e8u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)68 << 16));
    // 0x1db3ec: 0xffbf0028  sd          $ra, 0x28($sp)
    ctx->pc = 0x1db3ecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 31));
    // 0x1db3f0: 0xffb00010  sd          $s0, 0x10($sp)
    ctx->pc = 0x1db3f0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 16));
    // 0x1db3f4: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x1db3f4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1db3f8: 0xa2256040  sb          $a1, 0x6040($s1)
    ctx->pc = 0x1db3f8u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 5)); ps2TraceGuestWrite(rdram, 0x446040u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x446040u, _value); } while (0);
    // 0x1db3fc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1db3fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1db400: 0xc0829a8  jal         func_20A6A0
    ctx->pc = 0x1DB400u;
    SET_GPR_U32(ctx, 31, 0x1DB408u);
    ctx->pc = 0x1DB404u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DB400u;
    // 0x1db404: 0x26306040  addiu       $s0, $s1, 0x6040 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 24640));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20A6A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20A6A0u, 0x1DB400u, 0x1DB408u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DB408u;
label_1db408:
    // 0x1db408: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x1db408u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x1db40c: 0x3c040044  lui         $a0, 0x44
    ctx->pc = 0x1db40cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)68 << 16));
    // 0x1db410: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x1db410u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1db414: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x1db414u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1db418: 0x200482d  daddu       $t1, $s0, $zero
    ctx->pc = 0x1db418u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1db41c: 0x24846060  addiu       $a0, $a0, 0x6060
    ctx->pc = 0x1db41cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 24672));
    // 0x1db420: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1db420u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1db424: 0x24080010  addiu       $t0, $zero, 0x10
    ctx->pc = 0x1db424u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x1db428: 0x240a0010  addiu       $t2, $zero, 0x10
    ctx->pc = 0x1db428u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x1db42c: 0xc08384c  jal         func_20E130
    ctx->pc = 0x1DB42Cu;
    SET_GPR_U32(ctx, 31, 0x1DB434u);
    ctx->pc = 0x1DB430u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DB42Cu;
    // 0x1db430: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20E130u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20E130u, 0x1DB42Cu, 0x1DB434u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DB434u;
label_1db434:
    // 0x1db434: 0x8e226040  lw          $v0, 0x6040($s1)
    ctx->pc = 0x1db434u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 24640)));
    // 0x1db438: 0xdfb00010  ld          $s0, 0x10($sp)
    ctx->pc = 0x1db438u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1db43c: 0xdfb10018  ld          $s1, 0x18($sp)
    ctx->pc = 0x1db43cu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1db440: 0xdfb20020  ld          $s2, 0x20($sp)
    ctx->pc = 0x1db440u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1db444: 0xdfbf0028  ld          $ra, 0x28($sp)
    ctx->pc = 0x1db444u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1db448: 0x3e00008  jr          $ra
    ctx->pc = 0x1DB448u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1DB44Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DB448u;
        // 0x1db44c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1DB448u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1DB450u;
label_1db450:
    // 0x1db450: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1db450u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x1db454: 0x80782d  daddu       $t7, $a0, $zero
    ctx->pc = 0x1db454u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1db458: 0xffb10018  sd          $s1, 0x18($sp)
    ctx->pc = 0x1db458u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 17));
    // 0x1db45c: 0x3c040044  lui         $a0, 0x44
    ctx->pc = 0x1db45cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)68 << 16));
    // 0x1db460: 0xffb00010  sd          $s0, 0x10($sp)
    ctx->pc = 0x1db460u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 16));
    // 0x1db464: 0x24846088  addiu       $a0, $a0, 0x6088
    ctx->pc = 0x1db464u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 24712));
    // 0x1db468: 0xffb20020  sd          $s2, 0x20($sp)
    ctx->pc = 0x1db468u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 18));
    // 0x1db46c: 0x3c110044  lui         $s1, 0x44
    ctx->pc = 0x1db46cu;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)68 << 16));
    // 0x1db470: 0x26306040  addiu       $s0, $s1, 0x6040
    ctx->pc = 0x1db470u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 24640));
    // 0x1db474: 0xffbf0028  sd          $ra, 0x28($sp)
    ctx->pc = 0x1db474u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 31));
    // 0x1db478: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x1db478u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1db47c: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x1db47cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x1db480: 0x1e0282d  daddu       $a1, $t7, $zero
    ctx->pc = 0x1db480u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1db484: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x1db484u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1db488: 0x200482d  daddu       $t1, $s0, $zero
    ctx->pc = 0x1db488u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1db48c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1db48cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1db490: 0x24080010  addiu       $t0, $zero, 0x10
    ctx->pc = 0x1db490u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x1db494: 0x240a0014  addiu       $t2, $zero, 0x14
    ctx->pc = 0x1db494u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x1db498: 0xc08384c  jal         func_20E130
    ctx->pc = 0x1DB498u;
    SET_GPR_U32(ctx, 31, 0x1DB4A0u);
    ctx->pc = 0x1DB49Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DB498u;
    // 0x1db49c: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20E130u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20E130u, 0x1DB498u, 0x1DB4A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DB4A0u;
label_1db4a0:
    // 0x1db4a0: 0x922f6040  lbu         $t7, 0x6040($s1)
    ctx->pc = 0x1db4a0u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 24640)));
    // 0x1db4a4: 0xdfbf0028  ld          $ra, 0x28($sp)
    ctx->pc = 0x1db4a4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1db4a8: 0xa24f0000  sb          $t7, 0x0($s2)
    ctx->pc = 0x1db4a8u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 0), (uint8_t)GPR_U32(ctx, 15));
    // 0x1db4ac: 0xdfb10018  ld          $s1, 0x18($sp)
    ctx->pc = 0x1db4acu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1db4b0: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x1db4b0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x1db4b4: 0xdfb20020  ld          $s2, 0x20($sp)
    ctx->pc = 0x1db4b4u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1db4b8: 0xdfb00010  ld          $s0, 0x10($sp)
    ctx->pc = 0x1db4b8u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1db4bc: 0x3e00008  jr          $ra
    ctx->pc = 0x1DB4BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1DB4C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DB4BCu;
        // 0x1db4c0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1DB4BCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1DB4C4u;
    // 0x1db4c4: 0x0  nop
    ctx->pc = 0x1db4c4u;
    // NOP
label_1db4c8:
    // 0x1db4c8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1db4c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x1db4cc: 0xffb00010  sd          $s0, 0x10($sp)
    ctx->pc = 0x1db4ccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 16));
    // 0x1db4d0: 0xffbf0028  sd          $ra, 0x28($sp)
    ctx->pc = 0x1db4d0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 31));
    // 0x1db4d4: 0xffb10018  sd          $s1, 0x18($sp)
    ctx->pc = 0x1db4d4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 17));
    // 0x1db4d8: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1db4d8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1db4dc: 0xffb20020  sd          $s2, 0x20($sp)
    ctx->pc = 0x1db4dcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 18));
    // 0x1db4e0: 0xc0829a8  jal         func_20A6A0
    ctx->pc = 0x1DB4E0u;
    SET_GPR_U32(ctx, 31, 0x1DB4E8u);
    ctx->pc = 0x1DB4E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DB4E0u;
    // 0x1db4e4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20A6A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20A6A0u, 0x1DB4E0u, 0x1DB4E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DB4E8u;
label_1db4e8:
    // 0x1db4e8: 0x3c120044  lui         $s2, 0x44
    ctx->pc = 0x1db4e8u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)68 << 16));
    // 0x1db4ec: 0x26516040  addiu       $s1, $s2, 0x6040
    ctx->pc = 0x1db4ecu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 18), 24640));
    // 0x1db4f0: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x1db4f0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x1db4f4: 0x3c040044  lui         $a0, 0x44
    ctx->pc = 0x1db4f4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)68 << 16));
    // 0x1db4f8: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x1db4f8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1db4fc: 0x220482d  daddu       $t1, $s1, $zero
    ctx->pc = 0x1db4fcu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1db500: 0x248460b0  addiu       $a0, $a0, 0x60B0
    ctx->pc = 0x1db500u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 24752));
    // 0x1db504: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x1db504u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1db508: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1db508u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1db50c: 0x24080020  addiu       $t0, $zero, 0x20
    ctx->pc = 0x1db50cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x1db510: 0x240a0010  addiu       $t2, $zero, 0x10
    ctx->pc = 0x1db510u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x1db514: 0xc08384c  jal         func_20E130
    ctx->pc = 0x1DB514u;
    SET_GPR_U32(ctx, 31, 0x1DB51Cu);
    ctx->pc = 0x1DB518u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DB514u;
    // 0x1db518: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20E130u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20E130u, 0x1DB514u, 0x1DB51Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DB51Cu;
label_1db51c:
    // 0x1db51c: 0x8e426040  lw          $v0, 0x6040($s2)
    ctx->pc = 0x1db51cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 24640)));
    // 0x1db520: 0xdfb00010  ld          $s0, 0x10($sp)
    ctx->pc = 0x1db520u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1db524: 0xdfb10018  ld          $s1, 0x18($sp)
    ctx->pc = 0x1db524u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1db528: 0xdfb20020  ld          $s2, 0x20($sp)
    ctx->pc = 0x1db528u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1db52c: 0xdfbf0028  ld          $ra, 0x28($sp)
    ctx->pc = 0x1db52cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1db530: 0x3e00008  jr          $ra
    ctx->pc = 0x1DB530u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1DB534u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DB530u;
        // 0x1db534: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1DB530u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1DB538u;
label_1db538:
    // 0x1db538: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1db538u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1db53c: 0x3c070044  lui         $a3, 0x44
    ctx->pc = 0x1db53cu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)68 << 16));
    // 0x1db540: 0xffb00010  sd          $s0, 0x10($sp)
    ctx->pc = 0x1db540u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 16));
    // 0x1db544: 0x24e76040  addiu       $a3, $a3, 0x6040
    ctx->pc = 0x1db544u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 24640));
    // 0x1db548: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x1db548u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
    // 0x1db54c: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x1db54cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1db550: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1db550u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1db554: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x1db554u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x1db558: 0x3c040044  lui         $a0, 0x44
    ctx->pc = 0x1db558u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)68 << 16));
    // 0x1db55c: 0x200482d  daddu       $t1, $s0, $zero
    ctx->pc = 0x1db55cu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1db560: 0x248460d8  addiu       $a0, $a0, 0x60D8
    ctx->pc = 0x1db560u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 24792));
    // 0x1db564: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1db564u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1db568: 0x24080010  addiu       $t0, $zero, 0x10
    ctx->pc = 0x1db568u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x1db56c: 0x240a0020  addiu       $t2, $zero, 0x20
    ctx->pc = 0x1db56cu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x1db570: 0xc08384c  jal         func_20E130
    ctx->pc = 0x1DB570u;
    SET_GPR_U32(ctx, 31, 0x1DB578u);
    ctx->pc = 0x1DB574u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DB570u;
    // 0x1db574: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20E130u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20E130u, 0x1DB570u, 0x1DB578u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DB578u;
label_1db578:
    // 0x1db578: 0x8e02001c  lw          $v0, 0x1C($s0)
    ctx->pc = 0x1db578u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
    // 0x1db57c: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x1db57cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1db580: 0xdfb00010  ld          $s0, 0x10($sp)
    ctx->pc = 0x1db580u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1db584: 0x3e00008  jr          $ra
    ctx->pc = 0x1DB584u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1DB588u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DB584u;
        // 0x1db588: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1DB584u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1DB58Cu;
    // 0x1db58c: 0x0  nop
    ctx->pc = 0x1db58cu;
    // NOP
    ctx->pc = 0x1db590u;
}
