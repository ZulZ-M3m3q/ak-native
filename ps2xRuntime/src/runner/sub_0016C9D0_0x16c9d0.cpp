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

// Function: sub_0016C9D0
// Address: 0x16c9d0 - 0x16cb10
void sub_0016C9D0_0x16c9d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0016C9D0_0x16c9d0");
#endif

    switch (ctx->pc) {
        case 0x16c9d0u: goto label_16c9d0;
        case 0x16c9d4u: goto label_16c9d4;
        case 0x16c9d8u: goto label_16c9d8;
        case 0x16c9dcu: goto label_16c9dc;
        case 0x16c9e0u: goto label_16c9e0;
        case 0x16c9e4u: goto label_16c9e4;
        case 0x16c9e8u: goto label_16c9e8;
        case 0x16c9ecu: goto label_16c9ec;
        case 0x16c9f0u: goto label_16c9f0;
        case 0x16c9f4u: goto label_16c9f4;
        case 0x16c9f8u: goto label_16c9f8;
        case 0x16c9fcu: goto label_16c9fc;
        case 0x16ca00u: goto label_16ca00;
        case 0x16ca04u: goto label_16ca04;
        case 0x16ca08u: goto label_16ca08;
        case 0x16ca0cu: goto label_16ca0c;
        case 0x16ca10u: goto label_16ca10;
        case 0x16ca14u: goto label_16ca14;
        case 0x16ca18u: goto label_16ca18;
        case 0x16ca1cu: goto label_16ca1c;
        case 0x16ca20u: goto label_16ca20;
        case 0x16ca24u: goto label_16ca24;
        case 0x16ca28u: goto label_16ca28;
        case 0x16ca2cu: goto label_16ca2c;
        case 0x16ca30u: goto label_16ca30;
        case 0x16ca34u: goto label_16ca34;
        case 0x16ca38u: goto label_16ca38;
        case 0x16ca3cu: goto label_16ca3c;
        case 0x16ca40u: goto label_16ca40;
        case 0x16ca44u: goto label_16ca44;
        case 0x16ca48u: goto label_16ca48;
        case 0x16ca4cu: goto label_16ca4c;
        case 0x16ca50u: goto label_16ca50;
        case 0x16ca54u: goto label_16ca54;
        case 0x16ca58u: goto label_16ca58;
        case 0x16ca5cu: goto label_16ca5c;
        case 0x16ca60u: goto label_16ca60;
        case 0x16ca64u: goto label_16ca64;
        case 0x16ca68u: goto label_16ca68;
        case 0x16ca6cu: goto label_16ca6c;
        case 0x16ca70u: goto label_16ca70;
        case 0x16ca74u: goto label_16ca74;
        case 0x16ca78u: goto label_16ca78;
        case 0x16ca7cu: goto label_16ca7c;
        case 0x16ca80u: goto label_16ca80;
        case 0x16ca84u: goto label_16ca84;
        case 0x16ca88u: goto label_16ca88;
        case 0x16ca8cu: goto label_16ca8c;
        case 0x16ca90u: goto label_16ca90;
        case 0x16ca94u: goto label_16ca94;
        case 0x16ca98u: goto label_16ca98;
        case 0x16ca9cu: goto label_16ca9c;
        case 0x16caa0u: goto label_16caa0;
        case 0x16caa4u: goto label_16caa4;
        case 0x16caa8u: goto label_16caa8;
        case 0x16caacu: goto label_16caac;
        case 0x16cab0u: goto label_16cab0;
        case 0x16cab4u: goto label_16cab4;
        case 0x16cab8u: goto label_16cab8;
        case 0x16cabcu: goto label_16cabc;
        case 0x16cac0u: goto label_16cac0;
        case 0x16cac4u: goto label_16cac4;
        case 0x16cac8u: goto label_16cac8;
        case 0x16caccu: goto label_16cacc;
        case 0x16cad0u: goto label_16cad0;
        case 0x16cad4u: goto label_16cad4;
        case 0x16cad8u: goto label_16cad8;
        case 0x16cadcu: goto label_16cadc;
        case 0x16cae0u: goto label_16cae0;
        case 0x16cae4u: goto label_16cae4;
        case 0x16cae8u: goto label_16cae8;
        case 0x16caecu: goto label_16caec;
        case 0x16caf0u: goto label_16caf0;
        case 0x16caf4u: goto label_16caf4;
        case 0x16caf8u: goto label_16caf8;
        case 0x16cafcu: goto label_16cafc;
        case 0x16cb00u: goto label_16cb00;
        case 0x16cb04u: goto label_16cb04;
        case 0x16cb08u: goto label_16cb08;
        case 0x16cb0cu: goto label_16cb0c;
        default: break;
    }

    ctx->pc = 0x16c9d0u;

