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

// Function: sub_0011B558
// Address: 0x11b558 - 0x11bb28
void sub_0011B558_0x11b558(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0011B558_0x11b558");
#endif

    switch (ctx->pc) {
        case 0x11b580u: goto label_11b580;
        case 0x11b5dcu: goto label_11b5dc;
        case 0x11b5e0u: goto label_11b5e0;
        case 0x11b5ecu: goto label_11b5ec;
        case 0x11b618u: goto label_11b618;
        case 0x11b620u: goto label_11b620;
        case 0x11b648u: goto label_11b648;
        case 0x11b650u: goto label_11b650;
        case 0x11b66cu: goto label_11b66c;
        case 0x11b684u: goto label_11b684;
        case 0x11b6a8u: goto label_11b6a8;
        case 0x11b6e0u: goto label_11b6e0;
        case 0x11b718u: goto label_11b718;
        case 0x11b720u: goto label_11b720;
        case 0x11b754u: goto label_11b754;
        case 0x11b758u: goto label_11b758;
        case 0x11b75cu: goto label_11b75c;
        case 0x11b78cu: goto label_11b78c;
        case 0x11b798u: goto label_11b798;
        case 0x11b7b0u: goto label_11b7b0;
        case 0x11b7b8u: goto label_11b7b8;
        case 0x11b7ecu: goto label_11b7ec;
        case 0x11b804u: goto label_11b804;
        case 0x11b810u: goto label_11b810;
        case 0x11b820u: goto label_11b820;
        case 0x11b828u: goto label_11b828;
        case 0x11b830u: goto label_11b830;
        case 0x11b864u: goto label_11b864;
        case 0x11b87cu: goto label_11b87c;
        case 0x11b88cu: goto label_11b88c;
        case 0x11b894u: goto label_11b894;
        case 0x11b8e0u: goto label_11b8e0;
        case 0x11b900u: goto label_11b900;
        case 0x11b938u: goto label_11b938;
        case 0x11b954u: goto label_11b954;
        case 0x11b998u: goto label_11b998;
        case 0x11b9d0u: goto label_11b9d0;
        case 0x11b9f8u: goto label_11b9f8;
        case 0x11ba00u: goto label_11ba00;
        case 0x11ba44u: goto label_11ba44;
        case 0x11ba54u: goto label_11ba54;
        case 0x11ba5cu: goto label_11ba5c;
        case 0x11ba64u: goto label_11ba64;
        case 0x11ba7cu: goto label_11ba7c;
        case 0x11ba8cu: goto label_11ba8c;
        case 0x11bab4u: goto label_11bab4;
        case 0x11bae8u: goto label_11bae8;
        case 0x11bb04u: goto label_11bb04;
        case 0x11bb0cu: goto label_11bb0c;
        default: break;
    }

    ctx->pc = 0x11b558u;

    // 0x11b558: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x11b558u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x11b55c: 0x240e0001  addiu       $t6, $zero, 0x1
    ctx->pc = 0x11b55cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x11b560: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x11b560u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x11b564: 0x80782d  daddu       $t7, $a0, $zero
    ctx->pc = 0x11b564u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11b568: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x11b568u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x11b56c: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x11b56cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x11b570: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x11b570u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11b574: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x11b574u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
    // 0x11b578: 0xffb40020  sd          $s4, 0x20($sp)
    ctx->pc = 0x11b578u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 20));
    // 0x11b57c: 0xffbf0028  sd          $ra, 0x28($sp)
    ctx->pc = 0x11b57cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 31));
label_11b580:
    // 0x11b580: 0xa1e00368  sb          $zero, 0x368($t7)
    ctx->pc = 0x11b580u;
    WRITE8(ADD32(GPR_U32(ctx, 15), 872), (uint8_t)GPR_U32(ctx, 0));
    // 0x11b584: 0x25ceffff  addiu       $t6, $t6, -0x1
    ctx->pc = 0x11b584u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294967295));
    // 0x11b588: 0xa1e005c9  sb          $zero, 0x5C9($t7)
    ctx->pc = 0x11b588u;
    WRITE8(ADD32(GPR_U32(ctx, 15), 1481), (uint8_t)GPR_U32(ctx, 0));
    // 0x11b58c: 0xa1e005c8  sb          $zero, 0x5C8($t7)
    ctx->pc = 0x11b58cu;
    WRITE8(ADD32(GPR_U32(ctx, 15), 1480), (uint8_t)GPR_U32(ctx, 0));
    // 0x11b590: 0xa1e005d5  sb          $zero, 0x5D5($t7)
    ctx->pc = 0x11b590u;
    WRITE8(ADD32(GPR_U32(ctx, 15), 1493), (uint8_t)GPR_U32(ctx, 0));
    // 0x11b594: 0xa1e005d4  sb          $zero, 0x5D4($t7)
    ctx->pc = 0x11b594u;
    WRITE8(ADD32(GPR_U32(ctx, 15), 1492), (uint8_t)GPR_U32(ctx, 0));
    // 0x11b598: 0xa1e005e1  sb          $zero, 0x5E1($t7)
    ctx->pc = 0x11b598u;
    WRITE8(ADD32(GPR_U32(ctx, 15), 1505), (uint8_t)GPR_U32(ctx, 0));
    // 0x11b59c: 0xa1e005e0  sb          $zero, 0x5E0($t7)
    ctx->pc = 0x11b59cu;
    WRITE8(ADD32(GPR_U32(ctx, 15), 1504), (uint8_t)GPR_U32(ctx, 0));
    // 0x11b5a0: 0xa1e005ed  sb          $zero, 0x5ED($t7)
    ctx->pc = 0x11b5a0u;
    WRITE8(ADD32(GPR_U32(ctx, 15), 1517), (uint8_t)GPR_U32(ctx, 0));
    // 0x11b5a4: 0xa1e005ec  sb          $zero, 0x5EC($t7)
    ctx->pc = 0x11b5a4u;
    WRITE8(ADD32(GPR_U32(ctx, 15), 1516), (uint8_t)GPR_U32(ctx, 0));
    // 0x11b5a8: 0xa1e005f0  sb          $zero, 0x5F0($t7)
    ctx->pc = 0x11b5a8u;
    WRITE8(ADD32(GPR_U32(ctx, 15), 1520), (uint8_t)GPR_U32(ctx, 0));
    // 0x11b5ac: 0xa1e005f1  sb          $zero, 0x5F1($t7)
    ctx->pc = 0x11b5acu;
    WRITE8(ADD32(GPR_U32(ctx, 15), 1521), (uint8_t)GPR_U32(ctx, 0));
    // 0x11b5b0: 0x5c1fff3  bgez        $t6, . + 4 + (-0xD << 2)
    ctx->pc = 0x11B5B0u;
    {
        const bool branch_taken_0x11b5b0 = (GPR_S64(ctx, 14) >= 0);
        ctx->pc = 0x11B5B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11B5B0u;
        // 0x11b5b4: 0x25ef053c  addiu       $t7, $t7, 0x53C (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 1340));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11b5b0) {
            ctx->pc = 0x11B580u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_11b580;
        }
    }
    ctx->pc = 0x11B5B8u;
    // 0x11b5b8: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x11b5b8u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x11b5bc: 0x8deea080  lw          $t6, -0x5F80($t7)
    ctx->pc = 0x11b5bcu;
    SET_GPR_S32(ctx, 14, (int32_t)FAST_READ32(0x37A080u));
    // 0x11b5c0: 0x8dcd0040  lw          $t5, 0x40($t6)
    ctx->pc = 0x11b5c0u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 64)));
    // 0x11b5c4: 0x8daf0010  lw          $t7, 0x10($t5)
    ctx->pc = 0x11b5c4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 16)));
    // 0x11b5c8: 0x39ef0005  xori        $t7, $t7, 0x5
    ctx->pc = 0x11b5c8u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) ^ (uint64_t)(uint16_t)5);
    // 0x11b5cc: 0x15e00012  bnez        $t7, . + 4 + (0x12 << 2)
    ctx->pc = 0x11B5CCu;
    {
        const bool branch_taken_0x11b5cc = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x11b5cc) {
            ctx->pc = 0x11B618u;
            goto label_11b618;
        }
    }
    ctx->pc = 0x11B5D4u;
    // 0x11b5d4: 0xc0474b0  jal         func_11D2C0
    ctx->pc = 0x11B5D4u;
    SET_GPR_U32(ctx, 31, 0x11B5DCu);
    ctx->pc = 0x11B5D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11B5D4u;
    // 0x11b5d8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D2C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D2C0u, 0x11B5D4u, 0x11B5DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11B5DCu;
