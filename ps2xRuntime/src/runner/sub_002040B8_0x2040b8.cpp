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

// Function: sub_002040B8
// Address: 0x2040b8 - 0x204248
void sub_002040B8_0x2040b8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002040B8_0x2040b8");
#endif

    switch (ctx->pc) {
        case 0x20410cu: goto label_20410c;
        case 0x204140u: goto label_204140;
        case 0x204190u: goto label_204190;
        case 0x2041b8u: goto label_2041b8;
        case 0x2041d0u: goto label_2041d0;
        default: break;
    }

    ctx->pc = 0x2040b8u;

    // 0x2040b8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x2040b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x2040bc: 0x240affff  addiu       $t2, $zero, -0x1
    ctx->pc = 0x2040bcu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x2040c0: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x2040c0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x2040c4: 0x240fffff  addiu       $t7, $zero, -0x1
    ctx->pc = 0x2040c4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x2040c8: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x2040c8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x2040cc: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2040ccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x2040d0: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x2040d0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2040d4: 0x108f0038  beq         $a0, $t7, . + 4 + (0x38 << 2)
    ctx->pc = 0x2040D4u;
    {
        const bool branch_taken_0x2040d4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 15));
        ctx->pc = 0x2040D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2040D4u;
        // 0x2040d8: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2040d4) {
            ctx->pc = 0x2041B8u;
            goto label_2041b8;
        }
    }
    ctx->pc = 0x2040DCu;
    // 0x2040dc: 0x8ca40054  lw          $a0, 0x54($a1)
    ctx->pc = 0x2040dcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 84)));
    // 0x2040e0: 0x54800006  bnel        $a0, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x2040E0u;
    {
        const bool branch_taken_0x2040e0 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x2040e0) {
            ctx->pc = 0x2040E4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2040E0u;
            // 0x2040e4: 0x8c8f0038  lw          $t7, 0x38($a0) (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 56)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2040FCu;
            goto label_2040fc;
        }
    }
    ctx->pc = 0x2040E8u;
    // 0x2040e8: 0x3c0f0034  lui         $t7, 0x34
    ctx->pc = 0x2040e8u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)52 << 16));
    // 0x2040ec: 0x8dee4058  lw          $t6, 0x4058($t7)
    ctx->pc = 0x2040ecu;
    SET_GPR_S32(ctx, 14, (int32_t)FAST_READ32(0x344058u));
    // 0x2040f0: 0xacae0054  sw          $t6, 0x54($a1)
    ctx->pc = 0x2040f0u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 84), GPR_U32(ctx, 14));
    // 0x2040f4: 0x1c0202d  daddu       $a0, $t6, $zero
    ctx->pc = 0x2040f4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2040f8: 0x8c8f0038  lw          $t7, 0x38($a0)
    ctx->pc = 0x2040f8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 56)));
label_2040fc:
    // 0x2040fc: 0x55e00004  bnel        $t7, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x2040FCu;
    {
        const bool branch_taken_0x2040fc = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x2040fc) {
            ctx->pc = 0x204100u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2040FCu;
            // 0x204100: 0x960f000c  lhu         $t7, 0xC($s0) (Delay Slot)
            SET_GPR_ZE32(ctx, 15, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x204110u;
            goto label_204110;
        }
    }
    ctx->pc = 0x204104u;
    // 0x204104: 0xc07f6e8  jal         func_1FDBA0
    ctx->pc = 0x204104u;
    SET_GPR_U32(ctx, 31, 0x20410Cu);
    ctx->pc = 0x1FDBA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FDBA0u, 0x204104u, 0x20410Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20410Cu;
label_20410c:
    // 0x20410c: 0x960f000c  lhu         $t7, 0xC($s0)
    ctx->pc = 0x20410cu;
    SET_GPR_ZE32(ctx, 15, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 12)));
