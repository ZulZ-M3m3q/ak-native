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

// Function: sub_0026BDA0
// Address: 0x26bda0 - 0x26bec0
void sub_0026BDA0_0x26bda0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0026BDA0_0x26bda0");
#endif

    switch (ctx->pc) {
        case 0x26bdf4u: goto label_26bdf4;
        case 0x26be1cu: goto label_26be1c;
        case 0x26be30u: goto label_26be30;
        case 0x26be44u: goto label_26be44;
        case 0x26be60u: goto label_26be60;
        case 0x26be8cu: goto label_26be8c;
        case 0x26bea0u: goto label_26bea0;
        case 0x26beb4u: goto label_26beb4;
        case 0x26bebcu: goto label_26bebc;
        default: break;
    }

    ctx->pc = 0x26bda0u;

    // 0x26bda0: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x26bda0u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
    // 0x26bda4: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x26bda4u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x26bda8: 0x25efa5c4  addiu       $t7, $t7, -0x5A3C
    ctx->pc = 0x26bda8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294944196));
    // 0x26bdac: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x26bdacu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x26bdb0: 0xac8f0000  sw          $t7, 0x0($a0)
    ctx->pc = 0x26bdb0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 15));
    // 0x26bdb4: 0x25ed0028  addiu       $t5, $t7, 0x28
    ctx->pc = 0x26bdb4u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 15), 40));
    // 0x26bdb8: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x26bdb8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x26bdbc: 0x25ec0014  addiu       $t4, $t7, 0x14
    ctx->pc = 0x26bdbcu;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 15), 20));
    // 0x26bdc0: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x26bdc0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x26bdc4: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x26bdc4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
    // 0x26bdc8: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x26bdc8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26bdcc: 0x24840058  addiu       $a0, $a0, 0x58
    ctx->pc = 0x26bdccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 88));
    // 0x26bdd0: 0x2651000c  addiu       $s1, $s2, 0xC
    ctx->pc = 0x26bdd0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 18), 12));
    // 0x26bdd4: 0x8deefff4  lw          $t6, -0xC($t7)
    ctx->pc = 0x26bdd4u;
    SET_GPR_S32(ctx, 14, (int32_t)FAST_READ32(0x34A5B8u));
    // 0x26bdd8: 0x24e7021  addu        $t6, $s2, $t6
    ctx->pc = 0x26bdd8u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 14)));
    // 0x26bddc: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x26bddcu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
    // 0x26bde0: 0xadcd0000  sw          $t5, 0x0($t6)
    ctx->pc = 0x26bde0u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 0), GPR_U32(ctx, 13));
    // 0x26bde4: 0x25efa770  addiu       $t7, $t7, -0x5890
    ctx->pc = 0x26bde4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294944624));
    // 0x26bde8: 0xae4c0008  sw          $t4, 0x8($s2)
    ctx->pc = 0x26bde8u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 8), GPR_U32(ctx, 12));
    // 0x26bdec: 0xc093772  jal         func_24DDC8
    ctx->pc = 0x26BDECu;
    SET_GPR_U32(ctx, 31, 0x26BDF4u);
    ctx->pc = 0x26BDF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26BDECu;
    // 0x26bdf0: 0xae4f000c  sw          $t7, 0xC($s2) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 18), 12), GPR_U32(ctx, 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24DDC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24DDC8u, 0x26BDECu, 0x26BDF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26BDF4u;
label_26bdf4:
    // 0x26bdf4: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x26bdf4u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
    // 0x26bdf8: 0xa2200010  sb          $zero, 0x10($s1)
    ctx->pc = 0x26bdf8u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 16), (uint8_t)GPR_U32(ctx, 0));
    // 0x26bdfc: 0x25efa828  addiu       $t7, $t7, -0x57D8
    ctx->pc = 0x26bdfcu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294944808));
    // 0x26be00: 0xae200008  sw          $zero, 0x8($s1)
    ctx->pc = 0x26be00u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 0));
    // 0x26be04: 0xae2f0000  sw          $t7, 0x0($s1)
    ctx->pc = 0x26be04u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 15));
    // 0x26be08: 0x26240030  addiu       $a0, $s1, 0x30
    ctx->pc = 0x26be08u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 48));
    // 0x26be0c: 0xae20000c  sw          $zero, 0xC($s1)
    ctx->pc = 0x26be0cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 0));
    // 0x26be10: 0xae20002c  sw          $zero, 0x2C($s1)
    ctx->pc = 0x26be10u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 44), GPR_U32(ctx, 0));
    // 0x26be14: 0xc07b60a  jal         func_1ED828
    ctx->pc = 0x26BE14u;
    SET_GPR_U32(ctx, 31, 0x26BE1Cu);
    ctx->pc = 0x26BE18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26BE14u;
    // 0x26be18: 0xa2200034  sb          $zero, 0x34($s1) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 17), 52), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1ED828u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1ED828u, 0x26BE14u, 0x26BE1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26BE1Cu;
label_26be1c:
    // 0x26be1c: 0x3c050035  lui         $a1, 0x35
    ctx->pc = 0x26be1cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)53 << 16));
    // 0x26be20: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x26be20u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26be24: 0x24a5a500  addiu       $a1, $a1, -0x5B00
    ctx->pc = 0x26be24u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294944000));
    // 0x26be28: 0xc09a384  jal         func_268E10
    ctx->pc = 0x26BE28u;
    SET_GPR_U32(ctx, 31, 0x26BE30u);
    ctx->pc = 0x26BE2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26BE28u;
    // 0x26be2c: 0x24a50004  addiu       $a1, $a1, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x268E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x268E10u, 0x26BE28u, 0x26BE30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26BE30u;
