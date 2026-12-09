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

// Function: sub_001AD3C8
// Address: 0x1ad3c8 - 0x1ad5f0
void sub_001AD3C8_0x1ad3c8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001AD3C8_0x1ad3c8");
#endif

    switch (ctx->pc) {
        case 0x1ad3e8u: goto label_1ad3e8;
        case 0x1ad3f8u: goto label_1ad3f8;
        case 0x1ad3fcu: goto label_1ad3fc;
        case 0x1ad408u: goto label_1ad408;
        case 0x1ad42cu: goto label_1ad42c;
        case 0x1ad494u: goto label_1ad494;
        case 0x1ad4c4u: goto label_1ad4c4;
        case 0x1ad4ccu: goto label_1ad4cc;
        case 0x1ad500u: goto label_1ad500;
        case 0x1ad52cu: goto label_1ad52c;
        case 0x1ad584u: goto label_1ad584;
        case 0x1ad5a8u: goto label_1ad5a8;
        case 0x1ad5d8u: goto label_1ad5d8;
        default: break;
    }

    ctx->pc = 0x1ad3c8u;

    // 0x1ad3c8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1ad3c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x1ad3cc: 0xffb00020  sd          $s0, 0x20($sp)
    ctx->pc = 0x1ad3ccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 16));
    // 0x1ad3d0: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x1ad3d0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ad3d4: 0xffbf0028  sd          $ra, 0x28($sp)
    ctx->pc = 0x1ad3d4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 31));
    // 0x1ad3d8: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1ad3d8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ad3dc: 0x90840045  lbu         $a0, 0x45($a0)
    ctx->pc = 0x1ad3dcu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 69)));
    // 0x1ad3e0: 0xc079e7c  jal         func_1E79F0
    ctx->pc = 0x1AD3E0u;
    SET_GPR_U32(ctx, 31, 0x1AD3E8u);
    ctx->pc = 0x1AD3E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AD3E0u;
    // 0x1ad3e4: 0x92050044  lbu         $a1, 0x44($s0) (Delay Slot)
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 68)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E79F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E79F0u, 0x1AD3E0u, 0x1AD3E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AD3E8u;
label_1ad3e8:
    // 0x1ad3e8: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1AD3E8u;
    {
        const bool branch_taken_0x1ad3e8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1AD3ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AD3E8u;
        // 0x1ad3ec: 0x93ae0001  lbu         $t6, 0x1($sp) (Delay Slot)
        SET_GPR_ZE32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 1)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ad3e8) {
            ctx->pc = 0x1AD408u;
            goto label_1ad408;
        }
    }
    ctx->pc = 0x1AD3F0u;
    // 0x1ad3f0: 0x240ffffd  addiu       $t7, $zero, -0x3
    ctx->pc = 0x1ad3f0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967293));
    // 0x1ad3f4: 0xae0f0008  sw          $t7, 0x8($s0)
    ctx->pc = 0x1ad3f4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 15));
label_1ad3f8:
    // 0x1ad3f8: 0xdfb00020  ld          $s0, 0x20($sp)
    ctx->pc = 0x1ad3f8u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_1ad3fc:
    // 0x1ad3fc: 0xdfbf0028  ld          $ra, 0x28($sp)
    ctx->pc = 0x1ad3fcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1ad400: 0x3e00008  jr          $ra
    ctx->pc = 0x1AD400u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1AD404u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AD400u;
        // 0x1ad404: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1AD400u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1AD408u;
