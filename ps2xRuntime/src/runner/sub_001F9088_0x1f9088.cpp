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

// Function: sub_001F9088
// Address: 0x1f9088 - 0x1f9260
void sub_001F9088_0x1f9088(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001F9088_0x1f9088");
#endif

    switch (ctx->pc) {
        case 0x1f90c0u: goto label_1f90c0;
        case 0x1f9118u: goto label_1f9118;
        case 0x1f9130u: goto label_1f9130;
        case 0x1f9138u: goto label_1f9138;
        case 0x1f9154u: goto label_1f9154;
        case 0x1f9178u: goto label_1f9178;
        case 0x1f91b0u: goto label_1f91b0;
        case 0x1f91bcu: goto label_1f91bc;
        case 0x1f91d8u: goto label_1f91d8;
        case 0x1f91e8u: goto label_1f91e8;
        case 0x1f91fcu: goto label_1f91fc;
        case 0x1f9208u: goto label_1f9208;
        case 0x1f9224u: goto label_1f9224;
        case 0x1f9230u: goto label_1f9230;
        case 0x1f9254u: goto label_1f9254;
        case 0x1f925cu: goto label_1f925c;
        default: break;
    }

    ctx->pc = 0x1f9088u;

    // 0x1f9088: 0x27bdfcc0  addiu       $sp, $sp, -0x340
    ctx->pc = 0x1f9088u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966464));
    // 0x1f908c: 0x80782d  daddu       $t7, $a0, $zero
    ctx->pc = 0x1f908cu;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f9090: 0xffb00300  sd          $s0, 0x300($sp)
    ctx->pc = 0x1f9090u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 768), GPR_U64(ctx, 16));
    // 0x1f9094: 0x3a0702d  daddu       $t6, $sp, $zero
    ctx->pc = 0x1f9094u;
    SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f9098: 0xffb20310  sd          $s2, 0x310($sp)
    ctx->pc = 0x1f9098u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 784), GPR_U64(ctx, 18));
    // 0x1f909c: 0x248d02e0  addiu       $t5, $a0, 0x2E0
    ctx->pc = 0x1f909cu;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 4), 736));
    // 0x1f90a0: 0xffb10308  sd          $s1, 0x308($sp)
    ctx->pc = 0x1f90a0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 776), GPR_U64(ctx, 17));
    // 0x1f90a4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1f90a4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f90a8: 0xffb30318  sd          $s3, 0x318($sp)
    ctx->pc = 0x1f90a8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 792), GPR_U64(ctx, 19));
    // 0x1f90ac: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x1f90acu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f90b0: 0xffb40320  sd          $s4, 0x320($sp)
    ctx->pc = 0x1f90b0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 800), GPR_U64(ctx, 20));
    // 0x1f90b4: 0xffb50328  sd          $s5, 0x328($sp)
    ctx->pc = 0x1f90b4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 808), GPR_U64(ctx, 21));
    // 0x1f90b8: 0xffb60330  sd          $s6, 0x330($sp)
    ctx->pc = 0x1f90b8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 816), GPR_U64(ctx, 22));
    // 0x1f90bc: 0xffbf0338  sd          $ra, 0x338($sp)
    ctx->pc = 0x1f90bcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 824), GPR_U64(ctx, 31));