label_26be30:
    // 0x26be30: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x26be30u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
    // 0x26be34: 0x26440068  addiu       $a0, $s2, 0x68
    ctx->pc = 0x26be34u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 104));
    // 0x26be38: 0x25efa818  addiu       $t7, $t7, -0x57E8
    ctx->pc = 0x26be38u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294944792));
    // 0x26be3c: 0xc07b54e  jal         func_1ED538
    ctx->pc = 0x26BE3Cu;
    SET_GPR_U32(ctx, 31, 0x26BE44u);
    ctx->pc = 0x26BE40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26BE3Cu;
    // 0x26be40: 0xae4f0060  sw          $t7, 0x60($s2) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 18), 96), GPR_U32(ctx, 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1ED538u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1ED538u, 0x26BE3Cu, 0x26BE44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26BE44u;
label_26be44:
    // 0x26be44: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x26be44u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26be48: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x26be48u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x26be4c: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x26be4cu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x26be50: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x26be50u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x26be54: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x26be54u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x26be58: 0x807ab4c  j           func_1EAD30
    ctx->pc = 0x26BE58u;
    ctx->pc = 0x26BE5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26BE58u;
    // 0x26be5c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EAD30u;
    sub_001EAD30_0x1ead30(rdram, ctx, runtime); return;
    ctx->pc = 0x26BE60u;
label_26be60:
    // 0x26be60: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x26be60u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
    // 0x26be64: 0xa2200010  sb          $zero, 0x10($s1)
    ctx->pc = 0x26be64u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 16), (uint8_t)GPR_U32(ctx, 0));
    // 0x26be68: 0x25efa828  addiu       $t7, $t7, -0x57D8
    ctx->pc = 0x26be68u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294944808));
    // 0x26be6c: 0xae200008  sw          $zero, 0x8($s1)
    ctx->pc = 0x26be6cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 0));
    // 0x26be70: 0xae2f0000  sw          $t7, 0x0($s1)
    ctx->pc = 0x26be70u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 15));
    // 0x26be74: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x26be74u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26be78: 0xae20000c  sw          $zero, 0xC($s1)
    ctx->pc = 0x26be78u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 0));
    // 0x26be7c: 0x26240030  addiu       $a0, $s1, 0x30
    ctx->pc = 0x26be7cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 48));
    // 0x26be80: 0xae20002c  sw          $zero, 0x2C($s1)
    ctx->pc = 0x26be80u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 44), GPR_U32(ctx, 0));
    // 0x26be84: 0xc07b60a  jal         func_1ED828
    ctx->pc = 0x26BE84u;
    SET_GPR_U32(ctx, 31, 0x26BE8Cu);
    ctx->pc = 0x26BE88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26BE84u;
    // 0x26be88: 0xa2200034  sb          $zero, 0x34($s1) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 17), 52), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1ED828u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1ED828u, 0x26BE84u, 0x26BE8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26BE8Cu;
label_26be8c:
    // 0x26be8c: 0x3c050035  lui         $a1, 0x35
    ctx->pc = 0x26be8cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)53 << 16));
    // 0x26be90: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x26be90u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26be94: 0x24a5a500  addiu       $a1, $a1, -0x5B00
    ctx->pc = 0x26be94u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294944000));
    // 0x26be98: 0xc09a384  jal         func_268E10
    ctx->pc = 0x26BE98u;
    SET_GPR_U32(ctx, 31, 0x26BEA0u);
    ctx->pc = 0x26BE9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26BE98u;
    // 0x26be9c: 0x24a50004  addiu       $a1, $a1, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x268E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x268E10u, 0x26BE98u, 0x26BEA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26BEA0u;
label_26bea0:
    // 0x26bea0: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x26bea0u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
    // 0x26bea4: 0x26440068  addiu       $a0, $s2, 0x68
    ctx->pc = 0x26bea4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 104));
    // 0x26bea8: 0x25efa818  addiu       $t7, $t7, -0x57E8
    ctx->pc = 0x26bea8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294944792));
    // 0x26beac: 0xc07b54e  jal         func_1ED538
    ctx->pc = 0x26BEACu;
    SET_GPR_U32(ctx, 31, 0x26BEB4u);
    ctx->pc = 0x26BEB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26BEACu;
    // 0x26beb0: 0xae4f0060  sw          $t7, 0x60($s2) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 18), 96), GPR_U32(ctx, 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1ED538u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1ED538u, 0x26BEACu, 0x26BEB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26BEB4u;
label_26beb4:
    // 0x26beb4: 0xc07e820  jal         func_1FA080
    ctx->pc = 0x26BEB4u;
    SET_GPR_U32(ctx, 31, 0x26BEBCu);
    ctx->pc = 0x26BEB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26BEB4u;
    // 0x26beb8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FA080u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FA080u, 0x26BEB4u, 0x26BEBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26BEBCu;
label_26bebc:
    // 0x26bebc: 0x0  nop
    ctx->pc = 0x26bebcu;
    // NOP
    ctx->pc = 0x26bec0u;
}
