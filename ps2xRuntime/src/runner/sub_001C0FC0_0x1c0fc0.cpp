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

// Function: sub_001C0FC0
// Address: 0x1c0fc0 - 0x1c11a8
void sub_001C0FC0_0x1c0fc0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001C0FC0_0x1c0fc0");
#endif

    switch (ctx->pc) {
        case 0x1c0fe8u: goto label_1c0fe8;
        case 0x1c0ffcu: goto label_1c0ffc;
        case 0x1c101cu: goto label_1c101c;
        case 0x1c1028u: goto label_1c1028;
        case 0x1c1038u: goto label_1c1038;
        case 0x1c104cu: goto label_1c104c;
        case 0x1c1060u: goto label_1c1060;
        case 0x1c10ecu: goto label_1c10ec;
        case 0x1c1114u: goto label_1c1114;
        case 0x1c1124u: goto label_1c1124;
        case 0x1c1148u: goto label_1c1148;
        case 0x1c1150u: goto label_1c1150;
        case 0x1c1190u: goto label_1c1190;
        default: break;
    }

    ctx->pc = 0x1c0fc0u;

label_1c0fc0:
    // 0x1c0fc0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1c0fc0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x1c0fc4: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x1c0fc4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x1c0fc8: 0xffb40020  sd          $s4, 0x20($sp)
    ctx->pc = 0x1c0fc8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 20));
    // 0x1c0fcc: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1c0fccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1c0fd0: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x1c0fd0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c0fd4: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x1c0fd4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x1c0fd8: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x1c0fd8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
    // 0x1c0fdc: 0xffbf0028  sd          $ra, 0x28($sp)
    ctx->pc = 0x1c0fdcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 31));
    // 0x1c0fe0: 0xc0709aa  jal         func_1C26A8
    ctx->pc = 0x1C0FE0u;
    SET_GPR_U32(ctx, 31, 0x1C0FE8u);
    ctx->pc = 0x1C0FE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C0FE0u;
    // 0x1c0fe4: 0xa0a02d  daddu       $s4, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C26A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C26A8u, 0x1C0FE0u, 0x1C0FE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C0FE8u;
label_1c0fe8:
    // 0x1c0fe8: 0x5440000c  bnel        $v0, $zero, . + 4 + (0xC << 2)
    ctx->pc = 0x1C0FE8u;
    {
        const bool branch_taken_0x1c0fe8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1c0fe8) {
            ctx->pc = 0x1C0FECu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1C0FE8u;
            // 0x1c0fec: 0x96330002  lhu         $s3, 0x2($s1) (Delay Slot)
            SET_GPR_ZE32(ctx, 19, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 2)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1C101Cu;
            goto label_1c101c;
        }
    }
    ctx->pc = 0x1C0FF0u;
    // 0x1c0ff0: 0x96250002  lhu         $a1, 0x2($s1)
    ctx->pc = 0x1c0ff0u;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 2)));
    // 0x1c0ff4: 0xc070978  jal         func_1C25E0
    ctx->pc = 0x1C0FF4u;
    SET_GPR_U32(ctx, 31, 0x1C0FFCu);
    ctx->pc = 0x1C0FF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C0FF4u;
    // 0x1c0ff8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C25E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C25E0u, 0x1C0FF4u, 0x1C0FFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C0FFCu;
label_1c0ffc:
    // 0x1c0ffc: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1c0ffcu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1c1000: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x1c1000u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1c1004: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x1c1004u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1c1008: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x1c1008u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1c100c: 0xdfb40020  ld          $s4, 0x20($sp)
    ctx->pc = 0x1c100cu;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1c1010: 0xdfbf0028  ld          $ra, 0x28($sp)
    ctx->pc = 0x1c1010u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1c1014: 0x3e00008  jr          $ra
    ctx->pc = 0x1C1014u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1C1018u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C1014u;
        // 0x1c1018: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1C1014u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1C101Cu;