label_16c9d0:
    // 0x16c9d0: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x16c9d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
label_16c9d4:
    // 0x16c9d4: 0xffb10028  sd          $s1, 0x28($sp)
    ctx->pc = 0x16c9d4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 17));
label_16c9d8:
    // 0x16c9d8: 0xffb20030  sd          $s2, 0x30($sp)
    ctx->pc = 0x16c9d8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 18));
label_16c9dc:
    // 0x16c9dc: 0xffb30038  sd          $s3, 0x38($sp)
    ctx->pc = 0x16c9dcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 56), GPR_U64(ctx, 19));
label_16c9e0:
    // 0x16c9e0: 0x100882d  daddu       $s1, $t0, $zero
    ctx->pc = 0x16c9e0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
label_16c9e4:
    // 0x16c9e4: 0xffb50048  sd          $s5, 0x48($sp)
    ctx->pc = 0x16c9e4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 72), GPR_U64(ctx, 21));
label_16c9e8:
    // 0x16c9e8: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x16c9e8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_16c9ec:
    // 0x16c9ec: 0xffb00020  sd          $s0, 0x20($sp)
    ctx->pc = 0x16c9ecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 16));
label_16c9f0:
    // 0x16c9f0: 0x30d300ff  andi        $s3, $a2, 0xFF
    ctx->pc = 0x16c9f0u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
label_16c9f4:
    // 0x16c9f4: 0xffb40040  sd          $s4, 0x40($sp)
    ctx->pc = 0x16c9f4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 20));
label_16c9f8:
    // 0x16c9f8: 0xa0a82d  daddu       $s5, $a1, $zero
    ctx->pc = 0x16c9f8u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_16c9fc:
    // 0x16c9fc: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x16c9fcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
label_16ca00:
    // 0x16ca00: 0xffa70000  sd          $a3, 0x0($sp)
    ctx->pc = 0x16ca00u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 7));
label_16ca04:
    // 0x16ca04: 0xc05aed8  jal         func_16BB60
label_16ca08:
    if (ctx->pc == 0x16CA08u) {
        ctx->pc = 0x16CA08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16CA04u;
        // 0x16ca08: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16CA0Cu;
        goto label_16ca0c;
    }
    ctx->pc = 0x16CA04u;
    SET_GPR_U32(ctx, 31, 0x16CA0Cu);
    ctx->pc = 0x16CA08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16CA04u;
    // 0x16ca08: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16BB60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16BB60u, 0x16CA04u, 0x16CA0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16CA0Cu;
label_16ca0c:
    // 0x16ca0c: 0x10400016  beqz        $v0, . + 4 + (0x16 << 2)
label_16ca10:
    if (ctx->pc == 0x16CA10u) {
        ctx->pc = 0x16CA10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16CA0Cu;
        // 0x16ca10: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16CA14u;
        goto label_16ca14;
    }
    ctx->pc = 0x16CA0Cu;
    {
        const bool branch_taken_0x16ca0c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x16CA10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16CA0Cu;
        // 0x16ca10: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16ca0c) {
            ctx->pc = 0x16CA68u;
            goto label_16ca68;
        }
    }
    ctx->pc = 0x16CA14u;
label_16ca14:
    // 0x16ca14: 0x8fa40004  lw          $a0, 0x4($sp)
    ctx->pc = 0x16ca14u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_16ca18:
    // 0x16ca18: 0x308f0001  andi        $t7, $a0, 0x1
    ctx->pc = 0x16ca18u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)1);
label_16ca1c:
    // 0x16ca1c: 0x31ef00ff  andi        $t7, $t7, 0xFF
    ctx->pc = 0x16ca1cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)255);
label_16ca20:
    // 0x16ca20: 0x11e00038  beqz        $t7, . + 4 + (0x38 << 2)