label_1ad408:
    // 0x1ad408: 0x26090004  addiu       $t1, $s0, 0x4
    ctx->pc = 0x1ad408u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
    // 0x1ad40c: 0x8e0f004c  lw          $t7, 0x4C($s0)
    ctx->pc = 0x1ad40cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 76)));
    // 0x1ad410: 0x31cc00ff  andi        $t4, $t6, 0xFF
    ctx->pc = 0x1ad410u;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 14) & (uint64_t)(uint16_t)255);
    // 0x1ad414: 0xae000008  sw          $zero, 0x8($s0)
    ctx->pc = 0x1ad414u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 0));
    // 0x1ad418: 0xc5102  srl         $t2, $t4, 4
    ctx->pc = 0x1ad418u;
    SET_GPR_S32(ctx, 10, (int32_t)SRL32(GPR_U32(ctx, 12), 4));
    // 0x1ad41c: 0x114f0003  beq         $t2, $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x1AD41Cu;
    {
        const bool branch_taken_0x1ad41c = (GPR_U64(ctx, 10) == GPR_U64(ctx, 15));
        ctx->pc = 0x1AD420u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AD41Cu;
        // 0x1ad420: 0x31c8000f  andi        $t0, $t6, 0xF (Delay Slot)
        SET_GPR_U64(ctx, 8, GPR_U64(ctx, 14) & (uint64_t)(uint16_t)15);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ad41c) {
            ctx->pc = 0x1AD42Cu;
            goto label_1ad42c;
        }
    }
    ctx->pc = 0x1AD424u;
    // 0x1ad424: 0x1000fff4  b           . + 4 + (-0xC << 2)
    ctx->pc = 0x1AD424u;
    {
        const bool branch_taken_0x1ad424 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AD428u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AD424u;
        // 0x1ad428: 0xa2000047  sb          $zero, 0x47($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 71), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ad424) {
            ctx->pc = 0x1AD3F8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1ad3f8;
        }
    }
    ctx->pc = 0x1AD42Cu;