label_1c101c:
    // 0x1c101c: 0x26300018  addiu       $s0, $s1, 0x18
    ctx->pc = 0x1c101cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 24));
    // 0x1c1020: 0x1260000d  beqz        $s3, . + 4 + (0xD << 2)
    ctx->pc = 0x1C1020u;
    {
        const bool branch_taken_0x1c1020 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C1024u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C1020u;
        // 0x1c1024: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c1020) {
            ctx->pc = 0x1C1058u;
            goto label_1c1058;
        }
    }
    ctx->pc = 0x1C1028u;
label_1c1028:
    // 0x1c1028: 0xce000028  pref        0x00, 0x28($s0)
    ctx->pc = 0x1c1028u;
    // PREF instruction (ignored)
    // 0x1c102c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1c102cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c1030: 0xc0709ea  jal         func_1C27A8
    ctx->pc = 0x1C1030u;
    SET_GPR_U32(ctx, 31, 0x1C1038u);
    ctx->pc = 0x1C1034u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C1030u;
    // 0x1c1034: 0x26520001  addiu       $s2, $s2, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C27A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C27A8u, 0x1C1030u, 0x1C1038u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C1038u;
label_1c1038:
    // 0x1c1038: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1c1038u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c103c: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x1c103cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c1040: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x1c1040u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c1044: 0xc0703c2  jal         func_1C0F08
    ctx->pc = 0x1C1044u;
    SET_GPR_U32(ctx, 31, 0x1C104Cu);
    ctx->pc = 0x1C1048u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C1044u;
    // 0x1c1048: 0x26100028  addiu       $s0, $s0, 0x28 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 40));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C0F08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C0F08u, 0x1C1044u, 0x1C104Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C104Cu;
label_1c104c:
    // 0x1c104c: 0x253782b  sltu        $t7, $s2, $s3
    ctx->pc = 0x1c104cu;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)GPR_U64(ctx, 19)) ? 1 : 0);
    // 0x1c1050: 0x15e0fff5  bnez        $t7, . + 4 + (-0xB << 2)
    ctx->pc = 0x1C1050u;
    {
        const bool branch_taken_0x1c1050 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x1c1050) {
            ctx->pc = 0x1C1028u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1c1028;
        }
    }
    ctx->pc = 0x1C1058u;
label_1c1058:
    // 0x1c1058: 0x1000ffe8  b           . + 4 + (-0x18 << 2)
    ctx->pc = 0x1C1058u;
    {
        const bool branch_taken_0x1c1058 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C105Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C1058u;
        // 0x1c105c: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c1058) {
            ctx->pc = 0x1C0FFCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1c0ffc;
        }
    }
    ctx->pc = 0x1C1060u;