label_204110:
    // 0x204110: 0x31eeffdf  andi        $t6, $t7, 0xFFDF
    ctx->pc = 0x204110u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)65503);
    // 0x204114: 0x31cf0004  andi        $t7, $t6, 0x4
    ctx->pc = 0x204114u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 14) & (uint64_t)(uint16_t)4);
    // 0x204118: 0x15e00013  bnez        $t7, . + 4 + (0x13 << 2)
    ctx->pc = 0x204118u;
    {
        const bool branch_taken_0x204118 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x20411Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x204118u;
        // 0x20411c: 0xa60e000c  sh          $t6, 0xC($s0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 16), 12), (uint16_t)GPR_U32(ctx, 14));
        ctx->in_delay_slot = false;
        if (branch_taken_0x204118) {
            ctx->pc = 0x204168u;
            goto label_204168;
        }
    }
    ctx->pc = 0x204120u;
    // 0x204120: 0x31cf0010  andi        $t7, $t6, 0x10
    ctx->pc = 0x204120u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 14) & (uint64_t)(uint16_t)16);
    // 0x204124: 0x11e00024  beqz        $t7, . + 4 + (0x24 << 2)
    ctx->pc = 0x204124u;
    {
        const bool branch_taken_0x204124 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x204128u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x204124u;
        // 0x204128: 0x240affff  addiu       $t2, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x204124) {
            ctx->pc = 0x2041B8u;
            goto label_2041b8;
        }
    }
    ctx->pc = 0x20412Cu;
    // 0x20412c: 0x31cf0008  andi        $t7, $t6, 0x8
    ctx->pc = 0x20412cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 14) & (uint64_t)(uint16_t)8);
    // 0x204130: 0x51e0000b  beql        $t7, $zero, . + 4 + (0xB << 2)
    ctx->pc = 0x204130u;
    {
        const bool branch_taken_0x204130 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x204130) {
            ctx->pc = 0x204134u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x204130u;
            // 0x204134: 0x960f000c  lhu         $t7, 0xC($s0) (Delay Slot)
            SET_GPR_ZE32(ctx, 15, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x204160u;
            goto label_204160;
        }
    }
    ctx->pc = 0x204138u;
    // 0x204138: 0xc07f614  jal         func_1FD850
    ctx->pc = 0x204138u;
    SET_GPR_U32(ctx, 31, 0x204140u);
    ctx->pc = 0x20413Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x204138u;
    // 0x20413c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FD850u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FD850u, 0x204138u, 0x204140u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x204140u;
label_204140:
    // 0x204140: 0x1440001d  bnez        $v0, . + 4 + (0x1D << 2)
    ctx->pc = 0x204140u;
    {
        const bool branch_taken_0x204140 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x204144u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x204140u;
        // 0x204144: 0x240affff  addiu       $t2, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x204140) {
            ctx->pc = 0x2041B8u;
            goto label_2041b8;
        }
    }
    ctx->pc = 0x204148u;
    // 0x204148: 0x960f000c  lhu         $t7, 0xC($s0)
    ctx->pc = 0x204148u;
    SET_GPR_ZE32(ctx, 15, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x20414c: 0xae000008  sw          $zero, 0x8($s0)
    ctx->pc = 0x20414cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 0));
    // 0x204150: 0x31effff7  andi        $t7, $t7, 0xFFF7
    ctx->pc = 0x204150u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)65527);
    // 0x204154: 0xae000018  sw          $zero, 0x18($s0)
    ctx->pc = 0x204154u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 0));
    // 0x204158: 0xa60f000c  sh          $t7, 0xC($s0)
    ctx->pc = 0x204158u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 12), (uint16_t)GPR_U32(ctx, 15));
    // 0x20415c: 0x960f000c  lhu         $t7, 0xC($s0)
    ctx->pc = 0x20415cu;
    SET_GPR_ZE32(ctx, 15, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 12)));
label_204160:
    // 0x204160: 0x35ef0004  ori         $t7, $t7, 0x4
    ctx->pc = 0x204160u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)4);
    // 0x204164: 0xa60f000c  sh          $t7, 0xC($s0)
    ctx->pc = 0x204164u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 12), (uint16_t)GPR_U32(ctx, 15));
