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

// Function: sub_001649C8
// Address: 0x1649c8 - 0x164d20
void sub_001649C8_0x1649c8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001649C8_0x1649c8");
#endif

    switch (ctx->pc) {
        case 0x164a48u: goto label_164a48;
        case 0x164a74u: goto label_164a74;
        case 0x164aa0u: goto label_164aa0;
        case 0x164accu: goto label_164acc;
        case 0x164af8u: goto label_164af8;
        case 0x164b24u: goto label_164b24;
        case 0x164b50u: goto label_164b50;
        case 0x164b7cu: goto label_164b7c;
        case 0x164ba8u: goto label_164ba8;
        case 0x164bd4u: goto label_164bd4;
        case 0x164c00u: goto label_164c00;
        case 0x164c2cu: goto label_164c2c;
        case 0x164c58u: goto label_164c58;
        case 0x164c84u: goto label_164c84;
        case 0x164cb0u: goto label_164cb0;
        case 0x164cdcu: goto label_164cdc;
        default: break;
    }

    ctx->pc = 0x1649c8u;

    // 0x1649c8: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x1649c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x1649cc: 0x24090006  addiu       $t1, $zero, 0x6
    ctx->pc = 0x1649ccu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x1649d0: 0xffbf0068  sd          $ra, 0x68($sp)
    ctx->pc = 0x1649d0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 104), GPR_U64(ctx, 31));
    // 0x1649d4: 0x240a0030  addiu       $t2, $zero, 0x30
    ctx->pc = 0x1649d4u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    // 0x1649d8: 0xffb00020  sd          $s0, 0x20($sp)
    ctx->pc = 0x1649d8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 16));
    // 0x1649dc: 0xffb10028  sd          $s1, 0x28($sp)
    ctx->pc = 0x1649dcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 17));
    // 0x1649e0: 0xffb20030  sd          $s2, 0x30($sp)
    ctx->pc = 0x1649e0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 18));
    // 0x1649e4: 0x3c100016  lui         $s0, 0x16
    ctx->pc = 0x1649e4u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)22 << 16));
    // 0x1649e8: 0xffb30038  sd          $s3, 0x38($sp)
    ctx->pc = 0x1649e8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 56), GPR_U64(ctx, 19));
    // 0x1649ec: 0x26103ef8  addiu       $s0, $s0, 0x3EF8
    ctx->pc = 0x1649ecu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 16120));
    // 0x1649f0: 0xffb40040  sd          $s4, 0x40($sp)
    ctx->pc = 0x1649f0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 20));
    // 0x1649f4: 0x100882d  daddu       $s1, $t0, $zero
    ctx->pc = 0x1649f4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1649f8: 0xafa70010  sw          $a3, 0x10($sp)
    ctx->pc = 0x1649f8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 7));
    // 0x1649fc: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x1649fcu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x164a00: 0xffb50048  sd          $s5, 0x48($sp)
    ctx->pc = 0x164a00u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 72), GPR_U64(ctx, 21));
    // 0x164a04: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x164a04u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x164a08: 0xffb60050  sd          $s6, 0x50($sp)
    ctx->pc = 0x164a08u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 22));
    // 0x164a0c: 0xc0a02d  daddu       $s4, $a2, $zero
    ctx->pc = 0x164a0cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x164a10: 0xffb70058  sd          $s7, 0x58($sp)
    ctx->pc = 0x164a10u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 88), GPR_U64(ctx, 23));
    // 0x164a14: 0x220582d  daddu       $t3, $s1, $zero
    ctx->pc = 0x164a14u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x164a18: 0xffbe0060  sd          $fp, 0x60($sp)
    ctx->pc = 0x164a18u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 30));
    // 0x164a1c: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x164a1cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x164a20: 0x8cb50000  lw          $s5, 0x0($a1)
    ctx->pc = 0x164a20u;
    SET_GPR_S32(ctx, 21, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x164a24: 0x8cd70000  lw          $s7, 0x0($a2)
    ctx->pc = 0x164a24u;
    SET_GPR_S32(ctx, 23, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x164a28: 0x8cfe0000  lw          $fp, 0x0($a3)
    ctx->pc = 0x164a28u;
    SET_GPR_S32(ctx, 30, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x164a2c: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x164a2cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x164a30: 0x8c960000  lw          $s6, 0x0($a0)
    ctx->pc = 0x164a30u;
    SET_GPR_S32(ctx, 22, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x164a34: 0x2e0302d  daddu       $a2, $s7, $zero
    ctx->pc = 0x164a34u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x164a38: 0x3c0382d  daddu       $a3, $fp, $zero
    ctx->pc = 0x164a38u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x164a3c: 0xafb00000  sw          $s0, 0x0($sp)
    ctx->pc = 0x164a3cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 16));
    // 0x164a40: 0xc058fca  jal         func_163F28
    ctx->pc = 0x164A40u;
    SET_GPR_U32(ctx, 31, 0x164A48u);
    ctx->pc = 0x164A44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x164A40u;
    // 0x164a44: 0x2c0202d  daddu       $a0, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x163F28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x163F28u, 0x164A40u, 0x164A48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x164A48u;
label_164a48:
    // 0x164a48: 0xafb00000  sw          $s0, 0x0($sp)
    ctx->pc = 0x164a48u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 16));
    // 0x164a4c: 0x40b02d  daddu       $s6, $v0, $zero
    ctx->pc = 0x164a4cu;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x164a50: 0x3c0202d  daddu       $a0, $fp, $zero
    ctx->pc = 0x164a50u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x164a54: 0x2a0302d  daddu       $a2, $s5, $zero
    ctx->pc = 0x164a54u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x164a58: 0x2e0382d  daddu       $a3, $s7, $zero
    ctx->pc = 0x164a58u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x164a5c: 0x220582d  daddu       $t3, $s1, $zero
    ctx->pc = 0x164a5cu;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x164a60: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x164a60u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x164a64: 0x24080007  addiu       $t0, $zero, 0x7
    ctx->pc = 0x164a64u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x164a68: 0x2409000a  addiu       $t1, $zero, 0xA
    ctx->pc = 0x164a68u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x164a6c: 0xc058fca  jal         func_163F28
    ctx->pc = 0x164A6Cu;
    SET_GPR_U32(ctx, 31, 0x164A74u);
    ctx->pc = 0x164A70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x164A6Cu;
    // 0x164a70: 0x240a0031  addiu       $t2, $zero, 0x31 (Delay Slot)
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 49));
    ctx->in_delay_slot = false;
    ctx->pc = 0x163F28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x163F28u, 0x164A6Cu, 0x164A74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x164A74u;
