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

// Function: sub_0018B090
// Address: 0x18b090 - 0x18b2a8
void sub_0018B090_0x18b090(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0018B090_0x18b090");
#endif

    switch (ctx->pc) {
        case 0x18b0c8u: goto label_18b0c8;
        case 0x18b0e0u: goto label_18b0e0;
        case 0x18b0ecu: goto label_18b0ec;
        case 0x18b104u: goto label_18b104;
        case 0x18b1ccu: goto label_18b1cc;
        case 0x18b1d8u: goto label_18b1d8;
        case 0x18b1e0u: goto label_18b1e0;
        case 0x18b24cu: goto label_18b24c;
        case 0x18b280u: goto label_18b280;
        case 0x18b28cu: goto label_18b28c;
        case 0x18b29cu: goto label_18b29c;
        default: break;
    }

    ctx->pc = 0x18b090u;

    // 0x18b090: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x18b090u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x18b094: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x18b094u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x18b098: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x18b098u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x18b09c: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x18b09cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x18b0a0: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x18b0a0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x18b0a4: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x18b0a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
    // 0x18b0a8: 0x4a00010  bltz        $a1, . + 4 + (0x10 << 2)
    ctx->pc = 0x18B0A8u;
    {
        const bool branch_taken_0x18b0a8 = (GPR_S64(ctx, 5) < 0);
        ctx->pc = 0x18B0ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18B0A8u;
        // 0x18b0ac: 0xc0802d  daddu       $s0, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18b0a8) {
            ctx->pc = 0x18B0ECu;
            goto label_18b0ec;
        }
    }
    ctx->pc = 0x18B0B0u;
    // 0x18b0b0: 0x80cf1004  lb          $t7, 0x1004($a2)
    ctx->pc = 0x18b0b0u;
    SET_GPR_S32(ctx, 15, (int8_t)READ8(ADD32(GPR_U32(ctx, 6), 4100)));
    // 0x18b0b4: 0x55e00005  bnel        $t7, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x18B0B4u;
    {
        const bool branch_taken_0x18b0b4 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x18b0b4) {
            ctx->pc = 0x18B0B8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x18B0B4u;
            // 0x18b0b8: 0x820f114c  lb          $t7, 0x114C($s0) (Delay Slot)
            SET_GPR_S32(ctx, 15, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 4428)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x18B0CCu;
            goto label_18b0cc;
        }
    }
    ctx->pc = 0x18B0BCu;
    // 0x18b0bc: 0x8cc40040  lw          $a0, 0x40($a2)
    ctx->pc = 0x18b0bcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 64)));
    // 0x18b0c0: 0xc063460  jal         func_18D180
    ctx->pc = 0x18B0C0u;
    SET_GPR_U32(ctx, 31, 0x18B0C8u);
    ctx->pc = 0x18B0C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18B0C0u;
    // 0x18b0c4: 0x8cc50004  lw          $a1, 0x4($a2) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x18D180u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18D180u, 0x18B0C0u, 0x18B0C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18B0C8u;
label_18b0c8:
    // 0x18b0c8: 0x820f114c  lb          $t7, 0x114C($s0)
    ctx->pc = 0x18b0c8u;
    SET_GPR_S32(ctx, 15, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 4428)));
label_18b0cc:
    // 0x18b0cc: 0x11e0000d  beqz        $t7, . + 4 + (0xD << 2)
    ctx->pc = 0x18B0CCu;
    {
        const bool branch_taken_0x18b0cc = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x18B0D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18B0CCu;
        // 0x18b0d0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18b0cc) {
            ctx->pc = 0x18B104u;
            goto label_18b104;
        }
    }
    ctx->pc = 0x18B0D4u;
    // 0x18b0d4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x18b0d4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18b0d8: 0xc062a7e  jal         func_18A9F8
    ctx->pc = 0x18B0D8u;
    SET_GPR_U32(ctx, 31, 0x18B0E0u);
    ctx->pc = 0x18B0DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18B0D8u;
    // 0x18b0dc: 0x2406018a  addiu       $a2, $zero, 0x18A (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 394));
    ctx->in_delay_slot = false;
    ctx->pc = 0x18A9F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18A9F8u, 0x18B0D8u, 0x18B0E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18B0E0u;