label_11b5dc:
    // 0x11b5dc: 0x8e050310  lw          $a1, 0x310($s0)
    ctx->pc = 0x11b5dcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 784)));
label_11b5e0:
    // 0x11b5e0: 0x3c040035  lui         $a0, 0x35
    ctx->pc = 0x11b5e0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)53 << 16));
    // 0x11b5e4: 0xc0594ae  jal         func_1652B8
    ctx->pc = 0x11B5E4u;
    SET_GPR_U32(ctx, 31, 0x11B5ECu);
    ctx->pc = 0x11B5E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11B5E4u;
    // 0x11b5e8: 0x248468c0  addiu       $a0, $a0, 0x68C0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 26816));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1652B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1652B8u, 0x11B5E4u, 0x11B5ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11B5ECu;
label_11b5ec:
    // 0x11b5ec: 0x8e05084c  lw          $a1, 0x84C($s0)
    ctx->pc = 0x11b5ecu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 2124)));
    // 0x11b5f0: 0x3c040035  lui         $a0, 0x35
    ctx->pc = 0x11b5f0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)53 << 16));
    // 0x11b5f4: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x11b5f4u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x11b5f8: 0x248468d8  addiu       $a0, $a0, 0x68D8
    ctx->pc = 0x11b5f8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 26840));
    // 0x11b5fc: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x11b5fcu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x11b600: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x11b600u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x11b604: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x11b604u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x11b608: 0xdfb40020  ld          $s4, 0x20($sp)
    ctx->pc = 0x11b608u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x11b60c: 0xdfbf0028  ld          $ra, 0x28($sp)
    ctx->pc = 0x11b60cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x11b610: 0x80594ae  j           func_1652B8
    ctx->pc = 0x11B610u;
    ctx->pc = 0x11B614u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11B610u;
    // 0x11b614: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1652B8u;
    sub_001652B8_0x1652b8(rdram, ctx, runtime); return;
    ctx->pc = 0x11B618u;
label_11b618:
    // 0x11b618: 0xc046cf6  jal         func_11B3D8
    ctx->pc = 0x11B618u;
    SET_GPR_U32(ctx, 31, 0x11B620u);
    ctx->pc = 0x11B61Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11B618u;
    // 0x11b61c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11B3D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B3D8u, 0x11B618u, 0x11B620u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11B620u;
label_11b620:
    // 0x11b620: 0x5440013a  bnel        $v0, $zero, . + 4 + (0x13A << 2)
    ctx->pc = 0x11B620u;
    {
        const bool branch_taken_0x11b620 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x11b620) {
            ctx->pc = 0x11B624u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x11B620u;
            // 0x11b624: 0xdfb00000  ld          $s0, 0x0($sp) (Delay Slot)
            SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x11BB0Cu;
            goto label_11bb0c;
        }
    }
    ctx->pc = 0x11B628u;
    // 0x11b628: 0x240fffff  addiu       $t7, $zero, -0x1
    ctx->pc = 0x11b628u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x11b62c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x11b62cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11b630: 0xae0f084c  sw          $t7, 0x84C($s0)
    ctx->pc = 0x11b630u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 2124), GPR_U32(ctx, 15));
    // 0x11b634: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x11b634u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11b638: 0xae0f0310  sw          $t7, 0x310($s0)
    ctx->pc = 0x11b638u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 784), GPR_U32(ctx, 15));
    // 0x11b63c: 0x2414053c  addiu       $s4, $zero, 0x53C
    ctx->pc = 0x11b63cu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1340));
    // 0x11b640: 0xc045d4e  jal         func_117538
    ctx->pc = 0x11B640u;
    SET_GPR_U32(ctx, 31, 0x11B648u);
    ctx->pc = 0x11B644u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11B640u;
    // 0x11b644: 0x24130001  addiu       $s3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x117538u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x117538u, 0x11B640u, 0x11B648u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11B648u;
label_11b648:
    // 0x11b648: 0xc045ec0  jal         func_117B00
    ctx->pc = 0x11B648u;
    SET_GPR_U32(ctx, 31, 0x11B650u);
    ctx->pc = 0x11B64Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11B648u;
    // 0x11b64c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x117B00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x117B00u, 0x11B648u, 0x11B650u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11B650u;
label_11b650:
    // 0x11b650: 0x56200002  bnel        $s1, $zero, . + 4 + (0x2 << 2)
    ctx->pc = 0x11B650u;
    {
        const bool branch_taken_0x11b650 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        if (branch_taken_0x11b650) {
            ctx->pc = 0x11B654u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x11B650u;
            // 0x11b654: 0x8e120068  lw          $s2, 0x68($s0) (Delay Slot)
            SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 104)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x11B65Cu;
            goto label_11b65c;
        }
    }
    ctx->pc = 0x11B658u;
    // 0x11b658: 0x8e120064  lw          $s2, 0x64($s0)
    ctx->pc = 0x11b658u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 100)));
label_11b65c:
    // 0x11b65c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x11b65cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11b660: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x11b660u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11b664: 0xc0454ea  jal         func_1153A8
    ctx->pc = 0x11B664u;
    SET_GPR_U32(ctx, 31, 0x11B66Cu);
    ctx->pc = 0x11B668u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11B664u;
    // 0x11b668: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1153A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1153A8u, 0x11B664u, 0x11B66Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11B66Cu;
label_11b66c:
    // 0x11b66c: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x11B66Cu;
    {
        const bool branch_taken_0x11b66c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x11B670u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11B66Cu;
        // 0x11b670: 0x2547818  mult        $t7, $s2, $s4 (Delay Slot)
        { int64_t result = (int64_t)GPR_S32(ctx, 18) * (int64_t)GPR_S32(ctx, 20); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 15, (int32_t)result); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x11b66c) {
            ctx->pc = 0x11B68Cu;
            goto label_11b68c;
        }
    }
    ctx->pc = 0x11B674u;
    // 0x11b674: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x11b674u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11b678: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x11b678u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11b67c: 0xc0454ea  jal         func_1153A8
    ctx->pc = 0x11B67Cu;
    SET_GPR_U32(ctx, 31, 0x11B684u);
    ctx->pc = 0x11B680u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11B67Cu;
    // 0x11b680: 0x24060002  addiu       $a2, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1153A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1153A8u, 0x11B67Cu, 0x11B684u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11B684u;
label_11b684:
    // 0x11b684: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x11B684u;
    {
        const bool branch_taken_0x11b684 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x11B688u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11B684u;
        // 0x11b688: 0x2547818  mult        $t7, $s2, $s4 (Delay Slot)
        { int64_t result = (int64_t)GPR_S32(ctx, 18) * (int64_t)GPR_S32(ctx, 20); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 15, (int32_t)result); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x11b684) {
            ctx->pc = 0x11B694u;
            goto label_11b694;
        }
    }
    ctx->pc = 0x11B68Cu;
label_11b68c:
    // 0x11b68c: 0x1f07821  addu        $t7, $t7, $s0
    ctx->pc = 0x11b68cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 16)));
    // 0x11b690: 0xa1f30368  sb          $s3, 0x368($t7)
    ctx->pc = 0x11b690u;
    WRITE8(ADD32(GPR_U32(ctx, 15), 872), (uint8_t)GPR_U32(ctx, 19));