label_1f90c0:
    // 0x1f90c0: 0xdde90000  ld          $t1, 0x0($t7)
    ctx->pc = 0x1f90c0u;
    SET_GPR_U64(ctx, 9, READ64(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x1f90c4: 0xddea0008  ld          $t2, 0x8($t7)
    ctx->pc = 0x1f90c4u;
    SET_GPR_U64(ctx, 10, READ64(ADD32(GPR_U32(ctx, 15), 8)));
    // 0x1f90c8: 0xddeb0010  ld          $t3, 0x10($t7)
    ctx->pc = 0x1f90c8u;
    SET_GPR_U64(ctx, 11, READ64(ADD32(GPR_U32(ctx, 15), 16)));
    // 0x1f90cc: 0xddec0018  ld          $t4, 0x18($t7)
    ctx->pc = 0x1f90ccu;
    SET_GPR_U64(ctx, 12, READ64(ADD32(GPR_U32(ctx, 15), 24)));
    // 0x1f90d0: 0xfdc90000  sd          $t1, 0x0($t6)
    ctx->pc = 0x1f90d0u;
    WRITE64(ADD32(GPR_U32(ctx, 14), 0), GPR_U64(ctx, 9));
    // 0x1f90d4: 0xfdca0008  sd          $t2, 0x8($t6)
    ctx->pc = 0x1f90d4u;
    WRITE64(ADD32(GPR_U32(ctx, 14), 8), GPR_U64(ctx, 10));
    // 0x1f90d8: 0xfdcb0010  sd          $t3, 0x10($t6)
    ctx->pc = 0x1f90d8u;
    WRITE64(ADD32(GPR_U32(ctx, 14), 16), GPR_U64(ctx, 11));
    // 0x1f90dc: 0xfdcc0018  sd          $t4, 0x18($t6)
    ctx->pc = 0x1f90dcu;
    WRITE64(ADD32(GPR_U32(ctx, 14), 24), GPR_U64(ctx, 12));
    // 0x1f90e0: 0x25ef0020  addiu       $t7, $t7, 0x20
    ctx->pc = 0x1f90e0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 32));
    // 0x1f90e4: 0x15edfff6  bne         $t7, $t5, . + 4 + (-0xA << 2)
    ctx->pc = 0x1F90E4u;
    {
        const bool branch_taken_0x1f90e4 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 13));
        ctx->pc = 0x1F90E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F90E4u;
        // 0x1f90e8: 0x25ce0020  addiu       $t6, $t6, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f90e4) {
            ctx->pc = 0x1F90C0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f90c0;
        }
    }
    ctx->pc = 0x1F90ECu;
    // 0x1f90ec: 0xdded0000  ld          $t5, 0x0($t7)
    ctx->pc = 0x1f90ecu;
    SET_GPR_U64(ctx, 13, READ64(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x1f90f0: 0xfdcd0000  sd          $t5, 0x0($t6)
    ctx->pc = 0x1f90f0u;
    WRITE64(ADD32(GPR_U32(ctx, 14), 0), GPR_U64(ctx, 13));
    // 0x1f90f4: 0x8e4e0b2c  lw          $t6, 0xB2C($s2)
    ctx->pc = 0x1f90f4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 2860)));
    // 0x1f90f8: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x1f90f8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1f90fc: 0x11cf0042  beq         $t6, $t7, . + 4 + (0x42 << 2)
    ctx->pc = 0x1F90FCu;
    {
        const bool branch_taken_0x1f90fc = (GPR_U64(ctx, 14) == GPR_U64(ctx, 15));
        ctx->pc = 0x1F9100u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F90FCu;
        // 0x1f9100: 0x240f0002  addiu       $t7, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f90fc) {
            ctx->pc = 0x1F9208u;
            goto label_1f9208;
        }
    }
    ctx->pc = 0x1F9104u;
    // 0x1f9104: 0x15cf0053  bne         $t6, $t7, . + 4 + (0x53 << 2)
    ctx->pc = 0x1F9104u;
    {
        const bool branch_taken_0x1f9104 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 15));
        ctx->pc = 0x1F9108u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F9104u;
        // 0x1f9108: 0x27a502f0  addiu       $a1, $sp, 0x2F0 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 752));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f9104) {
            ctx->pc = 0x1F9254u;
            goto label_1f9254;
        }
    }
    ctx->pc = 0x1F910Cu;
    // 0x1f910c: 0x8e420b28  lw          $v0, 0xB28($s2)
    ctx->pc = 0x1f910cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 2856)));
    // 0x1f9110: 0xc07e00e  jal         func_1F8038
    ctx->pc = 0x1F9110u;
    SET_GPR_U32(ctx, 31, 0x1F9118u);
    ctx->pc = 0x1F9114u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F9110u;
    // 0x1f9114: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F8038u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F8038u, 0x1F9110u, 0x1F9118u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F9118u;
label_1f9118:
    // 0x1f9118: 0x8fa502f0  lw          $a1, 0x2F0($sp)
    ctx->pc = 0x1f9118u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 752)));
    // 0x1f911c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1f911cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f9120: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x1f9120u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f9124: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x1f9124u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f9128: 0xc07e0f4  jal         func_1F83D0
    ctx->pc = 0x1F9128u;
    SET_GPR_U32(ctx, 31, 0x1F9130u);
    ctx->pc = 0x1F912Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F9128u;
    // 0x1f912c: 0x452821  addu        $a1, $v0, $a1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F83D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F83D0u, 0x1F9128u, 0x1F9130u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F9130u;
label_1f9130:
    // 0x1f9130: 0x2983c  dsll32      $s3, $v0, 0
    ctx->pc = 0x1f9130u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 2) << (32 + 0));
    // 0x1f9134: 0x13983f  dsra32      $s3, $s3, 0
    ctx->pc = 0x1f9134u;
    SET_GPR_S64(ctx, 19, GPR_S64(ctx, 19) >> (32 + 0));