label_1ad42c:
    // 0x1ad42c: 0x93af0003  lbu         $t7, 0x3($sp)
    ctx->pc = 0x1ad42cu;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 3)));
    // 0x1ad430: 0x394e0007  xori        $t6, $t2, 0x7
    ctx->pc = 0x1ad430u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 10) ^ (uint64_t)(uint16_t)7);
    // 0x1ad434: 0x93ad0002  lbu         $t5, 0x2($sp)
    ctx->pc = 0x1ad434u;
    SET_GPR_ZE32(ctx, 13, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 2)));
    // 0x1ad438: 0x14e600b  movn        $t4, $t2, $t6
    ctx->pc = 0x1ad438u;
    if (GPR_U64(ctx, 14) != 0) SET_GPR_VEC(ctx, 12, GPR_VEC(ctx, 10));
    // 0x1ad43c: 0xf7a00  sll         $t7, $t7, 8
    ctx->pc = 0x1ad43cu;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 15), 8));
    // 0x1ad440: 0x8d2e0010  lw          $t6, 0x10($t1)
    ctx->pc = 0x1ad440u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 16)));
    // 0x1ad444: 0x1ed7825  or          $t7, $t7, $t5
    ctx->pc = 0x1ad444u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | GPR_U64(ctx, 13));
    // 0x1ad448: 0xae0c0004  sw          $t4, 0x4($s0)
    ctx->pc = 0x1ad448u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 12));
    // 0x1ad44c: 0x39efffff  xori        $t7, $t7, 0xFFFF
    ctx->pc = 0x1ad44cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) ^ (uint64_t)(uint16_t)65535);
    // 0x1ad450: 0x2d4b0008  sltiu       $t3, $t2, 0x8
    ctx->pc = 0x1ad450u;
    SET_GPR_U64(ctx, 11, ((uint64_t)GPR_U64(ctx, 10) < (uint64_t)(int64_t)(int32_t)8) ? 1 : 0);
    // 0x1ad454: 0x1ee7026  xor         $t6, $t7, $t6
    ctx->pc = 0x1ad454u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 15) ^ GPR_U64(ctx, 14));
    // 0x1ad458: 0xad2f0010  sw          $t7, 0x10($t1)
    ctx->pc = 0x1ad458u;
    WRITE32(ADD32(GPR_U32(ctx, 9), 16), GPR_U32(ctx, 15));
    // 0x1ad45c: 0xf6027  nor         $t4, $zero, $t7
    ctx->pc = 0x1ad45cu;
    SET_GPR_U64(ctx, 12, ~(GPR_U64(ctx, 0) | GPR_U64(ctx, 15)));
    // 0x1ad460: 0x1cc6824  and         $t5, $t6, $t4
    ctx->pc = 0x1ad460u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 14) & GPR_U64(ctx, 12));
    // 0x1ad464: 0xad2c0014  sw          $t4, 0x14($t1)
    ctx->pc = 0x1ad464u;
    WRITE32(ADD32(GPR_U32(ctx, 9), 20), GPR_U32(ctx, 12));
    // 0x1ad468: 0x1cf7024  and         $t6, $t6, $t7
    ctx->pc = 0x1ad468u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) & GPR_U64(ctx, 15));
    // 0x1ad46c: 0xad2d000c  sw          $t5, 0xC($t1)
    ctx->pc = 0x1ad46cu;
    WRITE32(ADD32(GPR_U32(ctx, 9), 12), GPR_U32(ctx, 13));
    // 0x1ad470: 0x1160ffe1  beqz        $t3, . + 4 + (-0x1F << 2)
    ctx->pc = 0x1AD470u;
    {
        const bool branch_taken_0x1ad470 = (GPR_U64(ctx, 11) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AD474u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AD470u;
        // 0x1ad474: 0xad2e0008  sw          $t6, 0x8($t1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 9), 8), GPR_U32(ctx, 14));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ad470) {
            ctx->pc = 0x1AD3F8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1ad3f8;
        }
    }
    ctx->pc = 0x1AD478u;
    // 0x1ad478: 0x3c0e0037  lui         $t6, 0x37
    ctx->pc = 0x1ad478u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)55 << 16));
    // 0x1ad47c: 0xa7880  sll         $t7, $t2, 2
    ctx->pc = 0x1ad47cu;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 10), 2));
    // 0x1ad480: 0x25cec710  addiu       $t6, $t6, -0x38F0
    ctx->pc = 0x1ad480u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294952720));
    // 0x1ad484: 0x1ee7821  addu        $t7, $t7, $t6
    ctx->pc = 0x1ad484u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
    // 0x1ad488: 0x8ded0000  lw          $t5, 0x0($t7)
    ctx->pc = 0x1ad488u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x1ad48c: 0x1a00008  jr          $t5
    ctx->pc = 0x1AD48Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 13);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x1AD3F8u: goto label_1ad3f8;
            case 0x1AD494u: goto label_1ad494;
            case 0x1AD4CCu: goto label_1ad4cc;
            case 0x1AD500u: goto label_1ad500;
            case 0x1AD52Cu: goto label_1ad52c;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1AD48Cu, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x1AD494u;
label_1ad494:
    // 0x1ad494: 0x93af0004  lbu         $t7, 0x4($sp)
    ctx->pc = 0x1ad494u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x1ad498: 0x93ad0005  lbu         $t5, 0x5($sp)
    ctx->pc = 0x1ad498u;
    SET_GPR_ZE32(ctx, 13, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 5)));
    // 0x1ad49c: 0x93ae0007  lbu         $t6, 0x7($sp)
    ctx->pc = 0x1ad49cu;
    SET_GPR_ZE32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 7)));
    // 0x1ad4a0: 0xf7840  sll         $t7, $t7, 1
    ctx->pc = 0x1ad4a0u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 15), 1));
    // 0x1ad4a4: 0x93ac0006  lbu         $t4, 0x6($sp)
    ctx->pc = 0x1ad4a4u;
    SET_GPR_ZE32(ctx, 12, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 6)));
    // 0x1ad4a8: 0x25efff00  addiu       $t7, $t7, -0x100
    ctx->pc = 0x1ad4a8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294967040));
    // 0x1ad4ac: 0xd6840  sll         $t5, $t5, 1
    ctx->pc = 0x1ad4acu;
    SET_GPR_S32(ctx, 13, (int32_t)SLL32(GPR_U32(ctx, 13), 1));
    // 0x1ad4b0: 0xe7040  sll         $t6, $t6, 1
    ctx->pc = 0x1ad4b0u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 14), 1));
    // 0x1ad4b4: 0xa52f0018  sh          $t7, 0x18($t1)
    ctx->pc = 0x1ad4b4u;
    WRITE16(ADD32(GPR_U32(ctx, 9), 24), (uint16_t)GPR_U32(ctx, 15));
    // 0x1ad4b8: 0xc6040  sll         $t4, $t4, 1
    ctx->pc = 0x1ad4b8u;
    SET_GPR_S32(ctx, 12, (int32_t)SLL32(GPR_U32(ctx, 12), 1));
    // 0x1ad4bc: 0xa52e001e  sh          $t6, 0x1E($t1)
    ctx->pc = 0x1ad4bcu;
    WRITE16(ADD32(GPR_U32(ctx, 9), 30), (uint16_t)GPR_U32(ctx, 14));
    // 0x1ad4c0: 0xa52d001a  sh          $t5, 0x1A($t1)
    ctx->pc = 0x1ad4c0u;
    WRITE16(ADD32(GPR_U32(ctx, 9), 26), (uint16_t)GPR_U32(ctx, 13));