label_11b694:
    // 0x11b694: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x11b694u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x11b698: 0x2a2f0002  slti        $t7, $s1, 0x2
    ctx->pc = 0x11b698u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x11b69c: 0x15e0ffec  bnez        $t7, . + 4 + (-0x14 << 2)
    ctx->pc = 0x11B69Cu;
    {
        const bool branch_taken_0x11b69c = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x11b69c) {
            ctx->pc = 0x11B650u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_11b650;
        }
    }
    ctx->pc = 0x11B6A4u;
    // 0x11b6a4: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x11b6a4u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_11b6a8:
    // 0x11b6a8: 0x568000ad  bnel        $s4, $zero, . + 4 + (0xAD << 2)
    ctx->pc = 0x11B6A8u;
    {
        const bool branch_taken_0x11b6a8 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 0));
        if (branch_taken_0x11b6a8) {
            ctx->pc = 0x11B6ACu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x11B6A8u;
            // 0x11b6ac: 0x8e120068  lw          $s2, 0x68($s0) (Delay Slot)
            SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 104)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x11B960u;
            goto label_11b960;
        }
    }
    ctx->pc = 0x11B6B0u;
    // 0x11b6b0: 0x8e120064  lw          $s2, 0x64($s0)
    ctx->pc = 0x11b6b0u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 100)));
    // 0x11b6b4: 0x240e053c  addiu       $t6, $zero, 0x53C
    ctx->pc = 0x11b6b4u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 1340));
    // 0x11b6b8: 0x8e0d0068  lw          $t5, 0x68($s0)
    ctx->pc = 0x11b6b8u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 104)));
    // 0x11b6bc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x11b6bcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11b6c0: 0x24e7818  mult        $t7, $s2, $t6
    ctx->pc = 0x11b6c0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 18) * (int64_t)GPR_S32(ctx, 14); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 15, (int32_t)result); }
    // 0x11b6c4: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x11b6c4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11b6c8: 0x1ae7018  mult        $t6, $t5, $t6
    ctx->pc = 0x11b6c8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 13) * (int64_t)GPR_S32(ctx, 14); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 14, (int32_t)result); }
    // 0x11b6cc: 0x20f7821  addu        $t7, $s0, $t7
    ctx->pc = 0x11b6ccu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 15)));
    // 0x11b6d0: 0x25f100c0  addiu       $s1, $t7, 0xC0
    ctx->pc = 0x11b6d0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 15), 192));
    // 0x11b6d4: 0x20e7021  addu        $t6, $s0, $t6
    ctx->pc = 0x11b6d4u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 14)));
    // 0x11b6d8: 0xc046ccc  jal         func_11B330
    ctx->pc = 0x11B6D8u;
    SET_GPR_U32(ctx, 31, 0x11B6E0u);
    ctx->pc = 0x11B6DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11B6D8u;
    // 0x11b6dc: 0x25d300c0  addiu       $s3, $t6, 0xC0 (Delay Slot)
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 14), 192));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11B330u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B330u, 0x11B6D8u, 0x11B6E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11B6E0u;
label_11b6e0:
    // 0x11b6e0: 0x922c02a8  lbu         $t4, 0x2A8($s1)
    ctx->pc = 0x11b6e0u;
    SET_GPR_ZE32(ctx, 12, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 680)));
    // 0x11b6e4: 0x1180001d  beqz        $t4, . + 4 + (0x1D << 2)
    ctx->pc = 0x11B6E4u;
    {
        const bool branch_taken_0x11b6e4 = (GPR_U64(ctx, 12) == GPR_U64(ctx, 0));
        ctx->pc = 0x11B6E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11B6E4u;
        // 0x11b6e8: 0x240f053c  addiu       $t7, $zero, 0x53C (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1340));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11b6e4) {
            ctx->pc = 0x11B75Cu;
            goto label_11b75c;
        }
    }
    ctx->pc = 0x11B6ECu;
    // 0x11b6ec: 0x8e2f0408  lw          $t7, 0x408($s1)
    ctx->pc = 0x11b6ecu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 1032)));
    // 0x11b6f0: 0x25effffb  addiu       $t7, $t7, -0x5
    ctx->pc = 0x11b6f0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294967291));
    // 0x11b6f4: 0x2dee0007  sltiu       $t6, $t7, 0x7
    ctx->pc = 0x11b6f4u;
    SET_GPR_U64(ctx, 14, ((uint64_t)GPR_U64(ctx, 15) < (uint64_t)(int64_t)(int32_t)7) ? 1 : 0);
    // 0x11b6f8: 0x11c00017  beqz        $t6, . + 4 + (0x17 << 2)
    ctx->pc = 0x11B6F8u;
    {
        const bool branch_taken_0x11b6f8 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        ctx->pc = 0x11B6FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11B6F8u;
        // 0x11b6fc: 0x3c0e0035  lui         $t6, 0x35 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)53 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11b6f8) {
            ctx->pc = 0x11B758u;
            goto label_11b758;
        }
    }
    ctx->pc = 0x11B700u;
    // 0x11b700: 0xf7880  sll         $t7, $t7, 2
    ctx->pc = 0x11b700u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 15), 2));
    // 0x11b704: 0x25ce69a0  addiu       $t6, $t6, 0x69A0
    ctx->pc = 0x11b704u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 27040));
    // 0x11b708: 0x1ee7821  addu        $t7, $t7, $t6
    ctx->pc = 0x11b708u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
    // 0x11b70c: 0x8ded0000  lw          $t5, 0x0($t7)
    ctx->pc = 0x11b70cu;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x11b710: 0x1a00008  jr          $t5
    ctx->pc = 0x11B710u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 13);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x11B718u: goto label_11b718;
            case 0x11B758u: goto label_11b758;
            case 0x11B7B0u: goto label_11b7b0;
            case 0x11B7B8u: goto label_11b7b8;
            case 0x11B894u: goto label_11b894;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x11B710u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x11B718u;
label_11b718:
    // 0x11b718: 0xc068336  jal         func_1A0CD8
    ctx->pc = 0x11B718u;
    SET_GPR_U32(ctx, 31, 0x11B720u);
    ctx->pc = 0x1A0CD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A0CD8u, 0x11B718u, 0x11B720u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11B720u;
label_11b720:
    // 0x11b720: 0x3c0f00ff  lui         $t7, 0xFF
    ctx->pc = 0x11b720u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)255 << 16));
    // 0x11b724: 0x35efffff  ori         $t7, $t7, 0xFFFF
    ctx->pc = 0x11b724u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)65535);
    // 0x11b728: 0x4f1024  and         $v0, $v0, $t7
    ctx->pc = 0x11b728u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 15));
    // 0x11b72c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x11b72cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x11b730: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x11b730u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x11b734: 0x25efa158  addiu       $t7, $t7, -0x5EA8
    ctx->pc = 0x11b734u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294943064));
    // 0x11b738: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x11b738u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x11b73c: 0xc5e10000  lwc1        $f1, 0x0($t7)
    ctx->pc = 0x11b73cu;
    { uint32_t bits = FAST_READ32(0x37A158u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x11b740: 0x46000000  add.s       $f0, $f0, $f0
    ctx->pc = 0x11b740u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
    // 0x11b744: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x11b744u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x11b748: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x11b748u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x11b74c: 0x440f0800  mfc1        $t7, $f1
    ctx->pc = 0x11b74cu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 15, bits); }
    // 0x11b750: 0x25ef0003  addiu       $t7, $t7, 0x3
    ctx->pc = 0x11b750u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 3));
label_11b754:
    // 0x11b754: 0xae2f0250  sw          $t7, 0x250($s1)
    ctx->pc = 0x11b754u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 592), GPR_U32(ctx, 15));
label_11b758:
    // 0x11b758: 0x240f053c  addiu       $t7, $zero, 0x53C
    ctx->pc = 0x11b758u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1340));
