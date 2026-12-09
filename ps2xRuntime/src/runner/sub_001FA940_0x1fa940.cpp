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

// Function: sub_001FA940
// Address: 0x1fa940 - 0x1faa88
void sub_001FA940_0x1fa940(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001FA940_0x1fa940");
#endif

    switch (ctx->pc) {
        case 0x1fa984u: goto label_1fa984;
        case 0x1fa9a4u: goto label_1fa9a4;
        case 0x1fa9ccu: goto label_1fa9cc;
        case 0x1fa9d8u: goto label_1fa9d8;
        case 0x1fa9dcu: goto label_1fa9dc;
        case 0x1fa9e4u: goto label_1fa9e4;
        case 0x1faa0cu: goto label_1faa0c;
        case 0x1faa28u: goto label_1faa28;
        case 0x1faa34u: goto label_1faa34;
        case 0x1faa3cu: goto label_1faa3c;
        case 0x1faa5cu: goto label_1faa5c;
        case 0x1faa6cu: goto label_1faa6c;
        case 0x1faa7cu: goto label_1faa7c;
        case 0x1faa84u: goto label_1faa84;
        default: break;
    }

    ctx->pc = 0x1fa940u;

    // 0x1fa940: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x1fa940u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x1fa944: 0x240f0050  addiu       $t7, $zero, 0x50
    ctx->pc = 0x1fa944u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 80));
    // 0x1fa948: 0xffb00010  sd          $s0, 0x10($sp)
    ctx->pc = 0x1fa948u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 16));
    // 0x1fa94c: 0xffb10018  sd          $s1, 0x18($sp)
    ctx->pc = 0x1fa94cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 17));
    // 0x1fa950: 0xffb20020  sd          $s2, 0x20($sp)
    ctx->pc = 0x1fa950u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 18));
    // 0x1fa954: 0x309000ff  andi        $s0, $a0, 0xFF
    ctx->pc = 0x1fa954u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x1fa958: 0xffb30028  sd          $s3, 0x28($sp)
    ctx->pc = 0x1fa958u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 19));
    // 0x1fa95c: 0xe0882d  daddu       $s1, $a3, $zero
    ctx->pc = 0x1fa95cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fa960: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x1fa960u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x1fa964: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x1fa964u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fa968: 0x160f000e  bne         $s0, $t7, . + 4 + (0xE << 2)
    ctx->pc = 0x1FA968u;
    {
        const bool branch_taken_0x1fa968 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 15));
        ctx->pc = 0x1FA96Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FA968u;
        // 0x1fa96c: 0xa0982d  daddu       $s3, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fa968) {
            ctx->pc = 0x1FA9A4u;
            goto label_1fa9a4;
        }
    }
    ctx->pc = 0x1FA970u;
    // 0x1fa970: 0x24cf0003  addiu       $t7, $a2, 0x3
    ctx->pc = 0x1fa970u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 6), 3));
    // 0x1fa974: 0x240efffc  addiu       $t6, $zero, -0x4
    ctx->pc = 0x1fa974u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967292));
    // 0x1fa978: 0x1ee7824  and         $t7, $t7, $t6
    ctx->pc = 0x1fa978u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & GPR_U64(ctx, 14));
    // 0x1fa97c: 0x8ded0000  lw          $t5, 0x0($t7)
    ctx->pc = 0x1fa97cu;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x1fa980: 0x25e20004  addiu       $v0, $t7, 0x4
    ctx->pc = 0x1fa980u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 15), 4));
label_1fa984:
    // 0x1fa984: 0xae2d0000  sw          $t5, 0x0($s1)
    ctx->pc = 0x1fa984u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 13));
    // 0x1fa988: 0xdfb00010  ld          $s0, 0x10($sp)
    ctx->pc = 0x1fa988u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1fa98c: 0xdfb10018  ld          $s1, 0x18($sp)
    ctx->pc = 0x1fa98cu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1fa990: 0xdfb20020  ld          $s2, 0x20($sp)
    ctx->pc = 0x1fa990u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1fa994: 0xdfb30028  ld          $s3, 0x28($sp)
    ctx->pc = 0x1fa994u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1fa998: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x1fa998u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1fa99c: 0x3e00008  jr          $ra
    ctx->pc = 0x1FA99Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1FA9A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FA99Cu;
        // 0x1fa9a0: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1FA99Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1FA9A4u;