label_18b0e0:
    // 0x18b0e0: 0x240fffff  addiu       $t7, $zero, -0x1
    ctx->pc = 0x18b0e0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x18b0e4: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x18b0e4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18b0e8: 0xae0f0040  sw          $t7, 0x40($s0)
    ctx->pc = 0x18b0e8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 64), GPR_U32(ctx, 15));
label_18b0ec:
    // 0x18b0ec: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x18b0ecu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x18b0f0: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x18b0f0u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x18b0f4: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x18b0f4u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x18b0f8: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x18b0f8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x18b0fc: 0x3e00008  jr          $ra
    ctx->pc = 0x18B0FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x18B100u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18B0FCu;
        // 0x18b100: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x18B0FCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x18B104u;
label_18b104:
    // 0x18b104: 0x8e111000  lw          $s1, 0x1000($s0)
    ctx->pc = 0x18b104u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4096)));
    // 0x18b108: 0x8e0e0028  lw          $t6, 0x28($s0)
    ctx->pc = 0x18b108u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 40)));
    // 0x18b10c: 0x8e2f0010  lw          $t7, 0x10($s1)
    ctx->pc = 0x18b10cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x18b110: 0xf7880  sll         $t7, $t7, 2
    ctx->pc = 0x18b110u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 15), 2));
    // 0x18b114: 0x1cf702a  slt         $t6, $t6, $t7
    ctx->pc = 0x18b114u;
    SET_GPR_U64(ctx, 14, ((int64_t)GPR_S64(ctx, 14) < (int64_t)GPR_S64(ctx, 15)) ? 1 : 0);
    // 0x18b118: 0x11c00004  beqz        $t6, . + 4 + (0x4 << 2)
    ctx->pc = 0x18B118u;
    {
        const bool branch_taken_0x18b118 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        ctx->pc = 0x18B11Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18B118u;
        // 0x18b11c: 0x240f0002  addiu       $t7, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18b118) {
            ctx->pc = 0x18B12Cu;
            goto label_18b12c;
        }
    }
    ctx->pc = 0x18B120u;
    // 0x18b120: 0x8e2e000c  lw          $t6, 0xC($s1)
    ctx->pc = 0x18b120u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x18b124: 0x11cffff1  beq         $t6, $t7, . + 4 + (-0xF << 2)
    ctx->pc = 0x18B124u;
    {
        const bool branch_taken_0x18b124 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 15));
        ctx->pc = 0x18B128u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18B124u;
        // 0x18b128: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18b124) {
            ctx->pc = 0x18B0ECu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_18b0ec;
        }
    }
    ctx->pc = 0x18B12Cu;
