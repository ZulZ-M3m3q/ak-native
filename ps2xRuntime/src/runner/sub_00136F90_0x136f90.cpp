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

// Function: sub_00136F90
// Address: 0x136f90 - 0x137060
void sub_00136F90_0x136f90(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00136F90_0x136f90");
#endif

    switch (ctx->pc) {
        case 0x136f90u: goto label_136f90;
        case 0x136f94u: goto label_136f94;
        case 0x136f98u: goto label_136f98;
        case 0x136f9cu: goto label_136f9c;
        case 0x136fa0u: goto label_136fa0;
        case 0x136fa4u: goto label_136fa4;
        case 0x136fa8u: goto label_136fa8;
        case 0x136facu: goto label_136fac;
        case 0x136fb0u: goto label_136fb0;
        case 0x136fb4u: goto label_136fb4;
        case 0x136fb8u: goto label_136fb8;
        case 0x136fbcu: goto label_136fbc;
        case 0x136fc0u: goto label_136fc0;
        case 0x136fc4u: goto label_136fc4;
        case 0x136fc8u: goto label_136fc8;
        case 0x136fccu: goto label_136fcc;
        case 0x136fd0u: goto label_136fd0;
        case 0x136fd4u: goto label_136fd4;
        case 0x136fd8u: goto label_136fd8;
        case 0x136fdcu: goto label_136fdc;
        case 0x136fe0u: goto label_136fe0;
        case 0x136fe4u: goto label_136fe4;
        case 0x136fe8u: goto label_136fe8;
        case 0x136fecu: goto label_136fec;
        case 0x136ff0u: goto label_136ff0;
        case 0x136ff4u: goto label_136ff4;
        case 0x136ff8u: goto label_136ff8;
        case 0x136ffcu: goto label_136ffc;
        case 0x137000u: goto label_137000;
        case 0x137004u: goto label_137004;
        case 0x137008u: goto label_137008;
        case 0x13700cu: goto label_13700c;
        case 0x137010u: goto label_137010;
        case 0x137014u: goto label_137014;
        case 0x137018u: goto label_137018;
        case 0x13701cu: goto label_13701c;
        case 0x137020u: goto label_137020;
        case 0x137024u: goto label_137024;
        case 0x137028u: goto label_137028;
        case 0x13702cu: goto label_13702c;
        case 0x137030u: goto label_137030;
        case 0x137034u: goto label_137034;
        case 0x137038u: goto label_137038;
        case 0x13703cu: goto label_13703c;
        case 0x137040u: goto label_137040;
        case 0x137044u: goto label_137044;
        case 0x137048u: goto label_137048;
        case 0x13704cu: goto label_13704c;
        case 0x137050u: goto label_137050;
        case 0x137054u: goto label_137054;
        case 0x137058u: goto label_137058;
        case 0x13705cu: goto label_13705c;
        default: break;
    }

    ctx->pc = 0x136f90u;

label_136f90:
    // 0x136f90: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x136f90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
label_136f94:
    // 0x136f94: 0xa0682d  daddu       $t5, $a1, $zero
    ctx->pc = 0x136f94u;
    SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_136f98:
    // 0x136f98: 0xffb00080  sd          $s0, 0x80($sp)
    ctx->pc = 0x136f98u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 16));
label_136f9c:
    // 0x136f9c: 0xffb10088  sd          $s1, 0x88($sp)
    ctx->pc = 0x136f9cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 136), GPR_U64(ctx, 17));
label_136fa0:
    // 0x136fa0: 0xffb20090  sd          $s2, 0x90($sp)
    ctx->pc = 0x136fa0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 18));
label_136fa4:
    // 0x136fa4: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x136fa4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_136fa8:
    // 0x136fa8: 0xffb30098  sd          $s3, 0x98($sp)
    ctx->pc = 0x136fa8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 152), GPR_U64(ctx, 19));
label_136fac:
    // 0x136fac: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x136facu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_136fb0:
    // 0x136fb0: 0xffbf00a0  sd          $ra, 0xA0($sp)
    ctx->pc = 0x136fb0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 160), GPR_U64(ctx, 31));
label_136fb4:
    // 0x136fb4: 0x90af0000  lbu         $t7, 0x0($a1)
    ctx->pc = 0x136fb4u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