label_16ca24:
    if (ctx->pc == 0x16CA24u) {
        ctx->pc = 0x16CA24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16CA20u;
        // 0x16ca24: 0x47843  sra         $t7, $a0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 15, SRA32(GPR_S32(ctx, 4), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16CA28u;
        goto label_16ca28;
    }
    ctx->pc = 0x16CA20u;
    {
        const bool branch_taken_0x16ca20 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x16CA24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16CA20u;
        // 0x16ca24: 0x47843  sra         $t7, $a0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 15, SRA32(GPR_S32(ctx, 4), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16ca20) {
            ctx->pc = 0x16CB04u;
            goto label_16cb04;
        }
    }
    ctx->pc = 0x16CA28u;
label_16ca28:
    // 0x16ca28: 0x8fae0000  lw          $t6, 0x0($sp)
    ctx->pc = 0x16ca28u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_16ca2c:
    // 0x16ca2c: 0x4f7821  addu        $t7, $v0, $t7
    ctx->pc = 0x16ca2cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 15)));
label_16ca30:
    // 0x16ca30: 0xe7082  srl         $t6, $t6, 2
    ctx->pc = 0x16ca30u;
    SET_GPR_S32(ctx, 14, (int32_t)SRL32(GPR_U32(ctx, 14), 2));
label_16ca34:
    // 0x16ca34: 0x8ded0000  lw          $t5, 0x0($t7)
    ctx->pc = 0x16ca34u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
label_16ca38:
    // 0x16ca38: 0xe7080  sll         $t6, $t6, 2
    ctx->pc = 0x16ca38u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 14), 2));
label_16ca3c:
    // 0x16ca3c: 0x1cd7021  addu        $t6, $t6, $t5
    ctx->pc = 0x16ca3cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 13)));
label_16ca40:
    // 0x16ca40: 0x8dce0000  lw          $t6, 0x0($t6)
    ctx->pc = 0x16ca40u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
label_16ca44:
    // 0x16ca44: 0x42043  sra         $a0, $a0, 1
    ctx->pc = 0x16ca44u;
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 4), 1));
label_16ca48:
    // 0x16ca48: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x16ca48u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_16ca4c:
    // 0x16ca4c: 0x2042021  addu        $a0, $s0, $a0
    ctx->pc = 0x16ca4cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
label_16ca50:
    // 0x16ca50: 0x1c0f809  jalr        $t6
label_16ca54:
    if (ctx->pc == 0x16CA54u) {
        ctx->pc = 0x16CA54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16CA50u;
        // 0x16ca54: 0x24140001  addiu       $s4, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16CA58u;
        goto label_16ca58;
    }
    ctx->pc = 0x16CA50u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 14);
        SET_GPR_U32(ctx, 31, 0x16CA58u);
        ctx->pc = 0x16CA54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16CA50u;
        // 0x16ca54: 0x24140001  addiu       $s4, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x16CA50u, 0x16CA58u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x16CA58u;
label_16ca58:
    // 0x16ca58: 0x52000004  beql        $s0, $zero, . + 4 + (0x4 << 2)
label_16ca5c:
    if (ctx->pc == 0x16CA5Cu) {
        ctx->pc = 0x16CA5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16CA58u;
        // 0x16ca5c: 0x8e5000dc  lw          $s0, 0xDC($s2) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 220)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16CA60u;
        goto label_16ca60;
    }
    ctx->pc = 0x16CA58u;
    {
        const bool branch_taken_0x16ca58 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x16ca58) {
            ctx->pc = 0x16CA5Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x16CA58u;
            // 0x16ca5c: 0x8e5000dc  lw          $s0, 0xDC($s2) (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 220)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x16CA6Cu;
            goto label_16ca6c;
        }
    }
    ctx->pc = 0x16CA60u;
label_16ca60:
    // 0x16ca60: 0x1260001d  beqz        $s3, . + 4 + (0x1D << 2)
label_16ca64:
    if (ctx->pc == 0x16CA64u) {
        ctx->pc = 0x16CA64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16CA60u;
        // 0x16ca64: 0x280102d  daddu       $v0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16CA68u;
        goto label_16ca68;
    }
    ctx->pc = 0x16CA60u;
    {
        const bool branch_taken_0x16ca60 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x16CA64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16CA60u;
        // 0x16ca64: 0x280102d  daddu       $v0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16ca60) {
            ctx->pc = 0x16CAD8u;
            goto label_16cad8;
        }
    }
    ctx->pc = 0x16CA68u;