label_1f9138:
    // 0x1f9138: 0xae1302c4  sw          $s3, 0x2C4($s0)
    ctx->pc = 0x1f9138u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 708), GPR_U32(ctx, 19));
    // 0x1f913c: 0x200882d  daddu       $s1, $s0, $zero
    ctx->pc = 0x1f913cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f9140: 0x24140001  addiu       $s4, $zero, 0x1
    ctx->pc = 0x1f9140u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1f9144: 0x24150002  addiu       $s5, $zero, 0x2
    ctx->pc = 0x1f9144u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1f9148: 0x240802d  daddu       $s0, $s2, $zero
    ctx->pc = 0x1f9148u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f914c: 0x24160003  addiu       $s6, $zero, 0x3
    ctx->pc = 0x1f914cu;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1f9150: 0x241200b0  addiu       $s2, $zero, 0xB0
    ctx->pc = 0x1f9150u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 176));
label_1f9154:
    // 0x1f9154: 0x8e0f0008  lw          $t7, 0x8($s0)
    ctx->pc = 0x1f9154u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x1f9158: 0x51f40028  beql        $t7, $s4, . + 4 + (0x28 << 2)
    ctx->pc = 0x1F9158u;
    {
        const bool branch_taken_0x1f9158 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 20));
        if (branch_taken_0x1f9158) {
            ctx->pc = 0x1F915Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1F9158u;
            // 0x1f915c: 0x8e0f0000  lw          $t7, 0x0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1F91FCu;
            goto label_1f91fc;
        }
    }
    ctx->pc = 0x1F9160u;
    // 0x1f9160: 0x51e00006  beql        $t7, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x1F9160u;
    {
        const bool branch_taken_0x1f9160 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f9160) {
            ctx->pc = 0x1F9164u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1F9160u;
            // 0x1f9164: 0x26310004  addiu       $s1, $s1, 0x4 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1F917Cu;
            goto label_1f917c;
        }
    }
    ctx->pc = 0x1F9168u;
    // 0x1f9168: 0x51f5001f  beql        $t7, $s5, . + 4 + (0x1F << 2)
    ctx->pc = 0x1F9168u;
    {
        const bool branch_taken_0x1f9168 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 21));
        if (branch_taken_0x1f9168) {
            ctx->pc = 0x1F916Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1F9168u;
            // 0x1f916c: 0x8e0f0000  lw          $t7, 0x0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1F91E8u;
            goto label_1f91e8;
        }
    }
    ctx->pc = 0x1F9170u;
    // 0x1f9170: 0x51f6000f  beql        $t7, $s6, . + 4 + (0xF << 2)
    ctx->pc = 0x1F9170u;
    {
        const bool branch_taken_0x1f9170 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 22));
        if (branch_taken_0x1f9170) {
            ctx->pc = 0x1F9174u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1F9170u;
            // 0x1f9174: 0x8e020000  lw          $v0, 0x0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1F91B0u;
            goto label_1f91b0;
        }
    }
    ctx->pc = 0x1F9178u;
label_1f9178:
    // 0x1f9178: 0x26310004  addiu       $s1, $s1, 0x4
    ctx->pc = 0x1f9178u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