label_11b75c:
    // 0x11b75c: 0x24f7818  mult        $t7, $s2, $t7
    ctx->pc = 0x11b75cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 18) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 15, (int32_t)result); }
    // 0x11b760: 0x1f07821  addu        $t7, $t7, $s0
    ctx->pc = 0x11b760u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 16)));
    // 0x11b764: 0x91ee0368  lbu         $t6, 0x368($t7)
    ctx->pc = 0x11b764u;
    SET_GPR_ZE32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 15), 872)));
    // 0x11b768: 0x51c0000c  beql        $t6, $zero, . + 4 + (0xC << 2)
    ctx->pc = 0x11B768u;
    {
        const bool branch_taken_0x11b768 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        if (branch_taken_0x11b768) {
            ctx->pc = 0x11B76Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x11B768u;
            // 0x11b76c: 0x26940001  addiu       $s4, $s4, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x11B79Cu;
            goto label_11b79c;
        }
    }
    ctx->pc = 0x11B770u;
    // 0x11b770: 0x8dee0348  lw          $t6, 0x348($t7)
    ctx->pc = 0x11b770u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 840)));
    // 0x11b774: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x11b774u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x11b778: 0x55cf0008  bnel        $t6, $t7, . + 4 + (0x8 << 2)
    ctx->pc = 0x11B778u;
    {
        const bool branch_taken_0x11b778 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 15));
        if (branch_taken_0x11b778) {
            ctx->pc = 0x11B77Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x11B778u;
            // 0x11b77c: 0x26940001  addiu       $s4, $s4, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x11B79Cu;
            goto label_11b79c;
        }
    }
    ctx->pc = 0x11B780u;
    // 0x11b780: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x11b780u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11b784: 0xc045608  jal         func_115820
    ctx->pc = 0x11B784u;
    SET_GPR_U32(ctx, 31, 0x11B78Cu);
    ctx->pc = 0x11B788u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11B784u;
    // 0x11b788: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x115820u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x115820u, 0x11B784u, 0x11B78Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11B78Cu;
label_11b78c:
    // 0x11b78c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x11b78cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11b790: 0xc045450  jal         func_115140
    ctx->pc = 0x11B790u;
    SET_GPR_U32(ctx, 31, 0x11B798u);
    ctx->pc = 0x11B794u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11B790u;
    // 0x11b794: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x115140u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x115140u, 0x11B790u, 0x11B798u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11B798u;
label_11b798:
    // 0x11b798: 0x26940001  addiu       $s4, $s4, 0x1
    ctx->pc = 0x11b798u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
label_11b79c:
    // 0x11b79c: 0x2a8f0002  slti        $t7, $s4, 0x2
    ctx->pc = 0x11b79cu;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 20) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x11b7a0: 0x15e0ffc1  bnez        $t7, . + 4 + (-0x3F << 2)
    ctx->pc = 0x11B7A0u;
    {
        const bool branch_taken_0x11b7a0 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x11b7a0) {
            ctx->pc = 0x11B6A8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_11b6a8;
        }
    }
    ctx->pc = 0x11B7A8u;
    // 0x11b7a8: 0x1000ff8d  b           . + 4 + (-0x73 << 2)
    ctx->pc = 0x11B7A8u;
    {
        const bool branch_taken_0x11b7a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x11B7ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11B7A8u;
        // 0x11b7ac: 0x8e050310  lw          $a1, 0x310($s0) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 784)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11b7a8) {
            ctx->pc = 0x11B5E0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_11b5e0;
        }
    }
    ctx->pc = 0x11B7B0u;
label_11b7b0:
    // 0x11b7b0: 0x1000ffe8  b           . + 4 + (-0x18 << 2)
    ctx->pc = 0x11B7B0u;
    {
        const bool branch_taken_0x11b7b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x11B7B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11B7B0u;
        // 0x11b7b4: 0x240f0005  addiu       $t7, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11b7b0) {
            ctx->pc = 0x11B754u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_11b754;
        }
    }
    ctx->pc = 0x11B7B8u;
label_11b7b8:
    // 0x11b7b8: 0x926d02a8  lbu         $t5, 0x2A8($s3)
    ctx->pc = 0x11b7b8u;
    SET_GPR_ZE32(ctx, 13, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 680)));
    // 0x11b7bc: 0x11a0001c  beqz        $t5, . + 4 + (0x1C << 2)
    ctx->pc = 0x11B7BCu;
    {
        const bool branch_taken_0x11b7bc = (GPR_U64(ctx, 13) == GPR_U64(ctx, 0));
        ctx->pc = 0x11B7C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11B7BCu;
        // 0x11b7c0: 0x240f000b  addiu       $t7, $zero, 0xB (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11b7bc) {
            ctx->pc = 0x11B830u;
            goto label_11b830;
        }
    }
    ctx->pc = 0x11B7C4u;
    // 0x11b7c4: 0x8e6e0408  lw          $t6, 0x408($s3)
    ctx->pc = 0x11b7c4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 1032)));
    // 0x11b7c8: 0x15cf001a  bne         $t6, $t7, . + 4 + (0x1A << 2)
    ctx->pc = 0x11B7C8u;
    {
        const bool branch_taken_0x11b7c8 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 15));
        ctx->pc = 0x11B7CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11B7C8u;
        // 0x11b7cc: 0x31af00ff  andi        $t7, $t5, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 13) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x11b7c8) {
            ctx->pc = 0x11B834u;
            goto label_11b834;
        }
    }
    ctx->pc = 0x11B7D0u;
    // 0x11b7d0: 0x8e220250  lw          $v0, 0x250($s1)
    ctx->pc = 0x11b7d0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 592)));
    // 0x11b7d4: 0x240f0005  addiu       $t7, $zero, 0x5
    ctx->pc = 0x11b7d4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x11b7d8: 0x104f0006  beq         $v0, $t7, . + 4 + (0x6 << 2)
    ctx->pc = 0x11B7D8u;
    {
        const bool branch_taken_0x11b7d8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 15));
        ctx->pc = 0x11B7DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11B7D8u;
        // 0x11b7dc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11b7d8) {
            ctx->pc = 0x11B7F4u;
            goto label_11b7f4;
        }
    }
    ctx->pc = 0x11B7E0u;
    // 0x11b7e0: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x11b7e0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x11b7e4: 0xc046eca  jal         func_11BB28
    ctx->pc = 0x11B7E4u;
    SET_GPR_U32(ctx, 31, 0x11B7ECu);
    ctx->pc = 0x11B7E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11B7E4u;
    // 0x11b7e8: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11BB28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11BB28u, 0x11B7E4u, 0x11B7ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11B7ECu;
label_11b7ec:
    // 0x11b7ec: 0xae220250  sw          $v0, 0x250($s1)
    ctx->pc = 0x11b7ecu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 592), GPR_U32(ctx, 2));
    // 0x11b7f0: 0x922c02a8  lbu         $t4, 0x2A8($s1)
    ctx->pc = 0x11b7f0u;
    SET_GPR_ZE32(ctx, 12, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 680)));
label_11b7f4:
    // 0x11b7f4: 0x244fffff  addiu       $t7, $v0, -0x1
    ctx->pc = 0x11b7f4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x11b7f8: 0xae220254  sw          $v0, 0x254($s1)
    ctx->pc = 0x11b7f8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 596), GPR_U32(ctx, 2));
    // 0x11b7fc: 0xae2f0250  sw          $t7, 0x250($s1)
    ctx->pc = 0x11b7fcu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 592), GPR_U32(ctx, 15));
    // 0x11b800: 0xae6f0250  sw          $t7, 0x250($s3)
    ctx->pc = 0x11b800u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 592), GPR_U32(ctx, 15));
label_11b804:
    // 0x11b804: 0x318f00ff  andi        $t7, $t4, 0xFF
    ctx->pc = 0x11b804u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 12) & (uint64_t)(uint16_t)255);
    // 0x11b808: 0x11e0ffd3  beqz        $t7, . + 4 + (-0x2D << 2)
    ctx->pc = 0x11B808u;
    {
        const bool branch_taken_0x11b808 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x11B80Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11B808u;
        // 0x11b80c: 0x240f0001  addiu       $t7, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11b808) {
            ctx->pc = 0x11B758u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_11b758;
        }
    }
    ctx->pc = 0x11B810u;
label_11b810:
    // 0x11b810: 0xa22002a8  sb          $zero, 0x2A8($s1)
    ctx->pc = 0x11b810u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 680), (uint8_t)GPR_U32(ctx, 0));
    // 0x11b814: 0xa22f028d  sb          $t7, 0x28D($s1)
    ctx->pc = 0x11b814u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 653), (uint8_t)GPR_U32(ctx, 15));
    // 0x11b818: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x11b818u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11b81c: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x11b81cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_11b820:
    // 0x11b820: 0xc046ca8  jal         func_11B2A0
    ctx->pc = 0x11B820u;
    SET_GPR_U32(ctx, 31, 0x11B828u);
    ctx->pc = 0x11B2A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B2A0u, 0x11B820u, 0x11B828u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11B828u;