label_18b12c:
    // 0x18b12c: 0x2412ffff  addiu       $s2, $zero, -0x1
    ctx->pc = 0x18b12cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x18b130: 0x8e0d116c  lw          $t5, 0x116C($s0)
    ctx->pc = 0x18b130u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4460)));
    // 0x18b134: 0xae120040  sw          $s2, 0x40($s0)
    ctx->pc = 0x18b134u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 64), GPR_U32(ctx, 18));
    // 0x18b138: 0x922f000c  lbu         $t7, 0xC($s1)
    ctx->pc = 0x18b138u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x18b13c: 0xa20f115c  sb          $t7, 0x115C($s0)
    ctx->pc = 0x18b13cu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 4444), (uint8_t)GPR_U32(ctx, 15));
    // 0x18b140: 0x8e2e0010  lw          $t6, 0x10($s1)
    ctx->pc = 0x18b140u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x18b144: 0xae0e1160  sw          $t6, 0x1160($s0)
    ctx->pc = 0x18b144u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4448), GPR_U32(ctx, 14));
    // 0x18b148: 0x8e2f0008  lw          $t7, 0x8($s1)
    ctx->pc = 0x18b148u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x18b14c: 0x240efffe  addiu       $t6, $zero, -0x2
    ctx->pc = 0x18b14cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
    // 0x18b150: 0x15ae0003  bne         $t5, $t6, . + 4 + (0x3 << 2)
    ctx->pc = 0x18B150u;
    {
        const bool branch_taken_0x18b150 = (GPR_U64(ctx, 13) != GPR_U64(ctx, 14));
        ctx->pc = 0x18B154u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18B150u;
        // 0x18b154: 0xae0f1164  sw          $t7, 0x1164($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4452), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18b150) {
            ctx->pc = 0x18B160u;
            goto label_18b160;
        }
    }
    ctx->pc = 0x18B158u;
    // 0x18b158: 0x8e2f0014  lw          $t7, 0x14($s1)
    ctx->pc = 0x18b158u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
    // 0x18b15c: 0xae0f116c  sw          $t7, 0x116C($s0)
    ctx->pc = 0x18b15cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4460), GPR_U32(ctx, 15));
label_18b160:
    // 0x18b160: 0x8e2f0018  lw          $t7, 0x18($s1)
    ctx->pc = 0x18b160u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 24)));
    // 0x18b164: 0x860d1170  lh          $t5, 0x1170($s0)
    ctx->pc = 0x18b164u;
    SET_GPR_S32(ctx, 13, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 4464)));
    // 0x18b168: 0xae0f1168  sw          $t7, 0x1168($s0)
    ctx->pc = 0x18b168u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4456), GPR_U32(ctx, 15));
    // 0x18b16c: 0x8e2e001c  lw          $t6, 0x1C($s1)
    ctx->pc = 0x18b16cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 28)));
    // 0x18b170: 0x15b20003  bne         $t5, $s2, . + 4 + (0x3 << 2)
    ctx->pc = 0x18B170u;
    {
        const bool branch_taken_0x18b170 = (GPR_U64(ctx, 13) != GPR_U64(ctx, 18));
        ctx->pc = 0x18B174u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18B170u;
        // 0x18b174: 0xae0e1178  sw          $t6, 0x1178($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4472), GPR_U32(ctx, 14));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18b170) {
            ctx->pc = 0x18B180u;
            goto label_18b180;
        }
    }
    ctx->pc = 0x18B178u;
    // 0x18b178: 0x962f0020  lhu         $t7, 0x20($s1)
    ctx->pc = 0x18b178u;
    SET_GPR_ZE32(ctx, 15, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 32)));
    // 0x18b17c: 0xa60f1170  sh          $t7, 0x1170($s0)
    ctx->pc = 0x18b17cu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 4464), (uint16_t)GPR_U32(ctx, 15));