label_1f917c:
    // 0x1f917c: 0x6652ffff  daddiu      $s2, $s2, -0x1
    ctx->pc = 0x1f917cu;
    SET_GPR_S64(ctx, 18, (int64_t)GPR_S64(ctx, 18) + (int64_t)(int32_t)4294967295);
    // 0x1f9180: 0x641fff4  bgez        $s2, . + 4 + (-0xC << 2)
    ctx->pc = 0x1F9180u;
    {
        const bool branch_taken_0x1f9180 = (GPR_S64(ctx, 18) >= 0);
        ctx->pc = 0x1F9184u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F9180u;
        // 0x1f9184: 0x26100010  addiu       $s0, $s0, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f9180) {
            ctx->pc = 0x1F9154u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f9154;
        }
    }
    ctx->pc = 0x1F9188u;
    // 0x1f9188: 0xdfb00300  ld          $s0, 0x300($sp)
    ctx->pc = 0x1f9188u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 768)));
    // 0x1f918c: 0xdfb10308  ld          $s1, 0x308($sp)
    ctx->pc = 0x1f918cu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 776)));
    // 0x1f9190: 0xdfb20310  ld          $s2, 0x310($sp)
    ctx->pc = 0x1f9190u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 784)));
    // 0x1f9194: 0xdfb30318  ld          $s3, 0x318($sp)
    ctx->pc = 0x1f9194u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 792)));
    // 0x1f9198: 0xdfb40320  ld          $s4, 0x320($sp)
    ctx->pc = 0x1f9198u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 800)));
    // 0x1f919c: 0xdfb50328  ld          $s5, 0x328($sp)
    ctx->pc = 0x1f919cu;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 808)));
    // 0x1f91a0: 0xdfb60330  ld          $s6, 0x330($sp)
    ctx->pc = 0x1f91a0u;
    SET_GPR_U64(ctx, 22, READ64(ADD32(GPR_U32(ctx, 29), 816)));
    // 0x1f91a4: 0xdfbf0338  ld          $ra, 0x338($sp)
    ctx->pc = 0x1f91a4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 824)));
    // 0x1f91a8: 0x3e00008  jr          $ra
    ctx->pc = 0x1F91A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1F91ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F91A8u;
        // 0x1f91ac: 0x27bd0340  addiu       $sp, $sp, 0x340 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 832));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1F91A8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1F91B0u;
label_1f91b0:
    // 0x1f91b0: 0x27a502f8  addiu       $a1, $sp, 0x2F8
    ctx->pc = 0x1f91b0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 760));
    // 0x1f91b4: 0xc07e00e  jal         func_1F8038
    ctx->pc = 0x1F91B4u;
    SET_GPR_U32(ctx, 31, 0x1F91BCu);
    ctx->pc = 0x1F91B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F91B4u;
    // 0x1f91b8: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F8038u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F8038u, 0x1F91B4u, 0x1F91BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F91BCu;
label_1f91bc:
    // 0x1f91bc: 0x8fa502f8  lw          $a1, 0x2F8($sp)
    ctx->pc = 0x1f91bcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 760)));
    // 0x1f91c0: 0x13383c  dsll32      $a3, $s3, 0
    ctx->pc = 0x1f91c0u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 19) << (32 + 0));
    // 0x1f91c4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1f91c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f91c8: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x1f91c8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f91cc: 0x452821  addu        $a1, $v0, $a1
    ctx->pc = 0x1f91ccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x1f91d0: 0xc07e0f4  jal         func_1F83D0
    ctx->pc = 0x1F91D0u;
    SET_GPR_U32(ctx, 31, 0x1F91D8u);
    ctx->pc = 0x1F91D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F91D0u;
    // 0x1f91d4: 0x7383e  dsrl32      $a3, $a3, 0 (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) >> (32 + 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F83D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F83D0u, 0x1F91D0u, 0x1F91D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F91D8u;
label_1f91d8:
    // 0x1f91d8: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x1f91d8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x1f91dc: 0x2103f  dsra32      $v0, $v0, 0
    ctx->pc = 0x1f91dcu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 0));
    // 0x1f91e0: 0x1000ffe5  b           . + 4 + (-0x1B << 2)
    ctx->pc = 0x1F91E0u;
    {
        const bool branch_taken_0x1f91e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F91E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F91E0u;
        // 0x1f91e4: 0xae220000  sw          $v0, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f91e0) {
            ctx->pc = 0x1F9178u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f9178;
        }
    }
    ctx->pc = 0x1F91E8u;
label_1f91e8:
    // 0x1f91e8: 0xf7880  sll         $t7, $t7, 2
    ctx->pc = 0x1f91e8u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 15), 2));
    // 0x1f91ec: 0x1fd7821  addu        $t7, $t7, $sp
    ctx->pc = 0x1f91ecu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 29)));
    // 0x1f91f0: 0x8dee0000  lw          $t6, 0x0($t7)
    ctx->pc = 0x1f91f0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x1f91f4: 0x1000ffe0  b           . + 4 + (-0x20 << 2)
    ctx->pc = 0x1F91F4u;
    {
        const bool branch_taken_0x1f91f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F91F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F91F4u;
        // 0x1f91f8: 0xae2e0000  sw          $t6, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 14));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f91f4) {
            ctx->pc = 0x1F9178u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f9178;
        }
    }
    ctx->pc = 0x1F91FCu;