label_11b828:
    // 0x11b828: 0x1000ffcc  b           . + 4 + (-0x34 << 2)
    ctx->pc = 0x11B828u;
    {
        const bool branch_taken_0x11b828 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x11B82Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11B828u;
        // 0x11b82c: 0x240f053c  addiu       $t7, $zero, 0x53C (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1340));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11b828) {
            ctx->pc = 0x11B75Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_11b75c;
        }
    }
    ctx->pc = 0x11B830u;
label_11b830:
    // 0x11b830: 0x31af00ff  andi        $t7, $t5, 0xFF
    ctx->pc = 0x11b830u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 13) & (uint64_t)(uint16_t)255);
label_11b834:
    // 0x11b834: 0x11e00004  beqz        $t7, . + 4 + (0x4 << 2)
    ctx->pc = 0x11B834u;
    {
        const bool branch_taken_0x11b834 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x11B838u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11B834u;
        // 0x11b838: 0x240f0008  addiu       $t7, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11b834) {
            ctx->pc = 0x11B848u;
            goto label_11b848;
        }
    }
    ctx->pc = 0x11B83Cu;
    // 0x11b83c: 0x8e6e0408  lw          $t6, 0x408($s3)
    ctx->pc = 0x11b83cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 1032)));
    // 0x11b840: 0x51cf0012  beql        $t6, $t7, . + 4 + (0x12 << 2)
    ctx->pc = 0x11B840u;
    {
        const bool branch_taken_0x11b840 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 15));
        if (branch_taken_0x11b840) {
            ctx->pc = 0x11B844u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x11B840u;
            // 0x11b844: 0xa22002a8  sb          $zero, 0x2A8($s1) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 17), 680), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x11B88Cu;
            goto label_11b88c;
        }
    }
    ctx->pc = 0x11B848u;
label_11b848:
    // 0x11b848: 0x8e220250  lw          $v0, 0x250($s1)
    ctx->pc = 0x11b848u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 592)));
    // 0x11b84c: 0x240f0005  addiu       $t7, $zero, 0x5
    ctx->pc = 0x11b84cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x11b850: 0x104f0005  beq         $v0, $t7, . + 4 + (0x5 << 2)
    ctx->pc = 0x11B850u;
    {
        const bool branch_taken_0x11b850 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 15));
        ctx->pc = 0x11B854u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11B850u;
        // 0x11b854: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11b850) {
            ctx->pc = 0x11B868u;
            goto label_11b868;
        }
    }
    ctx->pc = 0x11B858u;
    // 0x11b858: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x11b858u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x11b85c: 0xc046eca  jal         func_11BB28
    ctx->pc = 0x11B85Cu;
    SET_GPR_U32(ctx, 31, 0x11B864u);
    ctx->pc = 0x11B860u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11B85Cu;
    // 0x11b860: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11BB28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11BB28u, 0x11B85Cu, 0x11B864u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11B864u;
label_11b864:
    // 0x11b864: 0xae220250  sw          $v0, 0x250($s1)
    ctx->pc = 0x11b864u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 592), GPR_U32(ctx, 2));
label_11b868:
    // 0x11b868: 0xae220254  sw          $v0, 0x254($s1)
    ctx->pc = 0x11b868u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 596), GPR_U32(ctx, 2));
    // 0x11b86c: 0x2446ffff  addiu       $a2, $v0, -0x1
    ctx->pc = 0x11b86cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x11b870: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x11b870u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11b874: 0xc046eca  jal         func_11BB28
    ctx->pc = 0x11B874u;
    SET_GPR_U32(ctx, 31, 0x11B87Cu);
    ctx->pc = 0x11B878u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11B874u;
    // 0x11b878: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11BB28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11BB28u, 0x11B874u, 0x11B87Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11B87Cu;
label_11b87c:
    // 0x11b87c: 0xae220250  sw          $v0, 0x250($s1)
    ctx->pc = 0x11b87cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 592), GPR_U32(ctx, 2));
    // 0x11b880: 0x922c02a8  lbu         $t4, 0x2A8($s1)
    ctx->pc = 0x11b880u;
    SET_GPR_ZE32(ctx, 12, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 680)));
    // 0x11b884: 0x1000ffdf  b           . + 4 + (-0x21 << 2)
    ctx->pc = 0x11B884u;
    {
        const bool branch_taken_0x11b884 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x11B888u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11B884u;
        // 0x11b888: 0xae620250  sw          $v0, 0x250($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 592), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11b884) {
            ctx->pc = 0x11B804u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_11b804;
        }
    }
    ctx->pc = 0x11B88Cu;
label_11b88c:
    // 0x11b88c: 0x1000ffdd  b           . + 4 + (-0x23 << 2)
    ctx->pc = 0x11B88Cu;
    {
        const bool branch_taken_0x11b88c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x11B890u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11B88Cu;
        // 0x11b890: 0x602d  daddu       $t4, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11b88c) {
            ctx->pc = 0x11B804u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_11b804;
        }
    }
    ctx->pc = 0x11B894u;
label_11b894:
    // 0x11b894: 0x8e2f0250  lw          $t7, 0x250($s1)
    ctx->pc = 0x11b894u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 592)));
    // 0x11b898: 0x55e00005  bnel        $t7, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x11B898u;
    {
        const bool branch_taken_0x11b898 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x11b898) {
            ctx->pc = 0x11B89Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x11B898u;
            // 0x11b89c: 0x926d02a8  lbu         $t5, 0x2A8($s3) (Delay Slot)
            SET_GPR_ZE32(ctx, 13, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 680)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x11B8B0u;
            goto label_11b8b0;
        }
    }
    ctx->pc = 0x11B8A0u;
    // 0x11b8a0: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x11b8a0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x11b8a4: 0xae2f0250  sw          $t7, 0x250($s1)
    ctx->pc = 0x11b8a4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 592), GPR_U32(ctx, 15));
    // 0x11b8a8: 0xae6f0250  sw          $t7, 0x250($s3)
    ctx->pc = 0x11b8a8u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 592), GPR_U32(ctx, 15));
    // 0x11b8ac: 0x926d02a8  lbu         $t5, 0x2A8($s3)
    ctx->pc = 0x11b8acu;
    SET_GPR_ZE32(ctx, 13, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 680)));
label_11b8b0:
    // 0x11b8b0: 0x11a00013  beqz        $t5, . + 4 + (0x13 << 2)
    ctx->pc = 0x11B8B0u;
    {
        const bool branch_taken_0x11b8b0 = (GPR_U64(ctx, 13) == GPR_U64(ctx, 0));
        ctx->pc = 0x11B8B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11B8B0u;
        // 0x11b8b4: 0x240f000a  addiu       $t7, $zero, 0xA (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11b8b0) {
            ctx->pc = 0x11B900u;
            goto label_11b900;
        }
    }
    ctx->pc = 0x11B8B8u;
    // 0x11b8b8: 0x8e6e0408  lw          $t6, 0x408($s3)
    ctx->pc = 0x11b8b8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 1032)));
    // 0x11b8bc: 0x15cf0011  bne         $t6, $t7, . + 4 + (0x11 << 2)
    ctx->pc = 0x11B8BCu;
    {
        const bool branch_taken_0x11b8bc = (GPR_U64(ctx, 14) != GPR_U64(ctx, 15));
        ctx->pc = 0x11B8C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11B8BCu;
        // 0x11b8c0: 0x31af00ff  andi        $t7, $t5, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 13) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x11b8bc) {
            ctx->pc = 0x11B904u;
            goto label_11b904;
        }
    }
    ctx->pc = 0x11B8C4u;
    // 0x11b8c4: 0x8e220250  lw          $v0, 0x250($s1)
    ctx->pc = 0x11b8c4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 592)));
    // 0x11b8c8: 0x240f0005  addiu       $t7, $zero, 0x5
    ctx->pc = 0x11b8c8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x11b8cc: 0x104f0006  beq         $v0, $t7, . + 4 + (0x6 << 2)
    ctx->pc = 0x11B8CCu;
    {
        const bool branch_taken_0x11b8cc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 15));
        ctx->pc = 0x11B8D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11B8CCu;
        // 0x11b8d0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11b8cc) {
            ctx->pc = 0x11B8E8u;
            goto label_11b8e8;
        }
    }
    ctx->pc = 0x11B8D4u;
    // 0x11b8d4: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x11b8d4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x11b8d8: 0xc046eca  jal         func_11BB28
    ctx->pc = 0x11B8D8u;
    SET_GPR_U32(ctx, 31, 0x11B8E0u);
    ctx->pc = 0x11B8DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11B8D8u;
    // 0x11b8dc: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11BB28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11BB28u, 0x11B8D8u, 0x11B8E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11B8E0u;