label_1c1060:
    // 0x1c1060: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1c1060u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1c1064: 0x3c0e002e  lui         $t6, 0x2E
    ctx->pc = 0x1c1064u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)46 << 16));
    // 0x1c1068: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1c1068u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1c106c: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x1c106cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x1c1070: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x1c1070u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x1c1074: 0x25d04580  addiu       $s0, $t6, 0x4580
    ctx->pc = 0x1c1074u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 14), 17792));
    // 0x1c1078: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x1c1078u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
    // 0x1c107c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x1c107cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c1080: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x1c1080u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c1084: 0x4824e000  qmfc2.ni    $a0, $vf28
    ctx->pc = 0x1c1084u;
    SET_GPR_VEC(ctx, 4, _mm_castps_si128(ctx->vu0_vf[28]));
    // 0x1c1088: 0x79c34580  lq          $v1, 0x4580($t6)
    ctx->pc = 0x1c1088u;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 14), 17792)));
    // 0x1c108c: 0x708310a8  pceqw       $v0, $a0, $v1
    ctx->pc = 0x1c108cu;
    SET_GPR_VEC(ctx, 2, PS2_PCEQW(GPR_VEC(ctx, 4), GPR_VEC(ctx, 3)));
    // 0x1c1090: 0x4824e800  qmfc2.ni    $a0, $vf29
    ctx->pc = 0x1c1090u;
    SET_GPR_VEC(ctx, 4, _mm_castps_si128(ctx->vu0_vf[29]));
    // 0x1c1094: 0x7a030010  lq          $v1, 0x10($s0)
    ctx->pc = 0x1c1094u;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x1c1098: 0x708318a8  pceqw       $v1, $a0, $v1
    ctx->pc = 0x1c1098u;
    SET_GPR_VEC(ctx, 3, PS2_PCEQW(GPR_VEC(ctx, 4), GPR_VEC(ctx, 3)));
    // 0x1c109c: 0x70431489  pand        $v0, $v0, $v1
    ctx->pc = 0x1c109cu;
    SET_GPR_VEC(ctx, 2, PS2_PAND(GPR_VEC(ctx, 2), GPR_VEC(ctx, 3)));
    // 0x1c10a0: 0x4824f000  qmfc2.ni    $a0, $vf30
    ctx->pc = 0x1c10a0u;
    SET_GPR_VEC(ctx, 4, _mm_castps_si128(ctx->vu0_vf[30]));
    // 0x1c10a4: 0x7a030020  lq          $v1, 0x20($s0)
    ctx->pc = 0x1c10a4u;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 16), 32)));
    // 0x1c10a8: 0x708318a8  pceqw       $v1, $a0, $v1
    ctx->pc = 0x1c10a8u;
    SET_GPR_VEC(ctx, 3, PS2_PCEQW(GPR_VEC(ctx, 4), GPR_VEC(ctx, 3)));
    // 0x1c10ac: 0x70431489  pand        $v0, $v0, $v1
    ctx->pc = 0x1c10acu;
    SET_GPR_VEC(ctx, 2, PS2_PAND(GPR_VEC(ctx, 2), GPR_VEC(ctx, 3)));
    // 0x1c10b0: 0x4824f800  qmfc2.ni    $a0, $vf31
    ctx->pc = 0x1c10b0u;
    SET_GPR_VEC(ctx, 4, _mm_castps_si128(ctx->vu0_vf[31]));
    // 0x1c10b4: 0x7a030030  lq          $v1, 0x30($s0)
    ctx->pc = 0x1c10b4u;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 16), 48)));
    // 0x1c10b8: 0x708318a8  pceqw       $v1, $a0, $v1
    ctx->pc = 0x1c10b8u;
    SET_GPR_VEC(ctx, 3, PS2_PCEQW(GPR_VEC(ctx, 4), GPR_VEC(ctx, 3)));
    // 0x1c10bc: 0x70431489  pand        $v0, $v0, $v1
    ctx->pc = 0x1c10bcu;
    SET_GPR_VEC(ctx, 2, PS2_PAND(GPR_VEC(ctx, 2), GPR_VEC(ctx, 3)));
    // 0x1c10c0: 0x704215c8  ppach       $v0, $v0, $v0
    ctx->pc = 0x1c10c0u;
    SET_GPR_VEC(ctx, 2, PS2_PPACH(GPR_VEC(ctx, 2), GPR_VEC(ctx, 2)));
    // 0x1c10c4: 0x70427ec8  ppacb       $t7, $v0, $v0
    ctx->pc = 0x1c10c4u;
    SET_GPR_VEC(ctx, 15, PS2_PPACB(GPR_VEC(ctx, 2), GPR_VEC(ctx, 2)));
    // 0x1c10c8: 0xf7827  nor         $t7, $zero, $t7
    ctx->pc = 0x1c10c8u;
    SET_GPR_U64(ctx, 15, ~(GPR_U64(ctx, 0) | GPR_U64(ctx, 15)));
    // 0x1c10cc: 0x11e0000c  beqz        $t7, . + 4 + (0xC << 2)
    ctx->pc = 0x1C10CCu;
    {
        const bool branch_taken_0x1c10cc = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C10D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C10CCu;
        // 0x1c10d0: 0x260f00b0  addiu       $t7, $s0, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 16), 176));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c10cc) {
            ctx->pc = 0x1C1100u;
            goto label_1c1100;
        }
    }
    ctx->pc = 0x1C10D4u;
    // 0x1c10d4: 0xf9dc4580  sqc2        $vf28, 0x4580($t6)
    ctx->pc = 0x1c10d4u;
    WRITE128(ADD32(GPR_U32(ctx, 14), 17792), _mm_castps_si128(ctx->vu0_vf[28]));
    // 0x1c10d8: 0xfa1d0010  sqc2        $vf29, 0x10($s0)
    ctx->pc = 0x1c10d8u;
    WRITE128(ADD32(GPR_U32(ctx, 16), 16), _mm_castps_si128(ctx->vu0_vf[29]));
    // 0x1c10dc: 0xfa1e0020  sqc2        $vf30, 0x20($s0)
    ctx->pc = 0x1c10dcu;
    WRITE128(ADD32(GPR_U32(ctx, 16), 32), _mm_castps_si128(ctx->vu0_vf[30]));
    // 0x1c10e0: 0xfa1f0030  sqc2        $vf31, 0x30($s0)
    ctx->pc = 0x1c10e0u;
    WRITE128(ADD32(GPR_U32(ctx, 16), 48), _mm_castps_si128(ctx->vu0_vf[31]));
    // 0x1c10e4: 0xc0660f0  jal         func_1983C0
    ctx->pc = 0x1C10E4u;
    SET_GPR_U32(ctx, 31, 0x1C10ECu);
    ctx->pc = 0x1C10E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C10E4u;
    // 0x1c10e8: 0x26040068  addiu       $a0, $s0, 0x68 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 104));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1983C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1983C0u, 0x1C10E4u, 0x1C10ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C10ECu;