label_1f91fc:
    // 0x1f91fc: 0x26f7821  addu        $t7, $s3, $t7
    ctx->pc = 0x1f91fcu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 15)));
    // 0x1f9200: 0x1000ffdd  b           . + 4 + (-0x23 << 2)
    ctx->pc = 0x1F9200u;
    {
        const bool branch_taken_0x1f9200 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F9204u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F9200u;
        // 0x1f9204: 0xae2f0000  sw          $t7, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f9200) {
            ctx->pc = 0x1F9178u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f9178;
        }
    }
    ctx->pc = 0x1F9208u;
label_1f9208:
    // 0x1f9208: 0x8e4f0b20  lw          $t7, 0xB20($s2)
    ctx->pc = 0x1f9208u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 2848)));
    // 0x1f920c: 0xf7880  sll         $t7, $t7, 2
    ctx->pc = 0x1f920cu;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 15), 2));
    // 0x1f9210: 0x1f07821  addu        $t7, $t7, $s0
    ctx->pc = 0x1f9210u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 16)));
    // 0x1f9214: 0x8dee0000  lw          $t6, 0x0($t7)
    ctx->pc = 0x1f9214u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x1f9218: 0x55c00005  bnel        $t6, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x1F9218u;
    {
        const bool branch_taken_0x1f9218 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 0));
        if (branch_taken_0x1f9218) {
            ctx->pc = 0x1F921Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1F9218u;
            // 0x1f921c: 0xde4f0b20  ld          $t7, 0xB20($s2) (Delay Slot)
            SET_GPR_U64(ctx, 15, READ64(ADD32(GPR_U32(ctx, 18), 2848)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1F9230u;
            goto label_1f9230;
        }
    }
    ctx->pc = 0x1F9220u;
    // 0x1f9220: 0x8e1302c4  lw          $s3, 0x2C4($s0)
    ctx->pc = 0x1f9220u;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 708)));
label_1f9224:
    // 0x1f9224: 0x8e4f0b18  lw          $t7, 0xB18($s2)
    ctx->pc = 0x1f9224u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 2840)));
    // 0x1f9228: 0x1000ffc3  b           . + 4 + (-0x3D << 2)
    ctx->pc = 0x1F9228u;
    {
        const bool branch_taken_0x1f9228 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F922Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F9228u;
        // 0x1f922c: 0x26f9821  addu        $s3, $s3, $t7 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 15)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f9228) {
            ctx->pc = 0x1F9138u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f9138;
        }
    }
    ctx->pc = 0x1F9230u;
label_1f9230:
    // 0x1f9230: 0xf783c  dsll32      $t7, $t7, 0
    ctx->pc = 0x1f9230u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) << (32 + 0));
    // 0x1f9234: 0xf783f  dsra32      $t7, $t7, 0
    ctx->pc = 0x1f9234u;
    SET_GPR_S64(ctx, 15, GPR_S64(ctx, 15) >> (32 + 0));
    // 0x1f9238: 0xf7880  sll         $t7, $t7, 2
    ctx->pc = 0x1f9238u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 15), 2));
    // 0x1f923c: 0x1f07821  addu        $t7, $t7, $s0
    ctx->pc = 0x1f923cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 16)));
    // 0x1f9240: 0x8dee0000  lw          $t6, 0x0($t7)
    ctx->pc = 0x1f9240u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x1f9244: 0xddcd0000  ld          $t5, 0x0($t6)
    ctx->pc = 0x1f9244u;
    SET_GPR_U64(ctx, 13, READ64(ADD32(GPR_U32(ctx, 14), 0)));
    // 0x1f9248: 0xd983c  dsll32      $s3, $t5, 0
    ctx->pc = 0x1f9248u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 13) << (32 + 0));
    // 0x1f924c: 0x1000fff5  b           . + 4 + (-0xB << 2)
    ctx->pc = 0x1F924Cu;
    {
        const bool branch_taken_0x1f924c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F9250u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F924Cu;
        // 0x1f9250: 0x13983f  dsra32      $s3, $s3, 0 (Delay Slot)
        SET_GPR_S64(ctx, 19, GPR_S64(ctx, 19) >> (32 + 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f924c) {
            ctx->pc = 0x1F9224u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f9224;
        }
    }
    ctx->pc = 0x1F9254u;
label_1f9254:
    // 0x1f9254: 0xc07f562  jal         func_1FD588
    ctx->pc = 0x1F9254u;
    SET_GPR_U32(ctx, 31, 0x1F925Cu);
    ctx->pc = 0x1FD588u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FD588u, 0x1F9254u, 0x1F925Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F925Cu;
label_1f925c:
    // 0x1f925c: 0x0  nop
    ctx->pc = 0x1f925cu;
    // NOP
    ctx->pc = 0x1f9260u;
}