label_11b8e0:
    // 0x11b8e0: 0xae220250  sw          $v0, 0x250($s1)
    ctx->pc = 0x11b8e0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 592), GPR_U32(ctx, 2));
    // 0x11b8e4: 0x922c02a8  lbu         $t4, 0x2A8($s1)
    ctx->pc = 0x11b8e4u;
    SET_GPR_ZE32(ctx, 12, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 680)));
label_11b8e8:
    // 0x11b8e8: 0xae620250  sw          $v0, 0x250($s3)
    ctx->pc = 0x11b8e8u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 592), GPR_U32(ctx, 2));
    // 0x11b8ec: 0xae220254  sw          $v0, 0x254($s1)
    ctx->pc = 0x11b8ecu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 596), GPR_U32(ctx, 2));
    // 0x11b8f0: 0x8e2f0250  lw          $t7, 0x250($s1)
    ctx->pc = 0x11b8f0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 592)));
    // 0x11b8f4: 0x25efffff  addiu       $t7, $t7, -0x1
    ctx->pc = 0x11b8f4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294967295));
    // 0x11b8f8: 0x1000ffc2  b           . + 4 + (-0x3E << 2)
    ctx->pc = 0x11B8F8u;
    {
        const bool branch_taken_0x11b8f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x11B8FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11B8F8u;
        // 0x11b8fc: 0xae2f0250  sw          $t7, 0x250($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 592), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11b8f8) {
            ctx->pc = 0x11B804u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_11b804;
        }
    }
    ctx->pc = 0x11B900u;
label_11b900:
    // 0x11b900: 0x31af00ff  andi        $t7, $t5, 0xFF
    ctx->pc = 0x11b900u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 13) & (uint64_t)(uint16_t)255);
label_11b904:
    // 0x11b904: 0x11e00004  beqz        $t7, . + 4 + (0x4 << 2)
    ctx->pc = 0x11B904u;
    {
        const bool branch_taken_0x11b904 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x11B908u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11B904u;
        // 0x11b908: 0x240f0008  addiu       $t7, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11b904) {
            ctx->pc = 0x11B918u;
            goto label_11b918;
        }
    }
    ctx->pc = 0x11B90Cu;
    // 0x11b90c: 0x8e6e0408  lw          $t6, 0x408($s3)
    ctx->pc = 0x11b90cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 1032)));
    // 0x11b910: 0x51cfffde  beql        $t6, $t7, . + 4 + (-0x22 << 2)
    ctx->pc = 0x11B910u;
    {
        const bool branch_taken_0x11b910 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 15));
        if (branch_taken_0x11b910) {
            ctx->pc = 0x11B914u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x11B910u;
            // 0x11b914: 0xa22002a8  sb          $zero, 0x2A8($s1) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 17), 680), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x11B88Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_11b88c;
        }
    }
    ctx->pc = 0x11B918u;
label_11b918:
    // 0x11b918: 0x8e2f0250  lw          $t7, 0x250($s1)
    ctx->pc = 0x11b918u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 592)));
    // 0x11b91c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x11b91cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11b920: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x11b920u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11b924: 0xae6f0250  sw          $t7, 0x250($s3)
    ctx->pc = 0x11b924u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 592), GPR_U32(ctx, 15));
    // 0x11b928: 0xae2f0254  sw          $t7, 0x254($s1)
    ctx->pc = 0x11b928u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 596), GPR_U32(ctx, 15));
    // 0x11b92c: 0x8e260250  lw          $a2, 0x250($s1)
    ctx->pc = 0x11b92cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 592)));
    // 0x11b930: 0xc046eca  jal         func_11BB28
    ctx->pc = 0x11B930u;
    SET_GPR_U32(ctx, 31, 0x11B938u);
    ctx->pc = 0x11B934u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11B930u;
    // 0x11b934: 0x24c6ffff  addiu       $a2, $a2, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11BB28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11BB28u, 0x11B930u, 0x11B938u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11B938u;
label_11b938:
    // 0x11b938: 0xae220250  sw          $v0, 0x250($s1)
    ctx->pc = 0x11b938u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 592), GPR_U32(ctx, 2));
    // 0x11b93c: 0x3c040035  lui         $a0, 0x35
    ctx->pc = 0x11b93cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)53 << 16));
    // 0x11b940: 0x8e260254  lw          $a2, 0x254($s1)
    ctx->pc = 0x11b940u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 596)));
    // 0x11b944: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x11b944u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11b948: 0x26450001  addiu       $a1, $s2, 0x1
    ctx->pc = 0x11b948u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x11b94c: 0xc0594ae  jal         func_1652B8
    ctx->pc = 0x11B94Cu;
    SET_GPR_U32(ctx, 31, 0x11B954u);
    ctx->pc = 0x11B950u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11B94Cu;
    // 0x11b950: 0x248468f0  addiu       $a0, $a0, 0x68F0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 26864));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1652B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1652B8u, 0x11B94Cu, 0x11B954u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11B954u;
label_11b954:
    // 0x11b954: 0x1000ffab  b           . + 4 + (-0x55 << 2)
    ctx->pc = 0x11B954u;
    {
        const bool branch_taken_0x11b954 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x11B958u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11B954u;
        // 0x11b958: 0x922c02a8  lbu         $t4, 0x2A8($s1) (Delay Slot)
        SET_GPR_ZE32(ctx, 12, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 680)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11b954) {
            ctx->pc = 0x11B804u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_11b804;
        }
    }
    ctx->pc = 0x11B95Cu;
    // 0x11b95c: 0x0  nop
    ctx->pc = 0x11b95cu;
    // NOP
label_11b960:
    // 0x11b960: 0x240e053c  addiu       $t6, $zero, 0x53C
    ctx->pc = 0x11b960u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 1340));
    // 0x11b964: 0x8e0d0064  lw          $t5, 0x64($s0)
    ctx->pc = 0x11b964u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 100)));
    // 0x11b968: 0x24e7818  mult        $t7, $s2, $t6
    ctx->pc = 0x11b968u;
    { int64_t result = (int64_t)GPR_S32(ctx, 18) * (int64_t)GPR_S32(ctx, 14); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 15, (int32_t)result); }
    // 0x11b96c: 0x71ae7018  mult1       $t6, $t5, $t6
    ctx->pc = 0x11b96cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 13) * (int64_t)GPR_S32(ctx, 14); ctx->lo1 = (uint64_t)(int64_t)(int32_t)result; ctx->hi1 = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 14, (int32_t)result); }
    // 0x11b970: 0x20f7821  addu        $t7, $s0, $t7
    ctx->pc = 0x11b970u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 15)));
    // 0x11b974: 0x25f100c0  addiu       $s1, $t7, 0xC0
    ctx->pc = 0x11b974u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 15), 192));
    // 0x11b978: 0x240fffff  addiu       $t7, $zero, -0x1
    ctx->pc = 0x11b978u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x11b97c: 0x20e7021  addu        $t6, $s0, $t6
    ctx->pc = 0x11b97cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 14)));
    // 0x11b980: 0x8e2d0250  lw          $t5, 0x250($s1)
    ctx->pc = 0x11b980u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 592)));
    // 0x11b984: 0x15af0004  bne         $t5, $t7, . + 4 + (0x4 << 2)
    ctx->pc = 0x11B984u;
    {
        const bool branch_taken_0x11b984 = (GPR_U64(ctx, 13) != GPR_U64(ctx, 15));
        ctx->pc = 0x11B988u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11B984u;
        // 0x11b988: 0x25d300c0  addiu       $s3, $t6, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 14), 192));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11b984) {
            ctx->pc = 0x11B998u;
            goto label_11b998;
        }
    }
    ctx->pc = 0x11B98Cu;
    // 0x11b98c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x11b98cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11b990: 0xc046ccc  jal         func_11B330
    ctx->pc = 0x11B990u;
    SET_GPR_U32(ctx, 31, 0x11B998u);
    ctx->pc = 0x11B994u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11B990u;
    // 0x11b994: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11B330u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B330u, 0x11B990u, 0x11B998u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11B998u;