label_164a74:
    // 0x164a74: 0xafb00000  sw          $s0, 0x0($sp)
    ctx->pc = 0x164a74u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 16));
    // 0x164a78: 0x40f02d  daddu       $fp, $v0, $zero
    ctx->pc = 0x164a78u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x164a7c: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x164a7cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x164a80: 0x2c0302d  daddu       $a2, $s6, $zero
    ctx->pc = 0x164a80u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x164a84: 0x2a0382d  daddu       $a3, $s5, $zero
    ctx->pc = 0x164a84u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x164a88: 0x220582d  daddu       $t3, $s1, $zero
    ctx->pc = 0x164a88u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x164a8c: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x164a8cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x164a90: 0x2408000e  addiu       $t0, $zero, 0xE
    ctx->pc = 0x164a90u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x164a94: 0x2409000f  addiu       $t1, $zero, 0xF
    ctx->pc = 0x164a94u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x164a98: 0xc058fca  jal         func_163F28
    ctx->pc = 0x164A98u;
    SET_GPR_U32(ctx, 31, 0x164AA0u);
    ctx->pc = 0x164A9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x164A98u;
    // 0x164a9c: 0x240a0032  addiu       $t2, $zero, 0x32 (Delay Slot)
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 50));
    ctx->in_delay_slot = false;
    ctx->pc = 0x163F28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x163F28u, 0x164A98u, 0x164AA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x164AA0u;