label_1ad4c4:
    // 0x1ad4c4: 0x1000ffcc  b           . + 4 + (-0x34 << 2)
    ctx->pc = 0x1AD4C4u;
    {
        const bool branch_taken_0x1ad4c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AD4C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AD4C4u;
        // 0x1ad4c8: 0xa52c001c  sh          $t4, 0x1C($t1) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 9), 28), (uint16_t)GPR_U32(ctx, 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ad4c4) {
            ctx->pc = 0x1AD3F8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1ad3f8;
        }
    }
    ctx->pc = 0x1AD4CCu;
label_1ad4cc:
    // 0x1ad4cc: 0x93ad0005  lbu         $t5, 0x5($sp)
    ctx->pc = 0x1ad4ccu;
    SET_GPR_ZE32(ctx, 13, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 5)));
    // 0x1ad4d0: 0x240e0080  addiu       $t6, $zero, 0x80
    ctx->pc = 0x1ad4d0u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x1ad4d4: 0x93af0004  lbu         $t7, 0x4($sp)
    ctx->pc = 0x1ad4d4u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x1ad4d8: 0x93ab0007  lbu         $t3, 0x7($sp)
    ctx->pc = 0x1ad4d8u;
    SET_GPR_ZE32(ctx, 11, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 7)));
    // 0x1ad4dc: 0x1cd6823  subu        $t5, $t6, $t5
    ctx->pc = 0x1ad4dcu;
    SET_GPR_S32(ctx, 13, (int32_t)SUB32(GPR_U32(ctx, 14), GPR_U32(ctx, 13)));
    // 0x1ad4e0: 0x93ac0006  lbu         $t4, 0x6($sp)
    ctx->pc = 0x1ad4e0u;
    SET_GPR_ZE32(ctx, 12, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 6)));
    // 0x1ad4e4: 0x25efff80  addiu       $t7, $t7, -0x80
    ctx->pc = 0x1ad4e4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294967168));
    // 0x1ad4e8: 0x1cb7023  subu        $t6, $t6, $t3
    ctx->pc = 0x1ad4e8u;
    SET_GPR_S32(ctx, 14, (int32_t)SUB32(GPR_U32(ctx, 14), GPR_U32(ctx, 11)));
    // 0x1ad4ec: 0xa52f0018  sh          $t7, 0x18($t1)
    ctx->pc = 0x1ad4ecu;
    WRITE16(ADD32(GPR_U32(ctx, 9), 24), (uint16_t)GPR_U32(ctx, 15));
    // 0x1ad4f0: 0x258cff80  addiu       $t4, $t4, -0x80
    ctx->pc = 0x1ad4f0u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 4294967168));
    // 0x1ad4f4: 0xa52d001a  sh          $t5, 0x1A($t1)
    ctx->pc = 0x1ad4f4u;
    WRITE16(ADD32(GPR_U32(ctx, 9), 26), (uint16_t)GPR_U32(ctx, 13));
    // 0x1ad4f8: 0x1000fff2  b           . + 4 + (-0xE << 2)
    ctx->pc = 0x1AD4F8u;
    {
        const bool branch_taken_0x1ad4f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AD4FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AD4F8u;
        // 0x1ad4fc: 0xa52e001e  sh          $t6, 0x1E($t1) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 9), 30), (uint16_t)GPR_U32(ctx, 14));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ad4f8) {
            ctx->pc = 0x1AD4C4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1ad4c4;
        }
    }
    ctx->pc = 0x1AD500u;