label_204168:
    // 0x204168: 0x8e0f0030  lw          $t7, 0x30($s0)
    ctx->pc = 0x204168u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 48)));
    // 0x20416c: 0x11e00018  beqz        $t7, . + 4 + (0x18 << 2)
    ctx->pc = 0x20416Cu;
    {
        const bool branch_taken_0x20416c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x204170u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20416Cu;
        // 0x204170: 0x323100ff  andi        $s1, $s1, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x20416c) {
            ctx->pc = 0x2041D0u;
            goto label_2041d0;
        }
    }
    ctx->pc = 0x204174u;
    // 0x204174: 0x8e0f0004  lw          $t7, 0x4($s0)
    ctx->pc = 0x204174u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x204178: 0x8e0e0034  lw          $t6, 0x34($s0)
    ctx->pc = 0x204178u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 52)));
    // 0x20417c: 0x1ee782a  slt         $t7, $t7, $t6
    ctx->pc = 0x20417cu;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 15) < (int64_t)GPR_S64(ctx, 14)) ? 1 : 0);
    // 0x204180: 0x55e00006  bnel        $t7, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x204180u;
    {
        const bool branch_taken_0x204180 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x204180) {
            ctx->pc = 0x204184u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x204180u;
            // 0x204184: 0x8e0e0000  lw          $t6, 0x0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x20419Cu;
            goto label_20419c;
        }
    }
    ctx->pc = 0x204188u;
    // 0x204188: 0xc080ff4  jal         func_203FD0
    ctx->pc = 0x204188u;
    SET_GPR_U32(ctx, 31, 0x204190u);
    ctx->pc = 0x20418Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x204188u;
    // 0x20418c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x203FD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x203FD0u, 0x204188u, 0x204190u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x204190u;
label_204190:
    // 0x204190: 0x14400009  bnez        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x204190u;
    {
        const bool branch_taken_0x204190 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x204194u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x204190u;
        // 0x204194: 0x240affff  addiu       $t2, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x204190) {
            ctx->pc = 0x2041B8u;
            goto label_2041b8;
        }
    }
    ctx->pc = 0x204198u;
    // 0x204198: 0x8e0e0000  lw          $t6, 0x0($s0)
    ctx->pc = 0x204198u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_20419c:
    // 0x20419c: 0x220502d  daddu       $t2, $s1, $zero
    ctx->pc = 0x20419cu;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2041a0: 0x25cfffff  addiu       $t7, $t6, -0x1
    ctx->pc = 0x2041a0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 14), 4294967295));
    // 0x2041a4: 0xae0f0000  sw          $t7, 0x0($s0)
    ctx->pc = 0x2041a4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 15));
    // 0x2041a8: 0xa1d1ffff  sb          $s1, -0x1($t6)
    ctx->pc = 0x2041a8u;
    WRITE8(ADD32(GPR_U32(ctx, 14), 4294967295), (uint8_t)GPR_U32(ctx, 17));
    // 0x2041ac: 0x8e0f0004  lw          $t7, 0x4($s0)
    ctx->pc = 0x2041acu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x2041b0: 0x25ef0001  addiu       $t7, $t7, 0x1
    ctx->pc = 0x2041b0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 1));
    // 0x2041b4: 0xae0f0004  sw          $t7, 0x4($s0)
    ctx->pc = 0x2041b4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 15));
label_2041b8:
    // 0x2041b8: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x2041b8u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2041bc: 0x140102d  daddu       $v0, $t2, $zero
    ctx->pc = 0x2041bcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2041c0: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x2041c0u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x2041c4: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2041c4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2041c8: 0x3e00008  jr          $ra
    ctx->pc = 0x2041C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2041CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2041C8u;
        // 0x2041cc: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2041C8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2041D0u;