label_164aa0:
    // 0x164aa0: 0xafb00000  sw          $s0, 0x0($sp)
    ctx->pc = 0x164aa0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 16));
    // 0x164aa4: 0x40b82d  daddu       $s7, $v0, $zero
    ctx->pc = 0x164aa4u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x164aa8: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x164aa8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x164aac: 0x3c0302d  daddu       $a2, $fp, $zero
    ctx->pc = 0x164aacu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x164ab0: 0x2c0382d  daddu       $a3, $s6, $zero
    ctx->pc = 0x164ab0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x164ab4: 0x220582d  daddu       $t3, $s1, $zero
    ctx->pc = 0x164ab4u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x164ab8: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x164ab8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x164abc: 0x24080005  addiu       $t0, $zero, 0x5
    ctx->pc = 0x164abcu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x164ac0: 0x24090015  addiu       $t1, $zero, 0x15
    ctx->pc = 0x164ac0u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    // 0x164ac4: 0xc058fca  jal         func_163F28
    ctx->pc = 0x164AC4u;
    SET_GPR_U32(ctx, 31, 0x164ACCu);
    ctx->pc = 0x164AC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x164AC4u;
    // 0x164ac8: 0x240a0033  addiu       $t2, $zero, 0x33 (Delay Slot)
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 51));
    ctx->in_delay_slot = false;
    ctx->pc = 0x163F28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x163F28u, 0x164AC4u, 0x164ACCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x164ACCu;
label_164acc:
    // 0x164acc: 0xafb00000  sw          $s0, 0x0($sp)
    ctx->pc = 0x164accu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 16));
    // 0x164ad0: 0x40a82d  daddu       $s5, $v0, $zero
    ctx->pc = 0x164ad0u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x164ad4: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x164ad4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x164ad8: 0x2e0302d  daddu       $a2, $s7, $zero
    ctx->pc = 0x164ad8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x164adc: 0x3c0382d  daddu       $a3, $fp, $zero
    ctx->pc = 0x164adcu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x164ae0: 0x220582d  daddu       $t3, $s1, $zero
    ctx->pc = 0x164ae0u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x164ae4: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x164ae4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x164ae8: 0x2408000c  addiu       $t0, $zero, 0xC
    ctx->pc = 0x164ae8u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x164aec: 0x24090006  addiu       $t1, $zero, 0x6
    ctx->pc = 0x164aecu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x164af0: 0xc058fca  jal         func_163F28
    ctx->pc = 0x164AF0u;
    SET_GPR_U32(ctx, 31, 0x164AF8u);
    ctx->pc = 0x164AF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x164AF0u;
    // 0x164af4: 0x240a0034  addiu       $t2, $zero, 0x34 (Delay Slot)
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 52));
    ctx->in_delay_slot = false;
    ctx->pc = 0x163F28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x163F28u, 0x164AF0u, 0x164AF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x164AF8u;
label_164af8:
    // 0x164af8: 0xafb00000  sw          $s0, 0x0($sp)
    ctx->pc = 0x164af8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 16));
    // 0x164afc: 0x40b02d  daddu       $s6, $v0, $zero
    ctx->pc = 0x164afcu;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x164b00: 0x3c0202d  daddu       $a0, $fp, $zero
    ctx->pc = 0x164b00u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x164b04: 0x2a0302d  daddu       $a2, $s5, $zero
    ctx->pc = 0x164b04u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x164b08: 0x2e0382d  daddu       $a3, $s7, $zero
    ctx->pc = 0x164b08u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x164b0c: 0x220582d  daddu       $t3, $s1, $zero
    ctx->pc = 0x164b0cu;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x164b10: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x164b10u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x164b14: 0x24080003  addiu       $t0, $zero, 0x3
    ctx->pc = 0x164b14u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x164b18: 0x2409000a  addiu       $t1, $zero, 0xA
    ctx->pc = 0x164b18u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x164b1c: 0xc058fca  jal         func_163F28
    ctx->pc = 0x164B1Cu;
    SET_GPR_U32(ctx, 31, 0x164B24u);
    ctx->pc = 0x164B20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x164B1Cu;
    // 0x164b20: 0x240a0035  addiu       $t2, $zero, 0x35 (Delay Slot)
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 53));
    ctx->in_delay_slot = false;
    ctx->pc = 0x163F28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x163F28u, 0x164B1Cu, 0x164B24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x164B24u;