label_1ad500:
    // 0x1ad500: 0x93ae0005  lbu         $t6, 0x5($sp)
    ctx->pc = 0x1ad500u;
    SET_GPR_ZE32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 5)));
    // 0x1ad504: 0x93ad0007  lbu         $t5, 0x7($sp)
    ctx->pc = 0x1ad504u;
    SET_GPR_ZE32(ctx, 13, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 7)));
    // 0x1ad508: 0x93ac0004  lbu         $t4, 0x4($sp)
    ctx->pc = 0x1ad508u;
    SET_GPR_ZE32(ctx, 12, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x1ad50c: 0xe7200  sll         $t6, $t6, 8
    ctx->pc = 0x1ad50cu;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 14), 8));
    // 0x1ad510: 0x93af0006  lbu         $t7, 0x6($sp)
    ctx->pc = 0x1ad510u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 6)));
    // 0x1ad514: 0xd6a00  sll         $t5, $t5, 8
    ctx->pc = 0x1ad514u;
    SET_GPR_S32(ctx, 13, (int32_t)SLL32(GPR_U32(ctx, 13), 8));
    // 0x1ad518: 0x18e6025  or          $t4, $t4, $t6
    ctx->pc = 0x1ad518u;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 12) | GPR_U64(ctx, 14));
    // 0x1ad51c: 0x1ed7825  or          $t7, $t7, $t5
    ctx->pc = 0x1ad51cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | GPR_U64(ctx, 13));
    // 0x1ad520: 0xa52c0018  sh          $t4, 0x18($t1)
    ctx->pc = 0x1ad520u;
    WRITE16(ADD32(GPR_U32(ctx, 9), 24), (uint16_t)GPR_U32(ctx, 12));
    // 0x1ad524: 0x1000ffb4  b           . + 4 + (-0x4C << 2)
    ctx->pc = 0x1AD524u;
    {
        const bool branch_taken_0x1ad524 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AD528u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AD524u;
        // 0x1ad528: 0xa52f001a  sh          $t7, 0x1A($t1) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 9), 26), (uint16_t)GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ad524) {
            ctx->pc = 0x1AD3F8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1ad3f8;
        }
    }
    ctx->pc = 0x1AD52Cu;