label_136fb8:
    // 0x136fb8: 0x11e00017  beqz        $t7, . + 4 + (0x17 << 2)
label_136fbc:
    if (ctx->pc == 0x136FBCu) {
        ctx->pc = 0x136FBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x136FB8u;
        // 0x136fbc: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x136FC0u;
        goto label_136fc0;
    }
    ctx->pc = 0x136FB8u;
    {
        const bool branch_taken_0x136fb8 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x136FBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x136FB8u;
        // 0x136fbc: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x136fb8) {
            ctx->pc = 0x137018u;
            goto label_137018;
        }
    }
    ctx->pc = 0x136FC0u;
label_136fc0:
    // 0x136fc0: 0x1e0702d  daddu       $t6, $t7, $zero
    ctx->pc = 0x136fc0u;
    SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
label_136fc4:
    // 0x136fc4: 0x2413000a  addiu       $s3, $zero, 0xA
    ctx->pc = 0x136fc4u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
label_136fc8:
    // 0x136fc8: 0xe7e00  sll         $t7, $t6, 24
    ctx->pc = 0x136fc8u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 14), 24));
label_136fcc:
    // 0x136fcc: 0xf7e03  sra         $t7, $t7, 24
    ctx->pc = 0x136fccu;
    SET_GPR_S32(ctx, 15, SRA32(GPR_S32(ctx, 15), 24));
label_136fd0:
    // 0x136fd0: 0x15f3000d  bne         $t7, $s3, . + 4 + (0xD << 2)
label_136fd4:
    if (ctx->pc == 0x136FD4u) {
        ctx->pc = 0x136FD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x136FD0u;
        // 0x136fd4: 0x26050001  addiu       $a1, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x136FD8u;
        goto label_136fd8;
    }
    ctx->pc = 0x136FD0u;
    {
        const bool branch_taken_0x136fd0 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 19));
        ctx->pc = 0x136FD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x136FD0u;
        // 0x136fd4: 0x26050001  addiu       $a1, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x136fd0) {
            ctx->pc = 0x137008u;
            goto label_137008;
        }
    }
    ctx->pc = 0x136FD8u;
label_136fd8:
    // 0x136fd8: 0x1a0282d  daddu       $a1, $t5, $zero
    ctx->pc = 0x136fd8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 13) + (uint64_t)GPR_U64(ctx, 0));
label_136fdc:
    // 0x136fdc: 0xc04db96  jal         func_136E58
label_136fe0:
    if (ctx->pc == 0x136FE0u) {
        ctx->pc = 0x136FE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x136FDCu;
        // 0x136fe0: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x136FE4u;
        goto label_136fe4;
    }
    ctx->pc = 0x136FDCu;
    SET_GPR_U32(ctx, 31, 0x136FE4u);
    ctx->pc = 0x136FE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x136FDCu;
    // 0x136fe0: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x136E58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x136E58u, 0x136FDCu, 0x136FE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x136FE4u;
label_136fe4:
    // 0x136fe4: 0x8e2f0000  lw          $t7, 0x0($s1)
    ctx->pc = 0x136fe4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_136fe8:
    // 0x136fe8: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x136fe8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_136fec:
    // 0x136fec: 0x8de2000c  lw          $v0, 0xC($t7)
    ctx->pc = 0x136fecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 12)));
label_136ff0:
    // 0x136ff0: 0x40f809  jalr        $v0
label_136ff4:
    if (ctx->pc == 0x136FF4u) {
        ctx->pc = 0x136FF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x136FF0u;
        // 0x136ff4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x136FF8u;
        goto label_136ff8;
    }
    ctx->pc = 0x136FF0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x136FF8u);
        ctx->pc = 0x136FF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x136FF0u;
        // 0x136ff4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x136FF0u, 0x136FF8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x136FF8u;
label_136ff8:
    // 0x136ff8: 0x260d0001  addiu       $t5, $s0, 0x1
    ctx->pc = 0x136ff8u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_136ffc:
    // 0x136ffc: 0x242782b  sltu        $t7, $s2, $v0
    ctx->pc = 0x136ffcu;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_137000:
    // 0x137000: 0x4f900b  movn        $s2, $v0, $t7
    ctx->pc = 0x137000u;
    if (GPR_U64(ctx, 15) != 0) SET_GPR_VEC(ctx, 18, GPR_VEC(ctx, 2));