label_18b180:
    // 0x18b180: 0x962e0024  lhu         $t6, 0x24($s1)
    ctx->pc = 0x18b180u;
    SET_GPR_ZE32(ctx, 14, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 36)));
    // 0x18b184: 0x820d115c  lb          $t5, 0x115C($s0)
    ctx->pc = 0x18b184u;
    SET_GPR_S32(ctx, 13, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 4444)));
    // 0x18b188: 0xa60e1172  sh          $t6, 0x1172($s0)
    ctx->pc = 0x18b188u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 4466), (uint16_t)GPR_U32(ctx, 14));
    // 0x18b18c: 0x8e2f0028  lw          $t7, 0x28($s1)
    ctx->pc = 0x18b18cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 40)));
    // 0x18b190: 0xae0f1174  sw          $t7, 0x1174($s0)
    ctx->pc = 0x18b190u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4468), GPR_U32(ctx, 15));
    // 0x18b194: 0x962e0030  lhu         $t6, 0x30($s1)
    ctx->pc = 0x18b194u;
    SET_GPR_ZE32(ctx, 14, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 48)));
    // 0x18b198: 0x240f0002  addiu       $t7, $zero, 0x2
    ctx->pc = 0x18b198u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x18b19c: 0x15af000e  bne         $t5, $t7, . + 4 + (0xE << 2)
    ctx->pc = 0x18B19Cu;
    {
        const bool branch_taken_0x18b19c = (GPR_U64(ctx, 13) != GPR_U64(ctx, 15));
        ctx->pc = 0x18B1A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18B19Cu;
        // 0x18b1a0: 0xa60e117c  sh          $t6, 0x117C($s0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 16), 4476), (uint16_t)GPR_U32(ctx, 14));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18b19c) {
            ctx->pc = 0x18B1D8u;
            goto label_18b1d8;
        }
    }
    ctx->pc = 0x18B1A4u;
    // 0x18b1a4: 0x820e0008  lb          $t6, 0x8($s0)
    ctx->pc = 0x18b1a4u;
    SET_GPR_S32(ctx, 14, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x18b1a8: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x18b1a8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x18b1ac: 0x15cf000a  bne         $t6, $t7, . + 4 + (0xA << 2)
    ctx->pc = 0x18B1ACu;
    {
        const bool branch_taken_0x18b1ac = (GPR_U64(ctx, 14) != GPR_U64(ctx, 15));
        if (branch_taken_0x18b1ac) {
            ctx->pc = 0x18B1D8u;
            goto label_18b1d8;
        }
    }
    ctx->pc = 0x18B1B4u;
    // 0x18b1b4: 0x860f002c  lh          $t7, 0x2C($s0)
    ctx->pc = 0x18b1b4u;
    SET_GPR_S32(ctx, 15, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x18b1b8: 0x15ee0007  bne         $t7, $t6, . + 4 + (0x7 << 2)
    ctx->pc = 0x18B1B8u;
    {
        const bool branch_taken_0x18b1b8 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 14));
        ctx->pc = 0x18B1BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18B1B8u;
        // 0x18b1bc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18b1b8) {
            ctx->pc = 0x18B1D8u;
            goto label_18b1d8;
        }
    }
    ctx->pc = 0x18B1C0u;
    // 0x18b1c0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x18b1c0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18b1c4: 0xc062a7e  jal         func_18A9F8
    ctx->pc = 0x18B1C4u;
    SET_GPR_U32(ctx, 31, 0x18B1CCu);
    ctx->pc = 0x18B1C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18B1C4u;
    // 0x18b1c8: 0x240601c7  addiu       $a2, $zero, 0x1C7 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 455));
    ctx->in_delay_slot = false;
    ctx->pc = 0x18A9F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18A9F8u, 0x18B1C4u, 0x18B1CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18B1CCu;
label_18b1cc:
    // 0x18b1cc: 0xae120040  sw          $s2, 0x40($s0)
    ctx->pc = 0x18b1ccu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 64), GPR_U32(ctx, 18));
    // 0x18b1d0: 0x1000ffc6  b           . + 4 + (-0x3A << 2)
    ctx->pc = 0x18B1D0u;
    {
        const bool branch_taken_0x18b1d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x18B1D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18B1D0u;
        // 0x18b1d4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18b1d0) {
            ctx->pc = 0x18B0ECu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_18b0ec;
        }
    }
    ctx->pc = 0x18B1D8u;
label_18b1d8:
    // 0x18b1d8: 0xc0622a6  jal         func_188A98
    ctx->pc = 0x18B1D8u;
    SET_GPR_U32(ctx, 31, 0x18B1E0u);
    ctx->pc = 0x188A98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x188A98u, 0x18B1D8u, 0x18B1E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18B1E0u;