label_1fa9a4:
    // 0x1fa9a4: 0x320e000f  andi        $t6, $s0, 0xF
    ctx->pc = 0x1fa9a4u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)15);
    // 0x1fa9a8: 0x2dcf000d  sltiu       $t7, $t6, 0xD
    ctx->pc = 0x1fa9a8u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 14) < (uint64_t)(int64_t)(int32_t)13) ? 1 : 0);
    // 0x1fa9ac: 0x11e00033  beqz        $t7, . + 4 + (0x33 << 2)
    ctx->pc = 0x1FA9ACu;
    {
        const bool branch_taken_0x1fa9ac = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FA9B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FA9ACu;
        // 0x1fa9b0: 0xe7880  sll         $t7, $t6, 2 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 14), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fa9ac) {
            ctx->pc = 0x1FAA7Cu;
            goto label_1faa7c;
        }
    }
    ctx->pc = 0x1FA9B4u;
    // 0x1fa9b4: 0x3c0e0037  lui         $t6, 0x37
    ctx->pc = 0x1fa9b4u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)55 << 16));
    // 0x1fa9b8: 0x25ce4d30  addiu       $t6, $t6, 0x4D30
    ctx->pc = 0x1fa9b8u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 19760));
    // 0x1fa9bc: 0x1ee7821  addu        $t7, $t7, $t6
    ctx->pc = 0x1fa9bcu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
    // 0x1fa9c0: 0x8ded0000  lw          $t5, 0x0($t7)
    ctx->pc = 0x1fa9c0u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x1fa9c4: 0x1a00008  jr          $t5
    ctx->pc = 0x1FA9C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 13);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x1FA9CCu: goto label_1fa9cc;
            case 0x1FAA0Cu: goto label_1faa0c;
            case 0x1FAA28u: goto label_1faa28;
            case 0x1FAA3Cu: goto label_1faa3c;
            case 0x1FAA5Cu: goto label_1faa5c;
            case 0x1FAA6Cu: goto label_1faa6c;
            case 0x1FAA7Cu: goto label_1faa7c;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1FA9C4u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x1FA9CCu;
label_1fa9cc:
    // 0x1fa9cc: 0xc0202d  daddu       $a0, $a2, $zero
    ctx->pc = 0x1fa9ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fa9d0: 0xc07ea2c  jal         func_1FA8B0
    ctx->pc = 0x1FA9D0u;
    SET_GPR_U32(ctx, 31, 0x1FA9D8u);
    ctx->pc = 0x1FA9D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FA9D0u;
    // 0x1fa9d4: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FA8B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FA8B0u, 0x1FA9D0u, 0x1FA9D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FA9D8u;
label_1fa9d8:
    // 0x1fa9d8: 0xdfaf0000  ld          $t7, 0x0($sp)
    ctx->pc = 0x1fa9d8u;
    SET_GPR_U64(ctx, 15, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_1fa9dc:
    // 0x1fa9dc: 0xf683c  dsll32      $t5, $t7, 0
    ctx->pc = 0x1fa9dcu;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 15) << (32 + 0));
    // 0x1fa9e0: 0xd683f  dsra32      $t5, $t5, 0
    ctx->pc = 0x1fa9e0u;
    SET_GPR_S64(ctx, 13, GPR_S64(ctx, 13) >> (32 + 0));