label_164b24:
    // 0x164b24: 0xafb00000  sw          $s0, 0x0($sp)
    ctx->pc = 0x164b24u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 16));
    // 0x164b28: 0x40f02d  daddu       $fp, $v0, $zero
    ctx->pc = 0x164b28u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x164b2c: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x164b2cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x164b30: 0x2c0302d  daddu       $a2, $s6, $zero
    ctx->pc = 0x164b30u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x164b34: 0x2a0382d  daddu       $a3, $s5, $zero
    ctx->pc = 0x164b34u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x164b38: 0x220582d  daddu       $t3, $s1, $zero
    ctx->pc = 0x164b38u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x164b3c: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x164b3cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x164b40: 0x2408000a  addiu       $t0, $zero, 0xA
    ctx->pc = 0x164b40u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x164b44: 0x2409000f  addiu       $t1, $zero, 0xF
    ctx->pc = 0x164b44u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x164b48: 0xc058fca  jal         func_163F28
    ctx->pc = 0x164B48u;
    SET_GPR_U32(ctx, 31, 0x164B50u);
    ctx->pc = 0x164B4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x164B48u;
    // 0x164b4c: 0x240a0036  addiu       $t2, $zero, 0x36 (Delay Slot)
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 54));
    ctx->in_delay_slot = false;
    ctx->pc = 0x163F28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x163F28u, 0x164B48u, 0x164B50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x164B50u;
label_164b50:
    // 0x164b50: 0xafb00000  sw          $s0, 0x0($sp)
    ctx->pc = 0x164b50u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 16));
    // 0x164b54: 0x40b82d  daddu       $s7, $v0, $zero
    ctx->pc = 0x164b54u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x164b58: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x164b58u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x164b5c: 0x3c0302d  daddu       $a2, $fp, $zero
    ctx->pc = 0x164b5cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x164b60: 0x2c0382d  daddu       $a3, $s6, $zero
    ctx->pc = 0x164b60u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x164b64: 0x220582d  daddu       $t3, $s1, $zero
    ctx->pc = 0x164b64u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x164b68: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x164b68u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x164b6c: 0x24080001  addiu       $t0, $zero, 0x1
    ctx->pc = 0x164b6cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x164b70: 0x24090015  addiu       $t1, $zero, 0x15
    ctx->pc = 0x164b70u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    // 0x164b74: 0xc058fca  jal         func_163F28
    ctx->pc = 0x164B74u;
    SET_GPR_U32(ctx, 31, 0x164B7Cu);
    ctx->pc = 0x164B78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x164B74u;
    // 0x164b78: 0x240a0037  addiu       $t2, $zero, 0x37 (Delay Slot)
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 55));
    ctx->in_delay_slot = false;
    ctx->pc = 0x163F28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x163F28u, 0x164B74u, 0x164B7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x164B7Cu;
label_164b7c:
    // 0x164b7c: 0xafb00000  sw          $s0, 0x0($sp)
    ctx->pc = 0x164b7cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 16));
    // 0x164b80: 0x40a82d  daddu       $s5, $v0, $zero
    ctx->pc = 0x164b80u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x164b84: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x164b84u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x164b88: 0x2e0302d  daddu       $a2, $s7, $zero
    ctx->pc = 0x164b88u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x164b8c: 0x3c0382d  daddu       $a3, $fp, $zero
    ctx->pc = 0x164b8cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x164b90: 0x220582d  daddu       $t3, $s1, $zero
    ctx->pc = 0x164b90u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x164b94: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x164b94u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x164b98: 0x24080008  addiu       $t0, $zero, 0x8
    ctx->pc = 0x164b98u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x164b9c: 0x24090006  addiu       $t1, $zero, 0x6
    ctx->pc = 0x164b9cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x164ba0: 0xc058fca  jal         func_163F28
    ctx->pc = 0x164BA0u;
    SET_GPR_U32(ctx, 31, 0x164BA8u);
    ctx->pc = 0x164BA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x164BA0u;
    // 0x164ba4: 0x240a0038  addiu       $t2, $zero, 0x38 (Delay Slot)
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 56));
    ctx->in_delay_slot = false;
    ctx->pc = 0x163F28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x163F28u, 0x164BA0u, 0x164BA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x164BA8u;