label_11b998:
    // 0x11b998: 0x922f02a8  lbu         $t7, 0x2A8($s1)
    ctx->pc = 0x11b998u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 680)));
    // 0x11b99c: 0x11e0ff6f  beqz        $t7, . + 4 + (-0x91 << 2)
    ctx->pc = 0x11B99Cu;
    {
        const bool branch_taken_0x11b99c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x11B9A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11B99Cu;
        // 0x11b9a0: 0x240f053c  addiu       $t7, $zero, 0x53C (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1340));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11b99c) {
            ctx->pc = 0x11B75Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_11b75c;
        }
    }
    ctx->pc = 0x11B9A4u;
    // 0x11b9a4: 0x8e2f0408  lw          $t7, 0x408($s1)
    ctx->pc = 0x11b9a4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 1032)));
    // 0x11b9a8: 0x25effffb  addiu       $t7, $t7, -0x5
    ctx->pc = 0x11b9a8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294967291));
    // 0x11b9ac: 0x2dee0007  sltiu       $t6, $t7, 0x7
    ctx->pc = 0x11b9acu;
    SET_GPR_U64(ctx, 14, ((uint64_t)GPR_U64(ctx, 15) < (uint64_t)(int64_t)(int32_t)7) ? 1 : 0);
    // 0x11b9b0: 0x11c0ff69  beqz        $t6, . + 4 + (-0x97 << 2)
    ctx->pc = 0x11B9B0u;
    {
        const bool branch_taken_0x11b9b0 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        ctx->pc = 0x11B9B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11B9B0u;
        // 0x11b9b4: 0x3c0e0035  lui         $t6, 0x35 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)53 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11b9b0) {
            ctx->pc = 0x11B758u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_11b758;
        }
    }
    ctx->pc = 0x11B9B8u;
    // 0x11b9b8: 0xf7880  sll         $t7, $t7, 2
    ctx->pc = 0x11b9b8u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 15), 2));
    // 0x11b9bc: 0x25ce69bc  addiu       $t6, $t6, 0x69BC
    ctx->pc = 0x11b9bcu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 27068));
    // 0x11b9c0: 0x1ee7821  addu        $t7, $t7, $t6
    ctx->pc = 0x11b9c0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
    // 0x11b9c4: 0x8ded0000  lw          $t5, 0x0($t7)
    ctx->pc = 0x11b9c4u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x11b9c8: 0x1a00008  jr          $t5
    ctx->pc = 0x11B9C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 13);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x11B758u: goto label_11b758;
            case 0x11B9D0u: goto label_11b9d0;
            case 0x11BA64u: goto label_11ba64;
            case 0x11BA8Cu: goto label_11ba8c;
            case 0x11BAB4u: goto label_11bab4;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x11B9C8u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x11B9D0u;
label_11b9d0:
    // 0x11b9d0: 0x8e6c0250  lw          $t4, 0x250($s3)
    ctx->pc = 0x11b9d0u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 592)));
    // 0x11b9d4: 0x2d8f0006  sltiu       $t7, $t4, 0x6
    ctx->pc = 0x11b9d4u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 12) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
    // 0x11b9d8: 0x11e0ff5f  beqz        $t7, . + 4 + (-0xA1 << 2)
    ctx->pc = 0x11B9D8u;
    {
        const bool branch_taken_0x11b9d8 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x11B9DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11B9D8u;
        // 0x11b9dc: 0x3c0e0035  lui         $t6, 0x35 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)53 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11b9d8) {
            ctx->pc = 0x11B758u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_11b758;
        }
    }
    ctx->pc = 0x11B9E0u;
    // 0x11b9e0: 0xc7880  sll         $t7, $t4, 2
    ctx->pc = 0x11b9e0u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 12), 2));
    // 0x11b9e4: 0x25ce69d8  addiu       $t6, $t6, 0x69D8
    ctx->pc = 0x11b9e4u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 27096));
    // 0x11b9e8: 0x1ee7821  addu        $t7, $t7, $t6
    ctx->pc = 0x11b9e8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
    // 0x11b9ec: 0x8ded0000  lw          $t5, 0x0($t7)
    ctx->pc = 0x11b9ecu;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x11b9f0: 0x1a00008  jr          $t5
    ctx->pc = 0x11B9F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 13);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x11B9F8u: goto label_11b9f8;
            case 0x11BA3Cu: goto label_11ba3c;
            case 0x11BA44u: goto label_11ba44;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x11B9F0u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x11B9F8u;
label_11b9f8:
    // 0x11b9f8: 0xc068336  jal         func_1A0CD8
    ctx->pc = 0x11B9F8u;
    SET_GPR_U32(ctx, 31, 0x11BA00u);
    ctx->pc = 0x1A0CD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A0CD8u, 0x11B9F8u, 0x11BA00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11BA00u;
label_11ba00:
    // 0x11ba00: 0x3c0f00ff  lui         $t7, 0xFF
    ctx->pc = 0x11ba00u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)255 << 16));
    // 0x11ba04: 0x35efffff  ori         $t7, $t7, 0xFFFF
    ctx->pc = 0x11ba04u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)65535);
    // 0x11ba08: 0x4f1024  and         $v0, $v0, $t7
    ctx->pc = 0x11ba08u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 15));
    // 0x11ba0c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x11ba0cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x11ba10: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x11ba10u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x11ba14: 0x25efa158  addiu       $t7, $t7, -0x5EA8
    ctx->pc = 0x11ba14u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294943064));
    // 0x11ba18: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x11ba18u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x11ba1c: 0xc5e10000  lwc1        $f1, 0x0($t7)
    ctx->pc = 0x11ba1cu;
    { uint32_t bits = FAST_READ32(0x37A158u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x11ba20: 0x46000000  add.s       $f0, $f0, $f0
    ctx->pc = 0x11ba20u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
    // 0x11ba24: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x11ba24u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x11ba28: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x11ba28u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x11ba2c: 0x440f0800  mfc1        $t7, $f1
    ctx->pc = 0x11ba2cu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 15, bits); }
    // 0x11ba30: 0x25ef0003  addiu       $t7, $t7, 0x3
    ctx->pc = 0x11ba30u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 3));
    // 0x11ba34: 0xae6f0250  sw          $t7, 0x250($s3)
    ctx->pc = 0x11ba34u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 592), GPR_U32(ctx, 15));
    // 0x11ba38: 0x1e0602d  daddu       $t4, $t7, $zero
    ctx->pc = 0x11ba38u;
    SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
label_11ba3c:
    // 0x11ba3c: 0x1000ff46  b           . + 4 + (-0xBA << 2)
    ctx->pc = 0x11BA3Cu;
    {
        const bool branch_taken_0x11ba3c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x11BA40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11BA3Cu;
        // 0x11ba40: 0xae2c0250  sw          $t4, 0x250($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 592), GPR_U32(ctx, 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11ba3c) {
            ctx->pc = 0x11B758u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_11b758;
        }
    }
    ctx->pc = 0x11BA44u;
label_11ba44:
    // 0x11ba44: 0x3c040035  lui         $a0, 0x35
    ctx->pc = 0x11ba44u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)53 << 16));
    // 0x11ba48: 0xa22002a8  sb          $zero, 0x2A8($s1)
    ctx->pc = 0x11ba48u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 680), (uint8_t)GPR_U32(ctx, 0));
    // 0x11ba4c: 0x26450001  addiu       $a1, $s2, 0x1
    ctx->pc = 0x11ba4cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x11ba50: 0x24846918  addiu       $a0, $a0, 0x6918
    ctx->pc = 0x11ba50u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 26904));
label_11ba54:
    // 0x11ba54: 0xc0594ae  jal         func_1652B8
    ctx->pc = 0x11BA54u;
    SET_GPR_U32(ctx, 31, 0x11BA5Cu);
    ctx->pc = 0x1652B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1652B8u, 0x11BA54u, 0x11BA5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11BA5Cu;