label_1fa9e4:
    // 0x1fa9e4: 0x11a0ffe7  beqz        $t5, . + 4 + (-0x19 << 2)
    ctx->pc = 0x1FA9E4u;
    {
        const bool branch_taken_0x1fa9e4 = (GPR_U64(ctx, 13) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FA9E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FA9E4u;
        // 0x1fa9e8: 0x1b36021  addu        $t4, $t5, $s3 (Delay Slot)
        SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 13), GPR_U32(ctx, 19)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fa9e4) {
            ctx->pc = 0x1FA984u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1fa984;
        }
    }
    ctx->pc = 0x1FA9ECu;
    // 0x1fa9ec: 0x320f0070  andi        $t7, $s0, 0x70
    ctx->pc = 0x1fa9ecu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)112);
    // 0x1fa9f0: 0x1b26821  addu        $t5, $t5, $s2
    ctx->pc = 0x1fa9f0u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), GPR_U32(ctx, 18)));
    // 0x1fa9f4: 0x39ef0010  xori        $t7, $t7, 0x10
    ctx->pc = 0x1fa9f4u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) ^ (uint64_t)(uint16_t)16);
    // 0x1fa9f8: 0x320e0080  andi        $t6, $s0, 0x80
    ctx->pc = 0x1fa9f8u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)128);
    // 0x1fa9fc: 0x11c0ffe1  beqz        $t6, . + 4 + (-0x1F << 2)
    ctx->pc = 0x1FA9FCu;
    {
        const bool branch_taken_0x1fa9fc = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FAA00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FA9FCu;
        // 0x1faa00: 0x18f680b  movn        $t5, $t4, $t7 (Delay Slot)
        if (GPR_U64(ctx, 15) != 0) SET_GPR_VEC(ctx, 13, GPR_VEC(ctx, 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fa9fc) {
            ctx->pc = 0x1FA984u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1fa984;
        }
    }
    ctx->pc = 0x1FAA04u;
    // 0x1faa04: 0x1000ffdf  b           . + 4 + (-0x21 << 2)
    ctx->pc = 0x1FAA04u;
    {
        const bool branch_taken_0x1faa04 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FAA08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FAA04u;
        // 0x1faa08: 0x8dad0000  lw          $t5, 0x0($t5) (Delay Slot)
        SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1faa04) {
            ctx->pc = 0x1FA984u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1fa984;
        }
    }
    ctx->pc = 0x1FAA0Cu;
label_1faa0c:
    // 0x1faa0c: 0x90cf0001  lbu         $t7, 0x1($a2)
    ctx->pc = 0x1faa0cu;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 1)));
    // 0x1faa10: 0x24c20002  addiu       $v0, $a2, 0x2
    ctx->pc = 0x1faa10u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), 2));
    // 0x1faa14: 0x90ce0000  lbu         $t6, 0x0($a2)
    ctx->pc = 0x1faa14u;
    SET_GPR_ZE32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x1faa18: 0xf7a38  dsll        $t7, $t7, 8
    ctx->pc = 0x1faa18u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) << 8);
    // 0x1faa1c: 0x1ee7825  or          $t7, $t7, $t6
    ctx->pc = 0x1faa1cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | GPR_U64(ctx, 14));
    // 0x1faa20: 0x1000fff0  b           . + 4 + (-0x10 << 2)
    ctx->pc = 0x1FAA20u;
    {
        const bool branch_taken_0x1faa20 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FAA24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FAA20u;
        // 0x1faa24: 0x31edffff  andi        $t5, $t7, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 13, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1faa20) {
            ctx->pc = 0x1FA9E4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1fa9e4;
        }
    }
    ctx->pc = 0x1FAA28u;
label_1faa28:
    // 0x1faa28: 0xc0202d  daddu       $a0, $a2, $zero
    ctx->pc = 0x1faa28u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1faa2c: 0xc07ea3a  jal         func_1FA8E8
    ctx->pc = 0x1FAA2Cu;
    SET_GPR_U32(ctx, 31, 0x1FAA34u);
    ctx->pc = 0x1FAA30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FAA2Cu;
    // 0x1faa30: 0x27a50008  addiu       $a1, $sp, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FA8E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FA8E8u, 0x1FAA2Cu, 0x1FAA34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FAA34u;