label_16ca68:
    // 0x16ca68: 0x8e5000dc  lw          $s0, 0xDC($s2)
    ctx->pc = 0x16ca68u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 220)));
label_16ca6c:
    // 0x16ca6c: 0x24050040  addiu       $a1, $zero, 0x40
    ctx->pc = 0x16ca6cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
label_16ca70:
    // 0x16ca70: 0x8e0f0000  lw          $t7, 0x0($s0)
    ctx->pc = 0x16ca70u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_16ca74:
    // 0x16ca74: 0x8de20008  lw          $v0, 0x8($t7)
    ctx->pc = 0x16ca74u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 8)));
label_16ca78:
    // 0x16ca78: 0x40f809  jalr        $v0
label_16ca7c:
    if (ctx->pc == 0x16CA7Cu) {
        ctx->pc = 0x16CA7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16CA78u;
        // 0x16ca7c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16CA80u;
        goto label_16ca80;
    }
    ctx->pc = 0x16CA78u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x16CA80u);
        ctx->pc = 0x16CA7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16CA78u;
        // 0x16ca7c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x16CA78u, 0x16CA80u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x16CA80u;
label_16ca80:
    // 0x16ca80: 0x1040001e  beqz        $v0, . + 4 + (0x1E << 2)
label_16ca84:
    if (ctx->pc == 0x16CA84u) {
        ctx->pc = 0x16CA84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16CA80u;
        // 0x16ca84: 0x8faf0000  lw          $t7, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16CA88u;
        goto label_16ca88;
    }
    ctx->pc = 0x16CA80u;
    {
        const bool branch_taken_0x16ca80 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x16CA84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16CA80u;
        // 0x16ca84: 0x8faf0000  lw          $t7, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16ca80) {
            ctx->pc = 0x16CAFCu;
            goto label_16cafc;
        }
    }
    ctx->pc = 0x16CA88u;
label_16ca88:
    // 0x16ca88: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x16ca88u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_16ca8c:
    // 0x16ca8c: 0xafaf0010  sw          $t7, 0x10($sp)
    ctx->pc = 0x16ca8cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 15));
label_16ca90:
    // 0x16ca90: 0x8faf0004  lw          $t7, 0x4($sp)
    ctx->pc = 0x16ca90u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_16ca94:
    // 0x16ca94: 0xafaf0014  sw          $t7, 0x14($sp)
    ctx->pc = 0x16ca94u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 15));
label_16ca98:
    // 0x16ca98: 0x3c0f0034  lui         $t7, 0x34
    ctx->pc = 0x16ca98u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)52 << 16));
label_16ca9c:
    // 0x16ca9c: 0xac550004  sw          $s5, 0x4($v0)
    ctx->pc = 0x16ca9cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 21));
label_16caa0:
    // 0x16caa0: 0x25ef6830  addiu       $t7, $t7, 0x6830
    ctx->pc = 0x16caa0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 26672));
label_16caa4:
    // 0x16caa4: 0xa0530008  sb          $s3, 0x8($v0)
    ctx->pc = 0x16caa4u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 8), (uint8_t)GPR_U32(ctx, 19));
label_16caa8:
    // 0x16caa8: 0xac4f0000  sw          $t7, 0x0($v0)
    ctx->pc = 0x16caa8u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 15));
label_16caac:
    // 0x16caac: 0x7a2e0000  lq          $t6, 0x0($s1)
    ctx->pc = 0x16caacu;
    SET_GPR_VEC(ctx, 14, READ128(ADD32(GPR_U32(ctx, 17), 0)));
label_16cab0:
    // 0x16cab0: 0x7c4e0010  sq          $t6, 0x10($v0)
    ctx->pc = 0x16cab0u;
    WRITE128(ADD32(GPR_U32(ctx, 2), 16), GPR_VEC(ctx, 14));
label_16cab4:
    // 0x16cab4: 0x7a2f0010  lq          $t7, 0x10($s1)
    ctx->pc = 0x16cab4u;
    SET_GPR_VEC(ctx, 15, READ128(ADD32(GPR_U32(ctx, 17), 16)));
label_16cab8:
    // 0x16cab8: 0x7c4f0020  sq          $t7, 0x20($v0)
    ctx->pc = 0x16cab8u;
    WRITE128(ADD32(GPR_U32(ctx, 2), 32), GPR_VEC(ctx, 15));