label_11ba5c:
    // 0x11ba5c: 0x1000ff3f  b           . + 4 + (-0xC1 << 2)
    ctx->pc = 0x11BA5Cu;
    {
        const bool branch_taken_0x11ba5c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x11BA60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11BA5Cu;
        // 0x11ba60: 0x240f053c  addiu       $t7, $zero, 0x53C (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1340));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11ba5c) {
            ctx->pc = 0x11B75Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_11b75c;
        }
    }
    ctx->pc = 0x11BA64u;
label_11ba64:
    // 0x11ba64: 0x8e6e0250  lw          $t6, 0x250($s3)
    ctx->pc = 0x11ba64u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 592)));
    // 0x11ba68: 0x240f0005  addiu       $t7, $zero, 0x5
    ctx->pc = 0x11ba68u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x11ba6c: 0x15cf0003  bne         $t6, $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x11BA6Cu;
    {
        const bool branch_taken_0x11ba6c = (GPR_U64(ctx, 14) != GPR_U64(ctx, 15));
        ctx->pc = 0x11BA70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11BA6Cu;
        // 0x11ba70: 0x3c040035  lui         $a0, 0x35 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)53 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11ba6c) {
            ctx->pc = 0x11BA7Cu;
            goto label_11ba7c;
        }
    }
    ctx->pc = 0x11BA74u;
    // 0x11ba74: 0x1000ff38  b           . + 4 + (-0xC8 << 2)
    ctx->pc = 0x11BA74u;
    {
        const bool branch_taken_0x11ba74 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x11BA78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11BA74u;
        // 0x11ba78: 0xae2e0250  sw          $t6, 0x250($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 592), GPR_U32(ctx, 14));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11ba74) {
            ctx->pc = 0x11B758u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_11b758;
        }
    }
    ctx->pc = 0x11BA7Cu;
label_11ba7c:
    // 0x11ba7c: 0xa22002a8  sb          $zero, 0x2A8($s1)
    ctx->pc = 0x11ba7cu;
    WRITE8(ADD32(GPR_U32(ctx, 17), 680), (uint8_t)GPR_U32(ctx, 0));
    // 0x11ba80: 0x26450001  addiu       $a1, $s2, 0x1
    ctx->pc = 0x11ba80u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x11ba84: 0x1000fff3  b           . + 4 + (-0xD << 2)
    ctx->pc = 0x11BA84u;
    {
        const bool branch_taken_0x11ba84 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x11BA88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11BA84u;
        // 0x11ba88: 0x24846948  addiu       $a0, $a0, 0x6948 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 26952));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11ba84) {
            ctx->pc = 0x11BA54u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_11ba54;
        }
    }
    ctx->pc = 0x11BA8Cu;
label_11ba8c:
    // 0x11ba8c: 0x8e2e0250  lw          $t6, 0x250($s1)
    ctx->pc = 0x11ba8cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 592)));
    // 0x11ba90: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x11ba90u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x11ba94: 0x8e6d0250  lw          $t5, 0x250($s3)
    ctx->pc = 0x11ba94u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 592)));
    // 0x11ba98: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x11ba98u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11ba9c: 0xa22f028d  sb          $t7, 0x28D($s1)
    ctx->pc = 0x11ba9cu;
    WRITE8(ADD32(GPR_U32(ctx, 17), 653), (uint8_t)GPR_U32(ctx, 15));
    // 0x11baa0: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x11baa0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11baa4: 0xae2e0254  sw          $t6, 0x254($s1)
    ctx->pc = 0x11baa4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 596), GPR_U32(ctx, 14));
    // 0x11baa8: 0xae2d0250  sw          $t5, 0x250($s1)
    ctx->pc = 0x11baa8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 592), GPR_U32(ctx, 13));
    // 0x11baac: 0x1000ff5c  b           . + 4 + (-0xA4 << 2)
    ctx->pc = 0x11BAACu;
    {
        const bool branch_taken_0x11baac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x11BAB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11BAACu;
        // 0x11bab0: 0xa22002a8  sb          $zero, 0x2A8($s1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 17), 680), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11baac) {
            ctx->pc = 0x11B820u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_11b820;
        }
    }
    ctx->pc = 0x11BAB4u;
label_11bab4:
    // 0x11bab4: 0x8e220250  lw          $v0, 0x250($s1)
    ctx->pc = 0x11bab4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 592)));
    // 0x11bab8: 0x284f0002  slti        $t7, $v0, 0x2
    ctx->pc = 0x11bab8u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x11babc: 0x51e00006  beql        $t7, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x11BABCu;
    {
        const bool branch_taken_0x11babc = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x11babc) {
            ctx->pc = 0x11BAC0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x11BABCu;
            // 0x11bac0: 0xae220254  sw          $v0, 0x254($s1) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 17), 596), GPR_U32(ctx, 2));
            ctx->in_delay_slot = false;
            ctx->pc = 0x11BAD8u;
            goto label_11bad8;
        }
    }
    ctx->pc = 0x11BAC4u;
    // 0x11bac4: 0x240f0002  addiu       $t7, $zero, 0x2
    ctx->pc = 0x11bac4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x11bac8: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x11bac8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x11bacc: 0xae6f0250  sw          $t7, 0x250($s3)
    ctx->pc = 0x11baccu;
    WRITE32(ADD32(GPR_U32(ctx, 19), 592), GPR_U32(ctx, 15));
    // 0x11bad0: 0xae2f0250  sw          $t7, 0x250($s1)
    ctx->pc = 0x11bad0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 592), GPR_U32(ctx, 15));
    // 0x11bad4: 0xae220254  sw          $v0, 0x254($s1)
    ctx->pc = 0x11bad4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 596), GPR_U32(ctx, 2));
label_11bad8:
    // 0x11bad8: 0x2446ffff  addiu       $a2, $v0, -0x1
    ctx->pc = 0x11bad8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x11badc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x11badcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11bae0: 0xc046eca  jal         func_11BB28
    ctx->pc = 0x11BAE0u;
    SET_GPR_U32(ctx, 31, 0x11BAE8u);
    ctx->pc = 0x11BAE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11BAE0u;
    // 0x11bae4: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11BB28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11BB28u, 0x11BAE0u, 0x11BAE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11BAE8u;
label_11bae8:
    // 0x11bae8: 0x3c040035  lui         $a0, 0x35
    ctx->pc = 0x11bae8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)53 << 16));
    // 0x11baec: 0xae220250  sw          $v0, 0x250($s1)
    ctx->pc = 0x11baecu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 592), GPR_U32(ctx, 2));
    // 0x11baf0: 0x8e260254  lw          $a2, 0x254($s1)
    ctx->pc = 0x11baf0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 596)));
    // 0x11baf4: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x11baf4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11baf8: 0x26450001  addiu       $a1, $s2, 0x1
    ctx->pc = 0x11baf8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x11bafc: 0xc0594ae  jal         func_1652B8
    ctx->pc = 0x11BAFCu;
    SET_GPR_U32(ctx, 31, 0x11BB04u);
    ctx->pc = 0x11BB00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11BAFCu;
    // 0x11bb00: 0x24846978  addiu       $a0, $a0, 0x6978 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 27000));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1652B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1652B8u, 0x11BAFCu, 0x11BB04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11BB04u;
label_11bb04:
    // 0x11bb04: 0x1000ff42  b           . + 4 + (-0xBE << 2)
    ctx->pc = 0x11BB04u;
    {
        const bool branch_taken_0x11bb04 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x11BB08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11BB04u;
        // 0x11bb08: 0x240f0001  addiu       $t7, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11bb04) {
            ctx->pc = 0x11B810u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_11b810;
        }
    }
    ctx->pc = 0x11BB0Cu;
label_11bb0c:
    // 0x11bb0c: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x11bb0cu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x11bb10: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x11bb10u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x11bb14: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x11bb14u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x11bb18: 0xdfb40020  ld          $s4, 0x20($sp)
    ctx->pc = 0x11bb18u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x11bb1c: 0xdfbf0028  ld          $ra, 0x28($sp)
    ctx->pc = 0x11bb1cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x11bb20: 0x3e00008  jr          $ra
    ctx->pc = 0x11BB20u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x11BB24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11BB20u;
        // 0x11bb24: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x11BB20u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x11BB28u;
}