label_164ba8:
    // 0x164ba8: 0xafb00000  sw          $s0, 0x0($sp)
    ctx->pc = 0x164ba8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 16));
    // 0x164bac: 0x40b02d  daddu       $s6, $v0, $zero
    ctx->pc = 0x164bacu;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x164bb0: 0x3c0202d  daddu       $a0, $fp, $zero
    ctx->pc = 0x164bb0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x164bb4: 0x2a0302d  daddu       $a2, $s5, $zero
    ctx->pc = 0x164bb4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x164bb8: 0x2e0382d  daddu       $a3, $s7, $zero
    ctx->pc = 0x164bb8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x164bbc: 0x220582d  daddu       $t3, $s1, $zero
    ctx->pc = 0x164bbcu;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x164bc0: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x164bc0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x164bc4: 0x2408000f  addiu       $t0, $zero, 0xF
    ctx->pc = 0x164bc4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x164bc8: 0x2409000a  addiu       $t1, $zero, 0xA
    ctx->pc = 0x164bc8u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x164bcc: 0xc058fca  jal         func_163F28
    ctx->pc = 0x164BCCu;
    SET_GPR_U32(ctx, 31, 0x164BD4u);
    ctx->pc = 0x164BD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x164BCCu;
    // 0x164bd0: 0x240a0039  addiu       $t2, $zero, 0x39 (Delay Slot)
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 57));
    ctx->in_delay_slot = false;
    ctx->pc = 0x163F28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x163F28u, 0x164BCCu, 0x164BD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x164BD4u;
label_164bd4:
    // 0x164bd4: 0xafb00000  sw          $s0, 0x0($sp)
    ctx->pc = 0x164bd4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 16));
    // 0x164bd8: 0x40f02d  daddu       $fp, $v0, $zero
    ctx->pc = 0x164bd8u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x164bdc: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x164bdcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x164be0: 0x2c0302d  daddu       $a2, $s6, $zero
    ctx->pc = 0x164be0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x164be4: 0x2a0382d  daddu       $a3, $s5, $zero
    ctx->pc = 0x164be4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x164be8: 0x220582d  daddu       $t3, $s1, $zero
    ctx->pc = 0x164be8u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x164bec: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x164becu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x164bf0: 0x24080006  addiu       $t0, $zero, 0x6
    ctx->pc = 0x164bf0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x164bf4: 0x2409000f  addiu       $t1, $zero, 0xF
    ctx->pc = 0x164bf4u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x164bf8: 0xc058fca  jal         func_163F28
    ctx->pc = 0x164BF8u;
    SET_GPR_U32(ctx, 31, 0x164C00u);
    ctx->pc = 0x164BFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x164BF8u;
    // 0x164bfc: 0x240a003a  addiu       $t2, $zero, 0x3A (Delay Slot)
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 58));
    ctx->in_delay_slot = false;
    ctx->pc = 0x163F28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x163F28u, 0x164BF8u, 0x164C00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x164C00u;
label_164c00:
    // 0x164c00: 0xafb00000  sw          $s0, 0x0($sp)
    ctx->pc = 0x164c00u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 16));
    // 0x164c04: 0x40b82d  daddu       $s7, $v0, $zero
    ctx->pc = 0x164c04u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x164c08: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x164c08u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x164c0c: 0x3c0302d  daddu       $a2, $fp, $zero
    ctx->pc = 0x164c0cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x164c10: 0x2c0382d  daddu       $a3, $s6, $zero
    ctx->pc = 0x164c10u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x164c14: 0x220582d  daddu       $t3, $s1, $zero
    ctx->pc = 0x164c14u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x164c18: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x164c18u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x164c1c: 0x2408000d  addiu       $t0, $zero, 0xD
    ctx->pc = 0x164c1cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x164c20: 0x24090015  addiu       $t1, $zero, 0x15
    ctx->pc = 0x164c20u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    // 0x164c24: 0xc058fca  jal         func_163F28
    ctx->pc = 0x164C24u;
    SET_GPR_U32(ctx, 31, 0x164C2Cu);
    ctx->pc = 0x164C28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x164C24u;
    // 0x164c28: 0x240a003b  addiu       $t2, $zero, 0x3B (Delay Slot)
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 59));
    ctx->in_delay_slot = false;
    ctx->pc = 0x163F28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x163F28u, 0x164C24u, 0x164C2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x164C2Cu;