label_1ad52c:
    // 0x1ad52c: 0x93ae0005  lbu         $t6, 0x5($sp)
    ctx->pc = 0x1ad52cu;
    SET_GPR_ZE32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 5)));
    // 0x1ad530: 0x240c0080  addiu       $t4, $zero, 0x80
    ctx->pc = 0x1ad530u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x1ad534: 0x93ab0007  lbu         $t3, 0x7($sp)
    ctx->pc = 0x1ad534u;
    SET_GPR_ZE32(ctx, 11, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 7)));
    // 0x1ad538: 0x84040  sll         $t0, $t0, 1
    ctx->pc = 0x1ad538u;
    SET_GPR_S32(ctx, 8, (int32_t)SLL32(GPR_U32(ctx, 8), 1));
    // 0x1ad53c: 0x93af0004  lbu         $t7, 0x4($sp)
    ctx->pc = 0x1ad53cu;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x1ad540: 0x18e7023  subu        $t6, $t4, $t6
    ctx->pc = 0x1ad540u;
    SET_GPR_S32(ctx, 14, (int32_t)SUB32(GPR_U32(ctx, 12), GPR_U32(ctx, 14)));
    // 0x1ad544: 0x93ad0006  lbu         $t5, 0x6($sp)
    ctx->pc = 0x1ad544u;
    SET_GPR_ZE32(ctx, 13, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 6)));
    // 0x1ad548: 0x18b6023  subu        $t4, $t4, $t3
    ctx->pc = 0x1ad548u;
    SET_GPR_S32(ctx, 12, (int32_t)SUB32(GPR_U32(ctx, 12), GPR_U32(ctx, 11)));
    // 0x1ad54c: 0xf7840  sll         $t7, $t7, 1
    ctx->pc = 0x1ad54cu;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 15), 1));
    // 0x1ad550: 0xe7040  sll         $t6, $t6, 1
    ctx->pc = 0x1ad550u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 14), 1));
    // 0x1ad554: 0xd6840  sll         $t5, $t5, 1
    ctx->pc = 0x1ad554u;
    SET_GPR_S32(ctx, 13, (int32_t)SLL32(GPR_U32(ctx, 13), 1));
    // 0x1ad558: 0xa52e001a  sh          $t6, 0x1A($t1)
    ctx->pc = 0x1ad558u;
    WRITE16(ADD32(GPR_U32(ctx, 9), 26), (uint16_t)GPR_U32(ctx, 14));
    // 0x1ad55c: 0x25efff00  addiu       $t7, $t7, -0x100
    ctx->pc = 0x1ad55cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294967040));
    // 0x1ad560: 0x25adff00  addiu       $t5, $t5, -0x100
    ctx->pc = 0x1ad560u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 4294967040));
    // 0x1ad564: 0xc6040  sll         $t4, $t4, 1
    ctx->pc = 0x1ad564u;
    SET_GPR_S32(ctx, 12, (int32_t)SLL32(GPR_U32(ctx, 12), 1));
    // 0x1ad568: 0xa52f0018  sh          $t7, 0x18($t1)
    ctx->pc = 0x1ad568u;
    WRITE16(ADD32(GPR_U32(ctx, 9), 24), (uint16_t)GPR_U32(ctx, 15));
    // 0x1ad56c: 0xa52d001c  sh          $t5, 0x1C($t1)
    ctx->pc = 0x1ad56cu;
    WRITE16(ADD32(GPR_U32(ctx, 9), 28), (uint16_t)GPR_U32(ctx, 13));
    // 0x1ad570: 0x2508fffa  addiu       $t0, $t0, -0x6
    ctx->pc = 0x1ad570u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 4294967290));
    // 0x1ad574: 0xa52c001e  sh          $t4, 0x1E($t1)
    ctx->pc = 0x1ad574u;
    WRITE16(ADD32(GPR_U32(ctx, 9), 30), (uint16_t)GPR_U32(ctx, 12));
    // 0x1ad578: 0x1100ff9f  beqz        $t0, . + 4 + (-0x61 << 2)
    ctx->pc = 0x1AD578u;
    {
        const bool branch_taken_0x1ad578 = (GPR_U64(ctx, 8) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AD57Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AD578u;
        // 0x1ad57c: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ad578) {
            ctx->pc = 0x1AD3F8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1ad3f8;
        }
    }
    ctx->pc = 0x1AD580u;
    // 0x1ad580: 0x252d0020  addiu       $t5, $t1, 0x20
    ctx->pc = 0x1ad580u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 9), 32));
