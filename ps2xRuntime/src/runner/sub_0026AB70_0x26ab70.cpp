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

// Function: sub_0026AB70
// Address: 0x26ab70 - 0x26ac88
void sub_0026AB70_0x26ab70(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0026AB70_0x26ab70");
#endif

    switch (ctx->pc) {
        case 0x26abbcu: goto label_26abbc;
        case 0x26abe4u: goto label_26abe4;
        case 0x26abf8u: goto label_26abf8;
        case 0x26ac0cu: goto label_26ac0c;
        case 0x26ac28u: goto label_26ac28;
        case 0x26ac54u: goto label_26ac54;
        case 0x26ac68u: goto label_26ac68;
        case 0x26ac7cu: goto label_26ac7c;
        case 0x26ac84u: goto label_26ac84;
        default: break;
    }

    ctx->pc = 0x26ab70u;

    // 0x26ab70: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x26ab70u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
    // 0x26ab74: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x26ab74u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x26ab78: 0x25efa74c  addiu       $t7, $t7, -0x58B4
    ctx->pc = 0x26ab78u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294944588));
    // 0x26ab7c: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x26ab7cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x26ab80: 0xac8f0000  sw          $t7, 0x0($a0)
    ctx->pc = 0x26ab80u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 15));
    // 0x26ab84: 0x25ed0014  addiu       $t5, $t7, 0x14
    ctx->pc = 0x26ab84u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 15), 20));
    // 0x26ab88: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x26ab88u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x26ab8c: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x26ab8cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x26ab90: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x26ab90u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
    // 0x26ab94: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x26ab94u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26ab98: 0x24840054  addiu       $a0, $a0, 0x54
    ctx->pc = 0x26ab98u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 84));
    // 0x26ab9c: 0x26510008  addiu       $s1, $s2, 0x8
    ctx->pc = 0x26ab9cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 18), 8));
    // 0x26aba0: 0x8deefff4  lw          $t6, -0xC($t7)
    ctx->pc = 0x26aba0u;
    SET_GPR_S32(ctx, 14, (int32_t)FAST_READ32(0x34A740u));
    // 0x26aba4: 0x24e7021  addu        $t6, $s2, $t6
    ctx->pc = 0x26aba4u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 14)));
    // 0x26aba8: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x26aba8u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
    // 0x26abac: 0xadcd0000  sw          $t5, 0x0($t6)
    ctx->pc = 0x26abacu;
    WRITE32(ADD32(GPR_U32(ctx, 14), 0), GPR_U32(ctx, 13));
    // 0x26abb0: 0x25efa770  addiu       $t7, $t7, -0x5890
    ctx->pc = 0x26abb0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294944624));
    // 0x26abb4: 0xc093772  jal         func_24DDC8
    ctx->pc = 0x26ABB4u;
    SET_GPR_U32(ctx, 31, 0x26ABBCu);
    ctx->pc = 0x26ABB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26ABB4u;
    // 0x26abb8: 0xae4f0008  sw          $t7, 0x8($s2) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 18), 8), GPR_U32(ctx, 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24DDC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24DDC8u, 0x26ABB4u, 0x26ABBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26ABBCu;
label_26abbc:
    // 0x26abbc: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x26abbcu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
    // 0x26abc0: 0xa2200010  sb          $zero, 0x10($s1)
    ctx->pc = 0x26abc0u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 16), (uint8_t)GPR_U32(ctx, 0));
    // 0x26abc4: 0x25efa828  addiu       $t7, $t7, -0x57D8
    ctx->pc = 0x26abc4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294944808));
    // 0x26abc8: 0xae200008  sw          $zero, 0x8($s1)
    ctx->pc = 0x26abc8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 0));
    // 0x26abcc: 0xae2f0000  sw          $t7, 0x0($s1)
    ctx->pc = 0x26abccu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 15));
    // 0x26abd0: 0x26240030  addiu       $a0, $s1, 0x30
    ctx->pc = 0x26abd0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 48));
    // 0x26abd4: 0xae20000c  sw          $zero, 0xC($s1)
    ctx->pc = 0x26abd4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 0));
    // 0x26abd8: 0xae20002c  sw          $zero, 0x2C($s1)
    ctx->pc = 0x26abd8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 44), GPR_U32(ctx, 0));
    // 0x26abdc: 0xc07b60a  jal         func_1ED828
    ctx->pc = 0x26ABDCu;
    SET_GPR_U32(ctx, 31, 0x26ABE4u);
    ctx->pc = 0x26ABE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26ABDCu;
    // 0x26abe0: 0xa2200034  sb          $zero, 0x34($s1) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 17), 52), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1ED828u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1ED828u, 0x26ABDCu, 0x26ABE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26ABE4u;
label_26abe4:
    // 0x26abe4: 0x3c050035  lui         $a1, 0x35
    ctx->pc = 0x26abe4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)53 << 16));
    // 0x26abe8: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x26abe8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26abec: 0x24a5a708  addiu       $a1, $a1, -0x58F8
    ctx->pc = 0x26abecu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294944520));
    // 0x26abf0: 0xc098dd6  jal         func_263758
    ctx->pc = 0x26ABF0u;
    SET_GPR_U32(ctx, 31, 0x26ABF8u);
    ctx->pc = 0x26ABF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26ABF0u;
    // 0x26abf4: 0x24a50004  addiu       $a1, $a1, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x263758u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x263758u, 0x26ABF0u, 0x26ABF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26ABF8u;