label_137004:
    // 0x137004: 0x1a0282d  daddu       $a1, $t5, $zero
    ctx->pc = 0x137004u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 13) + (uint64_t)GPR_U64(ctx, 0));
label_137008:
    // 0x137008: 0x90af0000  lbu         $t7, 0x0($a1)
    ctx->pc = 0x137008u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
label_13700c:
    // 0x13700c: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x13700cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_137010:
    // 0x137010: 0x15e0ffed  bnez        $t7, . + 4 + (-0x13 << 2)
label_137014:
    if (ctx->pc == 0x137014u) {
        ctx->pc = 0x137014u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x137010u;
        // 0x137014: 0x1e0702d  daddu       $t6, $t7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x137018u;
        goto label_137018;
    }
    ctx->pc = 0x137010u;
    {
        const bool branch_taken_0x137010 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x137014u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x137010u;
        // 0x137014: 0x1e0702d  daddu       $t6, $t7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x137010) {
            ctx->pc = 0x136FC8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_136fc8;
        }
    }
    ctx->pc = 0x137018u;
label_137018:
    // 0x137018: 0x1a0282d  daddu       $a1, $t5, $zero
    ctx->pc = 0x137018u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 13) + (uint64_t)GPR_U64(ctx, 0));
label_13701c:
    // 0x13701c: 0xc04db96  jal         func_136E58
label_137020:
    if (ctx->pc == 0x137020u) {
        ctx->pc = 0x137020u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13701Cu;
        // 0x137020: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x137024u;
        goto label_137024;
    }
    ctx->pc = 0x13701Cu;
    SET_GPR_U32(ctx, 31, 0x137024u);
    ctx->pc = 0x137020u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13701Cu;
    // 0x137020: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x136E58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x136E58u, 0x13701Cu, 0x137024u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x137024u;
label_137024:
    // 0x137024: 0x8e2f0000  lw          $t7, 0x0($s1)
    ctx->pc = 0x137024u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_137028:
    // 0x137028: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x137028u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_13702c:
    // 0x13702c: 0x8de2000c  lw          $v0, 0xC($t7)
    ctx->pc = 0x13702cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 12)));
label_137030:
    // 0x137030: 0x40f809  jalr        $v0
label_137034:
    if (ctx->pc == 0x137034u) {
        ctx->pc = 0x137034u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x137030u;
        // 0x137034: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x137038u;
        goto label_137038;
    }
    ctx->pc = 0x137030u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x137038u);
        ctx->pc = 0x137034u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x137030u;
        // 0x137034: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x137030u, 0x137038u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x137038u;
label_137038:
    // 0x137038: 0x242782b  sltu        $t7, $s2, $v0
    ctx->pc = 0x137038u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_13703c:
    // 0x13703c: 0xdfb00080  ld          $s0, 0x80($sp)
    ctx->pc = 0x13703cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 128)));
label_137040:
    // 0x137040: 0x4f900b  movn        $s2, $v0, $t7
    ctx->pc = 0x137040u;
    if (GPR_U64(ctx, 15) != 0) SET_GPR_VEC(ctx, 18, GPR_VEC(ctx, 2));
label_137044:
    // 0x137044: 0xdfb10088  ld          $s1, 0x88($sp)
    ctx->pc = 0x137044u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 136)));
label_137048:
    // 0x137048: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x137048u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_13704c:
    // 0x13704c: 0xdfb30098  ld          $s3, 0x98($sp)
    ctx->pc = 0x13704cu;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 152)));
label_137050:
    // 0x137050: 0xdfb20090  ld          $s2, 0x90($sp)
    ctx->pc = 0x137050u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 144)));
label_137054:
    // 0x137054: 0xdfbf00a0  ld          $ra, 0xA0($sp)
    ctx->pc = 0x137054u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 160)));
label_137058:
    // 0x137058: 0x3e00008  jr          $ra
label_13705c:
    if (ctx->pc == 0x13705Cu) {
        ctx->pc = 0x13705Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x137058u;
        // 0x13705c: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = 0x137060u;
        goto label_fallthrough_0x137058;
    }
    ctx->pc = 0x137058u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x13705Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x137058u;
        // 0x13705c: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x137058u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x137058:
    ctx->pc = 0x137060u;
}