label_1ad584:
    // 0x1ad584: 0x17d7821  addu        $t7, $t3, $sp
    ctx->pc = 0x1ad584u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 11), GPR_U32(ctx, 29)));
    // 0x1ad588: 0x91ee0008  lbu         $t6, 0x8($t7)
    ctx->pc = 0x1ad588u;
    SET_GPR_ZE32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 15), 8)));
    // 0x1ad58c: 0x256b0001  addiu       $t3, $t3, 0x1
    ctx->pc = 0x1ad58cu;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), 1));
    // 0x1ad590: 0xa5ae0000  sh          $t6, 0x0($t5)
    ctx->pc = 0x1ad590u;
    WRITE16(ADD32(GPR_U32(ctx, 13), 0), (uint16_t)GPR_U32(ctx, 14));
    // 0x1ad594: 0x168782b  sltu        $t7, $t3, $t0
    ctx->pc = 0x1ad594u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 11) < (uint64_t)GPR_U64(ctx, 8)) ? 1 : 0);
    // 0x1ad598: 0x15e0fffa  bnez        $t7, . + 4 + (-0x6 << 2)
    ctx->pc = 0x1AD598u;
    {
        const bool branch_taken_0x1ad598 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x1AD59Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AD598u;
        // 0x1ad59c: 0x25ad0002  addiu       $t5, $t5, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ad598) {
            ctx->pc = 0x1AD584u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1ad584;
        }
    }
    ctx->pc = 0x1AD5A0u;
    // 0x1ad5a0: 0x1000ff96  b           . + 4 + (-0x6A << 2)
    ctx->pc = 0x1AD5A0u;
    {
        const bool branch_taken_0x1ad5a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AD5A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AD5A0u;
        // 0x1ad5a4: 0xdfb00020  ld          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ad5a0) {
            ctx->pc = 0x1AD3FCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1ad3fc;
        }
    }
    ctx->pc = 0x1AD5A8u;
label_1ad5a8:
    // 0x1ad5a8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1ad5a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1ad5ac: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1ad5acu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1ad5b0: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x1ad5b0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x1ad5b4: 0x908f0048  lbu         $t7, 0x48($a0)
    ctx->pc = 0x1ad5b4u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 72)));
    // 0x1ad5b8: 0x11e00008  beqz        $t7, . + 4 + (0x8 << 2)
    ctx->pc = 0x1AD5B8u;
    {
        const bool branch_taken_0x1ad5b8 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AD5BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AD5B8u;
        // 0x1ad5bc: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ad5b8) {
            ctx->pc = 0x1AD5DCu;
            goto label_1ad5dc;
        }
    }
    ctx->pc = 0x1AD5C0u;
    // 0x1ad5c0: 0x908f0049  lbu         $t7, 0x49($a0)
    ctx->pc = 0x1ad5c0u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 73)));
    // 0x1ad5c4: 0x11e00005  beqz        $t7, . + 4 + (0x5 << 2)
    ctx->pc = 0x1AD5C4u;
    {
        const bool branch_taken_0x1ad5c4 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AD5C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AD5C4u;
        // 0x1ad5c8: 0x2606003c  addiu       $a2, $s0, 0x3C (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 60));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ad5c4) {
            ctx->pc = 0x1AD5DCu;
            goto label_1ad5dc;
        }
    }
    ctx->pc = 0x1AD5CCu;
    // 0x1ad5cc: 0x90840045  lbu         $a0, 0x45($a0)
    ctx->pc = 0x1ad5ccu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 69)));
    // 0x1ad5d0: 0xc07a020  jal         func_1E8080
    ctx->pc = 0x1AD5D0u;
    SET_GPR_U32(ctx, 31, 0x1AD5D8u);
    ctx->pc = 0x1AD5D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AD5D0u;
    // 0x1ad5d4: 0x92050044  lbu         $a1, 0x44($s0) (Delay Slot)
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 68)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E8080u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E8080u, 0x1AD5D0u, 0x1AD5D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AD5D8u;
label_1ad5d8:
    // 0x1ad5d8: 0xa2000049  sb          $zero, 0x49($s0)
    ctx->pc = 0x1ad5d8u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 73), (uint8_t)GPR_U32(ctx, 0));
label_1ad5dc:
    // 0x1ad5dc: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1ad5dcu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1ad5e0: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x1ad5e0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1ad5e4: 0x3e00008  jr          $ra
    ctx->pc = 0x1AD5E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1AD5E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AD5E4u;
        // 0x1ad5e8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1AD5E4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1AD5ECu;
    // 0x1ad5ec: 0x0  nop
    ctx->pc = 0x1ad5ecu;
    // NOP
    ctx->pc = 0x1ad5f0u;
}