label_16cabc:
    // 0x16cabc: 0xdfae0010  ld          $t6, 0x10($sp)
    ctx->pc = 0x16cabcu;
    SET_GPR_U64(ctx, 14, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_16cac0:
    // 0x16cac0: 0xfc4e0030  sd          $t6, 0x30($v0)
    ctx->pc = 0x16cac0u;
    WRITE64(ADD32(GPR_U32(ctx, 2), 48), GPR_U64(ctx, 14));
label_16cac4:
    // 0x16cac4: 0x8e0e0000  lw          $t6, 0x0($s0)
    ctx->pc = 0x16cac4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_16cac8:
    // 0x16cac8: 0x8dcf0024  lw          $t7, 0x24($t6)
    ctx->pc = 0x16cac8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 36)));
label_16cacc:
    // 0x16cacc: 0x1e0f809  jalr        $t7
label_16cad0:
    if (ctx->pc == 0x16CAD0u) {
        ctx->pc = 0x16CAD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16CACCu;
        // 0x16cad0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16CAD4u;
        goto label_16cad4;
    }
    ctx->pc = 0x16CACCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x16CAD4u);
        ctx->pc = 0x16CAD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16CACCu;
        // 0x16cad0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x16CACCu, 0x16CAD4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x16CAD4u;
label_16cad4:
    // 0x16cad4: 0x280102d  daddu       $v0, $s4, $zero
    ctx->pc = 0x16cad4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_16cad8:
    // 0x16cad8: 0xdfb00020  ld          $s0, 0x20($sp)
    ctx->pc = 0x16cad8u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_16cadc:
    // 0x16cadc: 0xdfb10028  ld          $s1, 0x28($sp)
    ctx->pc = 0x16cadcu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 40)));
label_16cae0:
    // 0x16cae0: 0xdfb20030  ld          $s2, 0x30($sp)
    ctx->pc = 0x16cae0u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 48)));
label_16cae4:
    // 0x16cae4: 0xdfb30038  ld          $s3, 0x38($sp)
    ctx->pc = 0x16cae4u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 56)));
label_16cae8:
    // 0x16cae8: 0xdfb40040  ld          $s4, 0x40($sp)
    ctx->pc = 0x16cae8u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 64)));
label_16caec:
    // 0x16caec: 0xdfb50048  ld          $s5, 0x48($sp)
    ctx->pc = 0x16caecu;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 72)));
label_16caf0:
    // 0x16caf0: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x16caf0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
label_16caf4:
    // 0x16caf4: 0x3e00008  jr          $ra
label_16caf8:
    if (ctx->pc == 0x16CAF8u) {
        ctx->pc = 0x16CAF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16CAF4u;
        // 0x16caf8: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16CAFCu;
        goto label_16cafc;
    }
    ctx->pc = 0x16CAF4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x16CAF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16CAF4u;
        // 0x16caf8: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x16CAF4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x16CAFCu;
label_16cafc:
    // 0x16cafc: 0x1000fff1  b           . + 4 + (-0xF << 2)
label_16cb00:
    if (ctx->pc == 0x16CB00u) {
        ctx->pc = 0x16CB00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16CAFCu;
        // 0x16cb00: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16CB04u;
        goto label_16cb04;
    }
    ctx->pc = 0x16CAFCu;
    {
        const bool branch_taken_0x16cafc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x16CB00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16CAFCu;
        // 0x16cb00: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16cafc) {
            ctx->pc = 0x16CAC4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_16cac4;
        }
    }
    ctx->pc = 0x16CB04u;
label_16cb04:
    // 0x16cb04: 0x1000ffcf  b           . + 4 + (-0x31 << 2)
label_16cb08:
    if (ctx->pc == 0x16CB08u) {
        ctx->pc = 0x16CB08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16CB04u;
        // 0x16cb08: 0x8fae0000  lw          $t6, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16CB0Cu;
        goto label_16cb0c;
    }
    ctx->pc = 0x16CB04u;
    {
        const bool branch_taken_0x16cb04 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x16CB08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16CB04u;
        // 0x16cb08: 0x8fae0000  lw          $t6, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16cb04) {
            ctx->pc = 0x16CA44u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_16ca44;
        }
    }
    ctx->pc = 0x16CB0Cu;
label_16cb0c:
    // 0x16cb0c: 0x0  nop
    ctx->pc = 0x16cb0cu;
    // NOP
    ctx->pc = 0x16cb10u;
}