label_18b1e0:
    // 0x18b1e0: 0xc6031168  lwc1        $f3, 0x1168($s0)
    ctx->pc = 0x18b1e0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 4456)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x18b1e4: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x18b1e4u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x18b1e8: 0x25efb75c  addiu       $t7, $t7, -0x48A4
    ctx->pc = 0x18b1e8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294948700));
    // 0x18b1ec: 0xc6041184  lwc1        $f4, 0x1184($s0)
    ctx->pc = 0x18b1ecu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 4484)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x18b1f0: 0x468018e0  cvt.s.w     $f3, $f3
    ctx->pc = 0x18b1f0u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[3], sizeof(tmp)); ctx->f[3] = FPU_CVT_S_W(tmp); }
    // 0x18b1f4: 0x8e050004  lw          $a1, 0x4($s0)
    ctx->pc = 0x18b1f4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x18b1f8: 0xc5e10000  lwc1        $f1, 0x0($t7)
    ctx->pc = 0x18b1f8u;
    { uint32_t bits = FAST_READ32(0x37B75Cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x18b1fc: 0x24040008  addiu       $a0, $zero, 0x8
    ctx->pc = 0x18b1fcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x18b200: 0x8e06116c  lw          $a2, 0x116C($s0)
    ctx->pc = 0x18b200u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4460)));
    // 0x18b204: 0x2407ffff  addiu       $a3, $zero, -0x1
    ctx->pc = 0x18b204u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x18b208: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x18b208u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x18b20c: 0x2408ffff  addiu       $t0, $zero, -0x1
    ctx->pc = 0x18b20cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x18b210: 0x46011842  mul.s       $f1, $f3, $f1
    ctx->pc = 0x18b210u;
    ctx->f[1] = FPU_MUL_S(ctx->f[3], ctx->f[1]);
    // 0x18b214: 0x25efb760  addiu       $t7, $t7, -0x48A0
    ctx->pc = 0x18b214u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294948704));
    // 0x18b218: 0xc5e20000  lwc1        $f2, 0x0($t7)
    ctx->pc = 0x18b218u;
    { uint32_t bits = FAST_READ32(0x37B760u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x18b21c: 0x0  nop
    ctx->pc = 0x18b21cu;
    // NOP
    // 0x18b220: 0x0  nop
    ctx->pc = 0x18b220u;
    // NOP
    // 0x18b224: 0x46020843  div.s       $f1, $f1, $f2
    ctx->pc = 0x18b224u;
    { if (ctx->f[2] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[1] = FPU_DIV_S(ctx->f[1], ctx->f[2]); }
    // 0x18b228: 0x460418c2  mul.s       $f3, $f3, $f4
    ctx->pc = 0x18b228u;
    ctx->f[3] = FPU_MUL_S(ctx->f[3], ctx->f[4]);
    // 0x18b22c: 0x460018c2  mul.s       $f3, $f3, $f0
    ctx->pc = 0x18b22cu;
    ctx->f[3] = FPU_MUL_S(ctx->f[3], ctx->f[0]);
    // 0x18b230: 0x46040842  mul.s       $f1, $f1, $f4
    ctx->pc = 0x18b230u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[4]);
    // 0x18b234: 0xe6031150  swc1        $f3, 0x1150($s0)
    ctx->pc = 0x18b234u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 4432), bits); }
    // 0x18b238: 0x46000842  mul.s       $f1, $f1, $f0
    ctx->pc = 0x18b238u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x18b23c: 0x46000824  .word       0x46000824                   # cvt.w.s     $f0, $f1 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x18b23cu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[1]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x18b240: 0x440f0000  mfc1        $t7, $f0
    ctx->pc = 0x18b240u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 15, bits); }
    // 0x18b244: 0xc0609fe  jal         func_1827F8
    ctx->pc = 0x18B244u;
    SET_GPR_U32(ctx, 31, 0x18B24Cu);
    ctx->pc = 0x18B248u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18B244u;
    // 0x18b248: 0xae0f1180  sw          $t7, 0x1180($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4480), GPR_U32(ctx, 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1827F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1827F8u, 0x18B244u, 0x18B24Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18B24Cu;