label_164c2c:
    // 0x164c2c: 0xafb00000  sw          $s0, 0x0($sp)
    ctx->pc = 0x164c2cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 16));
    // 0x164c30: 0x40a82d  daddu       $s5, $v0, $zero
    ctx->pc = 0x164c30u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x164c34: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x164c34u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x164c38: 0x2e0302d  daddu       $a2, $s7, $zero
    ctx->pc = 0x164c38u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x164c3c: 0x3c0382d  daddu       $a3, $fp, $zero
    ctx->pc = 0x164c3cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x164c40: 0x220582d  daddu       $t3, $s1, $zero
    ctx->pc = 0x164c40u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x164c44: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x164c44u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x164c48: 0x24080004  addiu       $t0, $zero, 0x4
    ctx->pc = 0x164c48u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x164c4c: 0x24090006  addiu       $t1, $zero, 0x6
    ctx->pc = 0x164c4cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x164c50: 0xc058fca  jal         func_163F28
    ctx->pc = 0x164C50u;
    SET_GPR_U32(ctx, 31, 0x164C58u);
    ctx->pc = 0x164C54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x164C50u;
    // 0x164c54: 0x240a003c  addiu       $t2, $zero, 0x3C (Delay Slot)
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
    ctx->in_delay_slot = false;
    ctx->pc = 0x163F28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x163F28u, 0x164C50u, 0x164C58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x164C58u;
label_164c58:
    // 0x164c58: 0xafb00000  sw          $s0, 0x0($sp)
    ctx->pc = 0x164c58u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 16));
    // 0x164c5c: 0x40b02d  daddu       $s6, $v0, $zero
    ctx->pc = 0x164c5cu;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x164c60: 0x3c0202d  daddu       $a0, $fp, $zero
    ctx->pc = 0x164c60u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x164c64: 0x2a0302d  daddu       $a2, $s5, $zero
    ctx->pc = 0x164c64u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x164c68: 0x2e0382d  daddu       $a3, $s7, $zero
    ctx->pc = 0x164c68u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x164c6c: 0x220582d  daddu       $t3, $s1, $zero
    ctx->pc = 0x164c6cu;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x164c70: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x164c70u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x164c74: 0x2408000b  addiu       $t0, $zero, 0xB
    ctx->pc = 0x164c74u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x164c78: 0x2409000a  addiu       $t1, $zero, 0xA
    ctx->pc = 0x164c78u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x164c7c: 0xc058fca  jal         func_163F28
    ctx->pc = 0x164C7Cu;
    SET_GPR_U32(ctx, 31, 0x164C84u);
    ctx->pc = 0x164C80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x164C7Cu;
    // 0x164c80: 0x240a003d  addiu       $t2, $zero, 0x3D (Delay Slot)
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 61));
    ctx->in_delay_slot = false;
    ctx->pc = 0x163F28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x163F28u, 0x164C7Cu, 0x164C84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x164C84u;
label_164c84:
    // 0x164c84: 0xafb00000  sw          $s0, 0x0($sp)
    ctx->pc = 0x164c84u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 16));
    // 0x164c88: 0x40f02d  daddu       $fp, $v0, $zero
    ctx->pc = 0x164c88u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x164c8c: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x164c8cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x164c90: 0x2a0382d  daddu       $a3, $s5, $zero
    ctx->pc = 0x164c90u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x164c94: 0x2c0302d  daddu       $a2, $s6, $zero
    ctx->pc = 0x164c94u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x164c98: 0x220582d  daddu       $t3, $s1, $zero
    ctx->pc = 0x164c98u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x164c9c: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x164c9cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x164ca0: 0x24080002  addiu       $t0, $zero, 0x2
    ctx->pc = 0x164ca0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x164ca4: 0x2409000f  addiu       $t1, $zero, 0xF
    ctx->pc = 0x164ca4u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x164ca8: 0xc058fca  jal         func_163F28
    ctx->pc = 0x164CA8u;
    SET_GPR_U32(ctx, 31, 0x164CB0u);
    ctx->pc = 0x164CACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x164CA8u;
    // 0x164cac: 0x240a003e  addiu       $t2, $zero, 0x3E (Delay Slot)
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 62));
    ctx->in_delay_slot = false;
    ctx->pc = 0x163F28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x163F28u, 0x164CA8u, 0x164CB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x164CB0u;