label_26abf8:
    // 0x26abf8: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x26abf8u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
    // 0x26abfc: 0x26440060  addiu       $a0, $s2, 0x60
    ctx->pc = 0x26abfcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 96));
    // 0x26ac00: 0x25efa818  addiu       $t7, $t7, -0x57E8
    ctx->pc = 0x26ac00u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294944792));
    // 0x26ac04: 0xc07b54e  jal         func_1ED538
    ctx->pc = 0x26AC04u;
    SET_GPR_U32(ctx, 31, 0x26AC0Cu);
    ctx->pc = 0x26AC08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26AC04u;
    // 0x26ac08: 0xae4f0058  sw          $t7, 0x58($s2) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 18), 88), GPR_U32(ctx, 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1ED538u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1ED538u, 0x26AC04u, 0x26AC0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26AC0Cu;
label_26ac0c:
    // 0x26ac0c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x26ac0cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26ac10: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x26ac10u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x26ac14: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x26ac14u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x26ac18: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x26ac18u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x26ac1c: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x26ac1cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x26ac20: 0x807ab4c  j           func_1EAD30
    ctx->pc = 0x26AC20u;
    ctx->pc = 0x26AC24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26AC20u;
    // 0x26ac24: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EAD30u;
    sub_001EAD30_0x1ead30(rdram, ctx, runtime); return;
    ctx->pc = 0x26AC28u;
label_26ac28:
    // 0x26ac28: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x26ac28u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
    // 0x26ac2c: 0xa2200010  sb          $zero, 0x10($s1)
    ctx->pc = 0x26ac2cu;
    WRITE8(ADD32(GPR_U32(ctx, 17), 16), (uint8_t)GPR_U32(ctx, 0));
    // 0x26ac30: 0x25efa828  addiu       $t7, $t7, -0x57D8
    ctx->pc = 0x26ac30u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294944808));
    // 0x26ac34: 0xae200008  sw          $zero, 0x8($s1)
    ctx->pc = 0x26ac34u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 0));
    // 0x26ac38: 0xae2f0000  sw          $t7, 0x0($s1)
    ctx->pc = 0x26ac38u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 15));
    // 0x26ac3c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x26ac3cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26ac40: 0xae20000c  sw          $zero, 0xC($s1)
    ctx->pc = 0x26ac40u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 0));
    // 0x26ac44: 0x26240030  addiu       $a0, $s1, 0x30
    ctx->pc = 0x26ac44u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 48));
    // 0x26ac48: 0xae20002c  sw          $zero, 0x2C($s1)
    ctx->pc = 0x26ac48u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 44), GPR_U32(ctx, 0));
    // 0x26ac4c: 0xc07b60a  jal         func_1ED828
    ctx->pc = 0x26AC4Cu;
    SET_GPR_U32(ctx, 31, 0x26AC54u);
    ctx->pc = 0x26AC50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26AC4Cu;
    // 0x26ac50: 0xa2200034  sb          $zero, 0x34($s1) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 17), 52), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1ED828u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1ED828u, 0x26AC4Cu, 0x26AC54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26AC54u;
label_26ac54:
    // 0x26ac54: 0x3c050035  lui         $a1, 0x35
    ctx->pc = 0x26ac54u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)53 << 16));
    // 0x26ac58: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x26ac58u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26ac5c: 0x24a5a708  addiu       $a1, $a1, -0x58F8
    ctx->pc = 0x26ac5cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294944520));
    // 0x26ac60: 0xc098dd6  jal         func_263758
    ctx->pc = 0x26AC60u;
    SET_GPR_U32(ctx, 31, 0x26AC68u);
    ctx->pc = 0x26AC64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26AC60u;
    // 0x26ac64: 0x24a50004  addiu       $a1, $a1, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x263758u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x263758u, 0x26AC60u, 0x26AC68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26AC68u;
label_26ac68:
    // 0x26ac68: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x26ac68u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
    // 0x26ac6c: 0x26440060  addiu       $a0, $s2, 0x60
    ctx->pc = 0x26ac6cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 96));
    // 0x26ac70: 0x25efa818  addiu       $t7, $t7, -0x57E8
    ctx->pc = 0x26ac70u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294944792));
    // 0x26ac74: 0xc07b54e  jal         func_1ED538
    ctx->pc = 0x26AC74u;
    SET_GPR_U32(ctx, 31, 0x26AC7Cu);
    ctx->pc = 0x26AC78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26AC74u;
    // 0x26ac78: 0xae4f0058  sw          $t7, 0x58($s2) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 18), 88), GPR_U32(ctx, 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1ED538u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1ED538u, 0x26AC74u, 0x26AC7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26AC7Cu;
label_26ac7c:
    // 0x26ac7c: 0xc07e820  jal         func_1FA080
    ctx->pc = 0x26AC7Cu;
    SET_GPR_U32(ctx, 31, 0x26AC84u);
    ctx->pc = 0x26AC80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26AC7Cu;
    // 0x26ac80: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FA080u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FA080u, 0x26AC7Cu, 0x26AC84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26AC84u;
label_26ac84:
    // 0x26ac84: 0x0  nop
    ctx->pc = 0x26ac84u;
    // NOP
    ctx->pc = 0x26ac88u;
}