label_1faa34:
    // 0x1faa34: 0x1000ffe9  b           . + 4 + (-0x17 << 2)
    ctx->pc = 0x1FAA34u;
    {
        const bool branch_taken_0x1faa34 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FAA38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FAA34u;
        // 0x1faa38: 0xdfaf0008  ld          $t7, 0x8($sp) (Delay Slot)
        SET_GPR_U64(ctx, 15, READ64(ADD32(GPR_U32(ctx, 29), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1faa34) {
            ctx->pc = 0x1FA9DCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1fa9dc;
        }
    }
    ctx->pc = 0x1FAA3Cu;
label_1faa3c:
    // 0x1faa3c: 0x90cf0001  lbu         $t7, 0x1($a2)
    ctx->pc = 0x1faa3cu;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 1)));
    // 0x1faa40: 0x24c20002  addiu       $v0, $a2, 0x2
    ctx->pc = 0x1faa40u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), 2));
    // 0x1faa44: 0x90ce0000  lbu         $t6, 0x0($a2)
    ctx->pc = 0x1faa44u;
    SET_GPR_ZE32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x1faa48: 0xf7a38  dsll        $t7, $t7, 8
    ctx->pc = 0x1faa48u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) << 8);
    // 0x1faa4c: 0x1ee7825  or          $t7, $t7, $t6
    ctx->pc = 0x1faa4cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | GPR_U64(ctx, 14));
    // 0x1faa50: 0xf6c00  sll         $t5, $t7, 16
    ctx->pc = 0x1faa50u;
    SET_GPR_S32(ctx, 13, (int32_t)SLL32(GPR_U32(ctx, 15), 16));
    // 0x1faa54: 0x1000ffe3  b           . + 4 + (-0x1D << 2)
    ctx->pc = 0x1FAA54u;
    {
        const bool branch_taken_0x1faa54 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FAA58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FAA54u;
        // 0x1faa58: 0xd6c03  sra         $t5, $t5, 16 (Delay Slot)
        SET_GPR_S32(ctx, 13, SRA32(GPR_S32(ctx, 13), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1faa54) {
            ctx->pc = 0x1FA9E4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1fa9e4;
        }
    }
    ctx->pc = 0x1FAA5Cu;
label_1faa5c:
    // 0x1faa5c: 0x98cd0000  lwr         $t5, 0x0($a2)
    ctx->pc = 0x1faa5cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 13) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 13) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 13, merged64); }
    // 0x1faa60: 0x88cd0003  lwl         $t5, 0x3($a2)
    ctx->pc = 0x1faa60u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 13) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 13, (int32_t)merged); }
    // 0x1faa64: 0x1000ffdf  b           . + 4 + (-0x21 << 2)
    ctx->pc = 0x1FAA64u;
    {
        const bool branch_taken_0x1faa64 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FAA68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FAA64u;
        // 0x1faa68: 0x24c20004  addiu       $v0, $a2, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1faa64) {
            ctx->pc = 0x1FA9E4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1fa9e4;
        }
    }
    ctx->pc = 0x1FAA6Cu;
label_1faa6c:
    // 0x1faa6c: 0x6ccf0000  ldr         $t7, 0x0($a2)
    ctx->pc = 0x1faa6cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 15, (GPR_U64(ctx, 15) & keepMask) | (mem >> shift)); }
    // 0x1faa70: 0x68cf0007  ldl         $t7, 0x7($a2)
    ctx->pc = 0x1faa70u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 15, (GPR_U64(ctx, 15) & keepMask) | (mem << shift)); }
    // 0x1faa74: 0x1000ffd9  b           . + 4 + (-0x27 << 2)
    ctx->pc = 0x1FAA74u;
    {
        const bool branch_taken_0x1faa74 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FAA78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FAA74u;
        // 0x1faa78: 0x24c20008  addiu       $v0, $a2, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1faa74) {
            ctx->pc = 0x1FA9DCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1fa9dc;
        }
    }
    ctx->pc = 0x1FAA7Cu;
label_1faa7c:
    // 0x1faa7c: 0xc07f562  jal         func_1FD588
    ctx->pc = 0x1FAA7Cu;
    SET_GPR_U32(ctx, 31, 0x1FAA84u);
    ctx->pc = 0x1FD588u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FD588u, 0x1FAA7Cu, 0x1FAA84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FAA84u;
label_1faa84:
    // 0x1faa84: 0x0  nop
    ctx->pc = 0x1faa84u;
    // NOP
    ctx->pc = 0x1faa88u;
}