label_164cb0:
    // 0x164cb0: 0xafb00000  sw          $s0, 0x0($sp)
    ctx->pc = 0x164cb0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 16));
    // 0x164cb4: 0x40b82d  daddu       $s7, $v0, $zero
    ctx->pc = 0x164cb4u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x164cb8: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x164cb8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x164cbc: 0x220582d  daddu       $t3, $s1, $zero
    ctx->pc = 0x164cbcu;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x164cc0: 0x3c0302d  daddu       $a2, $fp, $zero
    ctx->pc = 0x164cc0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x164cc4: 0x2c0382d  daddu       $a3, $s6, $zero
    ctx->pc = 0x164cc4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x164cc8: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x164cc8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x164ccc: 0x24080009  addiu       $t0, $zero, 0x9
    ctx->pc = 0x164cccu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x164cd0: 0x24090015  addiu       $t1, $zero, 0x15
    ctx->pc = 0x164cd0u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    // 0x164cd4: 0xc058fca  jal         func_163F28
    ctx->pc = 0x164CD4u;
    SET_GPR_U32(ctx, 31, 0x164CDCu);
    ctx->pc = 0x164CD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x164CD4u;
    // 0x164cd8: 0x240a003f  addiu       $t2, $zero, 0x3F (Delay Slot)
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 63));
    ctx->in_delay_slot = false;
    ctx->pc = 0x163F28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x163F28u, 0x164CD4u, 0x164CDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x164CDCu;
label_164cdc:
    // 0x164cdc: 0xae560000  sw          $s6, 0x0($s2)
    ctx->pc = 0x164cdcu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 22));
    // 0x164ce0: 0xdfb00020  ld          $s0, 0x20($sp)
    ctx->pc = 0x164ce0u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x164ce4: 0xae620000  sw          $v0, 0x0($s3)
    ctx->pc = 0x164ce4u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 2));
    // 0x164ce8: 0xdfb10028  ld          $s1, 0x28($sp)
    ctx->pc = 0x164ce8u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x164cec: 0xae970000  sw          $s7, 0x0($s4)
    ctx->pc = 0x164cecu;
    WRITE32(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 23));
    // 0x164cf0: 0xdfb20030  ld          $s2, 0x30($sp)
    ctx->pc = 0x164cf0u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x164cf4: 0x8faf0010  lw          $t7, 0x10($sp)
    ctx->pc = 0x164cf4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x164cf8: 0xdfb30038  ld          $s3, 0x38($sp)
    ctx->pc = 0x164cf8u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x164cfc: 0xadfe0000  sw          $fp, 0x0($t7)
    ctx->pc = 0x164cfcu;
    WRITE32(ADD32(GPR_U32(ctx, 15), 0), GPR_U32(ctx, 30));
    // 0x164d00: 0xdfb40040  ld          $s4, 0x40($sp)
    ctx->pc = 0x164d00u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x164d04: 0xdfb50048  ld          $s5, 0x48($sp)
    ctx->pc = 0x164d04u;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x164d08: 0xdfb60050  ld          $s6, 0x50($sp)
    ctx->pc = 0x164d08u;
    SET_GPR_U64(ctx, 22, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x164d0c: 0xdfb70058  ld          $s7, 0x58($sp)
    ctx->pc = 0x164d0cu;
    SET_GPR_U64(ctx, 23, READ64(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x164d10: 0xdfbe0060  ld          $fp, 0x60($sp)
    ctx->pc = 0x164d10u;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x164d14: 0xdfbf0068  ld          $ra, 0x68($sp)
    ctx->pc = 0x164d14u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 104)));
    // 0x164d18: 0x3e00008  jr          $ra
    ctx->pc = 0x164D18u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x164D1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x164D18u;
        // 0x164d1c: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x164D18u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x164D20u;
}