label_1c10ec:
    // 0x1c10ec: 0x260e0040  addiu       $t6, $s0, 0x40
    ctx->pc = 0x1c10ecu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 16), 64));
    // 0x1c10f0: 0x8dcf0010  lw          $t7, 0x10($t6)
    ctx->pc = 0x1c10f0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 16)));
    // 0x1c10f4: 0x35ef0001  ori         $t7, $t7, 0x1
    ctx->pc = 0x1c10f4u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)1);
    // 0x1c10f8: 0xadcf0010  sw          $t7, 0x10($t6)
    ctx->pc = 0x1c10f8u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 16), GPR_U32(ctx, 15));
    // 0x1c10fc: 0x260f00b0  addiu       $t7, $s0, 0xB0
    ctx->pc = 0x1c10fcu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 16), 176));
label_1c1100:
    // 0x1c1100: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1c1100u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c1104: 0x8dee0004  lw          $t6, 0x4($t7)
    ctx->pc = 0x1c1104u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4)));
    // 0x1c1108: 0x35ce0003  ori         $t6, $t6, 0x3
    ctx->pc = 0x1c1108u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | (uint64_t)(uint16_t)3);
    // 0x1c110c: 0xc070384  jal         func_1C0E10
    ctx->pc = 0x1C110Cu;
    SET_GPR_U32(ctx, 31, 0x1C1114u);
    ctx->pc = 0x1C1110u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C110Cu;
    // 0x1c1110: 0xadee0004  sw          $t6, 0x4($t7) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 15), 4), GPR_U32(ctx, 14));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C0E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C0E10u, 0x1C110Cu, 0x1C1114u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C1114u;
label_1c1114:
    // 0x1c1114: 0x1040001e  beqz        $v0, . + 4 + (0x1E << 2)
    ctx->pc = 0x1C1114u;
    {
        const bool branch_taken_0x1c1114 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C1118u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C1114u;
        // 0x1c1118: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c1114) {
            ctx->pc = 0x1C1190u;
            goto label_1c1190;
        }
    }
    ctx->pc = 0x1C111Cu;
    // 0x1c111c: 0xc0682b4  jal         func_1A0AD0
    ctx->pc = 0x1C111Cu;
    SET_GPR_U32(ctx, 31, 0x1C1124u);
    ctx->pc = 0x1C1120u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C111Cu;
    // 0x1c1120: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A0AD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A0AD0u, 0x1C111Cu, 0x1C1124u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C1124u;