label_18b24c:
    // 0x18b24c: 0x8e0e1154  lw          $t6, 0x1154($s0)
    ctx->pc = 0x18b24cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4436)));
    // 0x18b250: 0x26051008  addiu       $a1, $s0, 0x1008
    ctx->pc = 0x18b250u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 4104));
    // 0x18b254: 0x240fffff  addiu       $t7, $zero, -0x1
    ctx->pc = 0x18b254u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x18b258: 0x15cf0002  bne         $t6, $t7, . + 4 + (0x2 << 2)
    ctx->pc = 0x18B258u;
    {
        const bool branch_taken_0x18b258 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 15));
        ctx->pc = 0x18B25Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18B258u;
        // 0x18b25c: 0x1c0502d  daddu       $t2, $t6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18b258) {
            ctx->pc = 0x18B264u;
            goto label_18b264;
        }
    }
    ctx->pc = 0x18B260u;
    // 0x18b260: 0x8e2a002c  lw          $t2, 0x2C($s1)
    ctx->pc = 0x18b260u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 44)));
label_18b264:
    // 0x18b264: 0x8e260008  lw          $a2, 0x8($s1)
    ctx->pc = 0x18b264u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x18b268: 0x8e280010  lw          $t0, 0x10($s1)
    ctx->pc = 0x18b268u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x18b26c: 0x8e27000c  lw          $a3, 0xC($s1)
    ctx->pc = 0x18b26cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x18b270: 0x8e091180  lw          $t1, 0x1180($s0)
    ctx->pc = 0x18b270u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4480)));
    // 0x18b274: 0x8e0b000c  lw          $t3, 0xC($s0)
    ctx->pc = 0x18b274u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x18b278: 0xc060a36  jal         func_1828D8
    ctx->pc = 0x18B278u;
    SET_GPR_U32(ctx, 31, 0x18B280u);
    ctx->pc = 0x18B27Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18B278u;
    // 0x18b27c: 0x8e040004  lw          $a0, 0x4($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1828D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1828D8u, 0x18B278u, 0x18B280u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18B280u;
label_18b280:
    // 0x18b280: 0x82051005  lb          $a1, 0x1005($s0)
    ctx->pc = 0x18b280u;
    SET_GPR_S32(ctx, 5, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 4101)));
    // 0x18b284: 0xc062bb0  jal         func_18AEC0
    ctx->pc = 0x18B284u;
    SET_GPR_U32(ctx, 31, 0x18B28Cu);
    ctx->pc = 0x18B288u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18B284u;
    // 0x18b288: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x18AEC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18AEC0u, 0x18B284u, 0x18B28Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18B28Cu;
label_18b28c:
    // 0x18b28c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x18b28cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18b290: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x18b290u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x18b294: 0xc062a7e  jal         func_18A9F8
    ctx->pc = 0x18B294u;
    SET_GPR_U32(ctx, 31, 0x18B29Cu);
    ctx->pc = 0x18B298u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18B294u;
    // 0x18b298: 0x240601e1  addiu       $a2, $zero, 0x1E1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 481));
    ctx->in_delay_slot = false;
    ctx->pc = 0x18A9F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18A9F8u, 0x18B294u, 0x18B29Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18B29Cu;
label_18b29c:
    // 0x18b29c: 0x1000ff93  b           . + 4 + (-0x6D << 2)
    ctx->pc = 0x18B29Cu;
    {
        const bool branch_taken_0x18b29c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x18B2A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18B29Cu;
        // 0x18b2a0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18b29c) {
            ctx->pc = 0x18B0ECu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_18b0ec;
        }
    }
    ctx->pc = 0x18B2A4u;
    // 0x18b2a4: 0x0  nop
    ctx->pc = 0x18b2a4u;
    // NOP
    ctx->pc = 0x18b2a8u;
}