label_2041d0:
    // 0x2041d0: 0x8e0f0010  lw          $t7, 0x10($s0)
    ctx->pc = 0x2041d0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x2041d4: 0x11e0000e  beqz        $t7, . + 4 + (0xE << 2)
    ctx->pc = 0x2041D4u;
    {
        const bool branch_taken_0x2041d4 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x2041D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2041D4u;
        // 0x2041d8: 0x8e0b0000  lw          $t3, 0x0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2041d4) {
            ctx->pc = 0x204210u;
            goto label_204210;
        }
    }
    ctx->pc = 0x2041DCu;
    // 0x2041dc: 0x1eb782b  sltu        $t7, $t7, $t3
    ctx->pc = 0x2041dcu;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 15) < (uint64_t)GPR_U64(ctx, 11)) ? 1 : 0);
    // 0x2041e0: 0x11e0000c  beqz        $t7, . + 4 + (0xC << 2)
    ctx->pc = 0x2041E0u;
    {
        const bool branch_taken_0x2041e0 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x2041E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2041E0u;
        // 0x2041e4: 0x8e0e0004  lw          $t6, 0x4($s0) (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2041e0) {
            ctx->pc = 0x204214u;
            goto label_204214;
        }
    }
    ctx->pc = 0x2041E8u;
    // 0x2041e8: 0x916fffff  lbu         $t7, -0x1($t3)
    ctx->pc = 0x2041e8u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 11), 4294967295)));
    // 0x2041ec: 0x15f10009  bne         $t7, $s1, . + 4 + (0x9 << 2)
    ctx->pc = 0x2041ECu;
    {
        const bool branch_taken_0x2041ec = (GPR_U64(ctx, 15) != GPR_U64(ctx, 17));
        if (branch_taken_0x2041ec) {
            ctx->pc = 0x204214u;
            goto label_204214;
        }
    }
    ctx->pc = 0x2041F4u;
    // 0x2041f4: 0x256fffff  addiu       $t7, $t3, -0x1
    ctx->pc = 0x2041f4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 11), 4294967295));
    // 0x2041f8: 0xae0f0000  sw          $t7, 0x0($s0)
    ctx->pc = 0x2041f8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 15));
    // 0x2041fc: 0x220502d  daddu       $t2, $s1, $zero
    ctx->pc = 0x2041fcu;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x204200: 0x25ce0001  addiu       $t6, $t6, 0x1
    ctx->pc = 0x204200u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 1));
    // 0x204204: 0x1000ffec  b           . + 4 + (-0x14 << 2)
    ctx->pc = 0x204204u;
    {
        const bool branch_taken_0x204204 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x204208u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x204204u;
        // 0x204208: 0xae0e0004  sw          $t6, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 14));
        ctx->in_delay_slot = false;
        if (branch_taken_0x204204) {
            ctx->pc = 0x2041B8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2041b8;
        }
    }
    ctx->pc = 0x20420Cu;
    // 0x20420c: 0x0  nop
    ctx->pc = 0x20420cu;
    // NOP
label_204210:
    // 0x204210: 0x8e0e0004  lw          $t6, 0x4($s0)
    ctx->pc = 0x204210u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_204214:
    // 0x204214: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x204214u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x204218: 0x260d0040  addiu       $t5, $s0, 0x40
    ctx->pc = 0x204218u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 16), 64));
    // 0x20421c: 0xae0b0038  sw          $t3, 0x38($s0)
    ctx->pc = 0x20421cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 56), GPR_U32(ctx, 11));
    // 0x204220: 0xae0f0004  sw          $t7, 0x4($s0)
    ctx->pc = 0x204220u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 15));
    // 0x204224: 0x260c0042  addiu       $t4, $s0, 0x42
    ctx->pc = 0x204224u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 16), 66));
    // 0x204228: 0xae0e003c  sw          $t6, 0x3C($s0)
    ctx->pc = 0x204228u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 60), GPR_U32(ctx, 14));
    // 0x20422c: 0x220502d  daddu       $t2, $s1, $zero
    ctx->pc = 0x20422cu;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x204230: 0x240f0003  addiu       $t7, $zero, 0x3
    ctx->pc = 0x204230u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x204234: 0xae0d0030  sw          $t5, 0x30($s0)
    ctx->pc = 0x204234u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 48), GPR_U32(ctx, 13));
    // 0x204238: 0xae0f0034  sw          $t7, 0x34($s0)
    ctx->pc = 0x204238u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 52), GPR_U32(ctx, 15));
    // 0x20423c: 0xae0c0000  sw          $t4, 0x0($s0)
    ctx->pc = 0x20423cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 12));
    // 0x204240: 0x1000ffdd  b           . + 4 + (-0x23 << 2)
    ctx->pc = 0x204240u;
    {
        const bool branch_taken_0x204240 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x204244u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x204240u;
        // 0x204244: 0xa2110042  sb          $s1, 0x42($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 66), (uint8_t)GPR_U32(ctx, 17));
        ctx->in_delay_slot = false;
        if (branch_taken_0x204240) {
            ctx->pc = 0x2041B8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2041b8;
        }
    }
    ctx->pc = 0x204248u;
}