label_1c1124:
    // 0x1c1124: 0x3c0e002e  lui         $t6, 0x2E
    ctx->pc = 0x1c1124u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)46 << 16));
    // 0x1c1128: 0x26220020  addiu       $v0, $s1, 0x20
    ctx->pc = 0x1c1128u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 32));
    // 0x1c112c: 0x8dcf3c40  lw          $t7, 0x3C40($t6)
    ctx->pc = 0x1c112cu;
    SET_GPR_S32(ctx, 15, (int32_t)FAST_READ32(0x2E3C40u));
    // 0x1c1130: 0x25ef0001  addiu       $t7, $t7, 0x1
    ctx->pc = 0x1c1130u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 1));
    // 0x1c1134: 0xadcf3c40  sw          $t7, 0x3C40($t6)
    ctx->pc = 0x1c1134u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 15)); ps2TraceGuestWrite(rdram, 0x2E3C40u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x2E3C40u, _value); } while (0);
    // 0x1c1138: 0x9631000a  lhu         $s1, 0xA($s1)
    ctx->pc = 0x1c1138u;
    SET_GPR_ZE32(ctx, 17, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 10)));
    // 0x1c113c: 0x1220000a  beqz        $s1, . + 4 + (0xA << 2)
    ctx->pc = 0x1C113Cu;
    {
        const bool branch_taken_0x1c113c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C1140u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C113Cu;
        // 0x1c1140: 0x8dcf3c40  lw          $t7, 0x3C40($t6) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 15424)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c113c) {
            ctx->pc = 0x1C1168u;
            goto label_1c1168;
        }
    }
    ctx->pc = 0x1C1144u;
    // 0x1c1144: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1c1144u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1c1148:
    // 0x1c1148: 0xc0703f0  jal         func_1C0FC0
    ctx->pc = 0x1C1148u;
    SET_GPR_U32(ctx, 31, 0x1C1150u);
    ctx->pc = 0x1C114Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C1148u;
    // 0x1c114c: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C0FC0u;
    goto label_1c0fc0;
    ctx->pc = 0x1C1150u;
label_1c1150:
    // 0x1c1150: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x1c1150u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x1c1154: 0x211782b  sltu        $t7, $s0, $s1
    ctx->pc = 0x1c1154u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 17)) ? 1 : 0);
    // 0x1c1158: 0x15e0fffb  bnez        $t7, . + 4 + (-0x5 << 2)
    ctx->pc = 0x1C1158u;
    {
        const bool branch_taken_0x1c1158 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C115Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C1158u;
        // 0x1c115c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c1158) {
            ctx->pc = 0x1C1148u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1c1148;
        }
    }
    ctx->pc = 0x1C1160u;
    // 0x1c1160: 0x3c0e002e  lui         $t6, 0x2E
    ctx->pc = 0x1c1160u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)46 << 16));
    // 0x1c1164: 0x8dcf3c40  lw          $t7, 0x3C40($t6)
    ctx->pc = 0x1c1164u;
    SET_GPR_S32(ctx, 15, (int32_t)FAST_READ32(0x2E3C40u));
label_1c1168:
    // 0x1c1168: 0x25c43c40  addiu       $a0, $t6, 0x3C40
    ctx->pc = 0x1c1168u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 14), 15424));
    // 0x1c116c: 0x25efffff  addiu       $t7, $t7, -0x1
    ctx->pc = 0x1c116cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294967295));
    // 0x1c1170: 0x1de00007  bgtz        $t7, . + 4 + (0x7 << 2)
    ctx->pc = 0x1C1170u;
    {
        const bool branch_taken_0x1c1170 = (GPR_S64(ctx, 15) > 0);
        ctx->pc = 0x1C1174u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C1170u;
        // 0x1c1174: 0xadcf3c40  sw          $t7, 0x3C40($t6) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 14), 15424), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c1170) {
            ctx->pc = 0x1C1190u;
            goto label_1c1190;
        }
    }
    ctx->pc = 0x1C1178u;
    // 0x1c1178: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1c1178u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1c117c: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x1c117cu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1c1180: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x1c1180u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1c1184: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x1c1184u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1c1188: 0x806ca38  j           func_1B28E0
    ctx->pc = 0x1C1188u;
    ctx->pc = 0x1C118Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C1188u;
    // 0x1c118c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B28E0u;
    sub_001B28E0_0x1b28e0(rdram, ctx, runtime); return;
    ctx->pc = 0x1C1190u;
label_1c1190:
    // 0x1c1190: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1c1190u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1c1194: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x1c1194u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1c1198: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x1c1198u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1c119c: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x1c119cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1c11a0: 0x3e00008  jr          $ra
    ctx->pc = 0x1C11A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1C11A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C11A0u;
        // 0x1c11a4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1C11A0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1C11A8u;
}
