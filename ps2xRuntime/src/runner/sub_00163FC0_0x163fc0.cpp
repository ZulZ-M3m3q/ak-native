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

// Function: sub_00163FC0
// Address: 0x163fc0 - 0x164318
void sub_00163FC0_0x163fc0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00163FC0_0x163fc0");
#endif

    switch (ctx->pc) {
        case 0x164040u: goto label_164040;
        case 0x16406cu: goto label_16406c;
        case 0x164098u: goto label_164098;
        case 0x1640c4u: goto label_1640c4;
        case 0x1640f0u: goto label_1640f0;
        case 0x16411cu: goto label_16411c;
        case 0x164148u: goto label_164148;
        case 0x164174u: goto label_164174;
        case 0x1641a0u: goto label_1641a0;
        case 0x1641ccu: goto label_1641cc;
        case 0x1641f8u: goto label_1641f8;
        case 0x164224u: goto label_164224;
        case 0x164250u: goto label_164250;
        case 0x16427cu: goto label_16427c;
        case 0x1642a8u: goto label_1642a8;
        case 0x1642d4u: goto label_1642d4;
        default: break;
    }

    ctx->pc = 0x163fc0u;

    // 0x163fc0: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x163fc0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x163fc4: 0x24090007  addiu       $t1, $zero, 0x7
    ctx->pc = 0x163fc4u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x163fc8: 0xffbf0068  sd          $ra, 0x68($sp)
    ctx->pc = 0x163fc8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 104), GPR_U64(ctx, 31));
    // 0x163fcc: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x163fccu;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x163fd0: 0xffb00020  sd          $s0, 0x20($sp)
    ctx->pc = 0x163fd0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 16));
    // 0x163fd4: 0xffb10028  sd          $s1, 0x28($sp)
    ctx->pc = 0x163fd4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 17));
    // 0x163fd8: 0xffb20030  sd          $s2, 0x30($sp)
    ctx->pc = 0x163fd8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 18));
    // 0x163fdc: 0x3c100016  lui         $s0, 0x16
    ctx->pc = 0x163fdcu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)22 << 16));
    // 0x163fe0: 0xffb30038  sd          $s3, 0x38($sp)
    ctx->pc = 0x163fe0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 56), GPR_U64(ctx, 19));
    // 0x163fe4: 0x26103eb8  addiu       $s0, $s0, 0x3EB8
    ctx->pc = 0x163fe4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 16056));
    // 0x163fe8: 0xffb40040  sd          $s4, 0x40($sp)
    ctx->pc = 0x163fe8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 20));
    // 0x163fec: 0x100882d  daddu       $s1, $t0, $zero
    ctx->pc = 0x163fecu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x163ff0: 0xafa70010  sw          $a3, 0x10($sp)
    ctx->pc = 0x163ff0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 7));
    // 0x163ff4: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x163ff4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x163ff8: 0xffb50048  sd          $s5, 0x48($sp)
    ctx->pc = 0x163ff8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 72), GPR_U64(ctx, 21));
    // 0x163ffc: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x163ffcu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x164000: 0xffb60050  sd          $s6, 0x50($sp)
    ctx->pc = 0x164000u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 22));
    // 0x164004: 0xc0a02d  daddu       $s4, $a2, $zero
    ctx->pc = 0x164004u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x164008: 0xffb70058  sd          $s7, 0x58($sp)
    ctx->pc = 0x164008u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 88), GPR_U64(ctx, 23));
    // 0x16400c: 0x220582d  daddu       $t3, $s1, $zero
    ctx->pc = 0x16400cu;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x164010: 0xffbe0060  sd          $fp, 0x60($sp)
    ctx->pc = 0x164010u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 30));
    // 0x164014: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x164014u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x164018: 0x8cb50000  lw          $s5, 0x0($a1)
    ctx->pc = 0x164018u;
    SET_GPR_S32(ctx, 21, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x16401c: 0x8cd70000  lw          $s7, 0x0($a2)
    ctx->pc = 0x16401cu;
    SET_GPR_S32(ctx, 23, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x164020: 0x8cfe0000  lw          $fp, 0x0($a3)
    ctx->pc = 0x164020u;
    SET_GPR_S32(ctx, 30, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x164024: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x164024u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x164028: 0x8c960000  lw          $s6, 0x0($a0)
    ctx->pc = 0x164028u;
    SET_GPR_S32(ctx, 22, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x16402c: 0x2e0302d  daddu       $a2, $s7, $zero
    ctx->pc = 0x16402cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x164030: 0x3c0382d  daddu       $a3, $fp, $zero
    ctx->pc = 0x164030u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x164034: 0xafb00000  sw          $s0, 0x0($sp)
    ctx->pc = 0x164034u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 16));
    // 0x164038: 0xc058fca  jal         func_163F28
    ctx->pc = 0x164038u;
    SET_GPR_U32(ctx, 31, 0x164040u);
    ctx->pc = 0x16403Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x164038u;
    // 0x16403c: 0x2c0202d  daddu       $a0, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x163F28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x163F28u, 0x164038u, 0x164040u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x164040u;
label_164040:
    // 0x164040: 0xafb00000  sw          $s0, 0x0($sp)
    ctx->pc = 0x164040u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 16));
    // 0x164044: 0x40b02d  daddu       $s6, $v0, $zero
    ctx->pc = 0x164044u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x164048: 0x3c0202d  daddu       $a0, $fp, $zero
    ctx->pc = 0x164048u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16404c: 0x2a0302d  daddu       $a2, $s5, $zero
    ctx->pc = 0x16404cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x164050: 0x2e0382d  daddu       $a3, $s7, $zero
    ctx->pc = 0x164050u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x164054: 0x220582d  daddu       $t3, $s1, $zero
    ctx->pc = 0x164054u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x164058: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x164058u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16405c: 0x24080001  addiu       $t0, $zero, 0x1
    ctx->pc = 0x16405cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x164060: 0x2409000c  addiu       $t1, $zero, 0xC
    ctx->pc = 0x164060u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x164064: 0xc058fca  jal         func_163F28
    ctx->pc = 0x164064u;
    SET_GPR_U32(ctx, 31, 0x16406Cu);
    ctx->pc = 0x164068u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x164064u;
    // 0x164068: 0x240a0001  addiu       $t2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x163F28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x163F28u, 0x164064u, 0x16406Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16406Cu;
label_16406c:
    // 0x16406c: 0xafb00000  sw          $s0, 0x0($sp)
    ctx->pc = 0x16406cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 16));
    // 0x164070: 0x40f02d  daddu       $fp, $v0, $zero
    ctx->pc = 0x164070u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x164074: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x164074u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x164078: 0x2c0302d  daddu       $a2, $s6, $zero
    ctx->pc = 0x164078u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16407c: 0x2a0382d  daddu       $a3, $s5, $zero
    ctx->pc = 0x16407cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x164080: 0x220582d  daddu       $t3, $s1, $zero
    ctx->pc = 0x164080u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x164084: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x164084u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x164088: 0x24080002  addiu       $t0, $zero, 0x2
    ctx->pc = 0x164088u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x16408c: 0x24090011  addiu       $t1, $zero, 0x11
    ctx->pc = 0x16408cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    // 0x164090: 0xc058fca  jal         func_163F28
    ctx->pc = 0x164090u;
    SET_GPR_U32(ctx, 31, 0x164098u);
    ctx->pc = 0x164094u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x164090u;
    // 0x164094: 0x240a0002  addiu       $t2, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x163F28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x163F28u, 0x164090u, 0x164098u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x164098u;
label_164098:
    // 0x164098: 0xafb00000  sw          $s0, 0x0($sp)
    ctx->pc = 0x164098u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 16));
    // 0x16409c: 0x40b82d  daddu       $s7, $v0, $zero
    ctx->pc = 0x16409cu;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1640a0: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x1640a0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1640a4: 0x3c0302d  daddu       $a2, $fp, $zero
    ctx->pc = 0x1640a4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1640a8: 0x2c0382d  daddu       $a3, $s6, $zero
    ctx->pc = 0x1640a8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1640ac: 0x220582d  daddu       $t3, $s1, $zero
    ctx->pc = 0x1640acu;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1640b0: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x1640b0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1640b4: 0x24080003  addiu       $t0, $zero, 0x3
    ctx->pc = 0x1640b4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1640b8: 0x24090016  addiu       $t1, $zero, 0x16
    ctx->pc = 0x1640b8u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
    // 0x1640bc: 0xc058fca  jal         func_163F28
    ctx->pc = 0x1640BCu;
    SET_GPR_U32(ctx, 31, 0x1640C4u);
    ctx->pc = 0x1640C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1640BCu;
    // 0x1640c0: 0x240a0003  addiu       $t2, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x163F28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x163F28u, 0x1640BCu, 0x1640C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1640C4u;
label_1640c4:
    // 0x1640c4: 0xafb00000  sw          $s0, 0x0($sp)
    ctx->pc = 0x1640c4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 16));
    // 0x1640c8: 0x40a82d  daddu       $s5, $v0, $zero
    ctx->pc = 0x1640c8u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1640cc: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x1640ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1640d0: 0x2e0302d  daddu       $a2, $s7, $zero
    ctx->pc = 0x1640d0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1640d4: 0x3c0382d  daddu       $a3, $fp, $zero
    ctx->pc = 0x1640d4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1640d8: 0x220582d  daddu       $t3, $s1, $zero
    ctx->pc = 0x1640d8u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1640dc: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x1640dcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1640e0: 0x24080004  addiu       $t0, $zero, 0x4
    ctx->pc = 0x1640e0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1640e4: 0x24090007  addiu       $t1, $zero, 0x7
    ctx->pc = 0x1640e4u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x1640e8: 0xc058fca  jal         func_163F28
    ctx->pc = 0x1640E8u;
    SET_GPR_U32(ctx, 31, 0x1640F0u);
    ctx->pc = 0x1640ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1640E8u;
    // 0x1640ec: 0x240a0004  addiu       $t2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x163F28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x163F28u, 0x1640E8u, 0x1640F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1640F0u;
label_1640f0:
    // 0x1640f0: 0xafb00000  sw          $s0, 0x0($sp)
    ctx->pc = 0x1640f0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 16));
    // 0x1640f4: 0x40b02d  daddu       $s6, $v0, $zero
    ctx->pc = 0x1640f4u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1640f8: 0x3c0202d  daddu       $a0, $fp, $zero
    ctx->pc = 0x1640f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1640fc: 0x2a0302d  daddu       $a2, $s5, $zero
    ctx->pc = 0x1640fcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x164100: 0x2e0382d  daddu       $a3, $s7, $zero
    ctx->pc = 0x164100u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x164104: 0x220582d  daddu       $t3, $s1, $zero
    ctx->pc = 0x164104u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x164108: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x164108u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16410c: 0x24080005  addiu       $t0, $zero, 0x5
    ctx->pc = 0x16410cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x164110: 0x2409000c  addiu       $t1, $zero, 0xC
    ctx->pc = 0x164110u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x164114: 0xc058fca  jal         func_163F28
    ctx->pc = 0x164114u;
    SET_GPR_U32(ctx, 31, 0x16411Cu);
    ctx->pc = 0x164118u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x164114u;
    // 0x164118: 0x240a0005  addiu       $t2, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x163F28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x163F28u, 0x164114u, 0x16411Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16411Cu;
label_16411c:
    // 0x16411c: 0xafb00000  sw          $s0, 0x0($sp)
    ctx->pc = 0x16411cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 16));
    // 0x164120: 0x40f02d  daddu       $fp, $v0, $zero
    ctx->pc = 0x164120u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x164124: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x164124u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x164128: 0x2c0302d  daddu       $a2, $s6, $zero
    ctx->pc = 0x164128u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16412c: 0x2a0382d  daddu       $a3, $s5, $zero
    ctx->pc = 0x16412cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x164130: 0x220582d  daddu       $t3, $s1, $zero
    ctx->pc = 0x164130u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x164134: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x164134u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x164138: 0x24080006  addiu       $t0, $zero, 0x6
    ctx->pc = 0x164138u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x16413c: 0x24090011  addiu       $t1, $zero, 0x11
    ctx->pc = 0x16413cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    // 0x164140: 0xc058fca  jal         func_163F28
    ctx->pc = 0x164140u;
    SET_GPR_U32(ctx, 31, 0x164148u);
    ctx->pc = 0x164144u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x164140u;
    // 0x164144: 0x240a0006  addiu       $t2, $zero, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x163F28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x163F28u, 0x164140u, 0x164148u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x164148u;
label_164148:
    // 0x164148: 0xafb00000  sw          $s0, 0x0($sp)
    ctx->pc = 0x164148u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 16));
    // 0x16414c: 0x40b82d  daddu       $s7, $v0, $zero
    ctx->pc = 0x16414cu;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x164150: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x164150u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x164154: 0x3c0302d  daddu       $a2, $fp, $zero
    ctx->pc = 0x164154u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x164158: 0x2c0382d  daddu       $a3, $s6, $zero
    ctx->pc = 0x164158u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16415c: 0x220582d  daddu       $t3, $s1, $zero
    ctx->pc = 0x16415cu;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x164160: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x164160u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x164164: 0x24080007  addiu       $t0, $zero, 0x7
    ctx->pc = 0x164164u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x164168: 0x24090016  addiu       $t1, $zero, 0x16
    ctx->pc = 0x164168u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
    // 0x16416c: 0xc058fca  jal         func_163F28
    ctx->pc = 0x16416Cu;
    SET_GPR_U32(ctx, 31, 0x164174u);
    ctx->pc = 0x164170u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16416Cu;
    // 0x164170: 0x240a0007  addiu       $t2, $zero, 0x7 (Delay Slot)
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    ctx->in_delay_slot = false;
    ctx->pc = 0x163F28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x163F28u, 0x16416Cu, 0x164174u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x164174u;
label_164174:
    // 0x164174: 0xafb00000  sw          $s0, 0x0($sp)
    ctx->pc = 0x164174u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 16));
    // 0x164178: 0x40a82d  daddu       $s5, $v0, $zero
    ctx->pc = 0x164178u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16417c: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x16417cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x164180: 0x2e0302d  daddu       $a2, $s7, $zero
    ctx->pc = 0x164180u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x164184: 0x3c0382d  daddu       $a3, $fp, $zero
    ctx->pc = 0x164184u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x164188: 0x220582d  daddu       $t3, $s1, $zero
    ctx->pc = 0x164188u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16418c: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x16418cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x164190: 0x24080008  addiu       $t0, $zero, 0x8
    ctx->pc = 0x164190u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x164194: 0x24090007  addiu       $t1, $zero, 0x7
    ctx->pc = 0x164194u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x164198: 0xc058fca  jal         func_163F28
    ctx->pc = 0x164198u;
    SET_GPR_U32(ctx, 31, 0x1641A0u);
    ctx->pc = 0x16419Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x164198u;
    // 0x16419c: 0x240a0008  addiu       $t2, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x163F28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x163F28u, 0x164198u, 0x1641A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1641A0u;
label_1641a0:
    // 0x1641a0: 0xafb00000  sw          $s0, 0x0($sp)
    ctx->pc = 0x1641a0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 16));
    // 0x1641a4: 0x40b02d  daddu       $s6, $v0, $zero
    ctx->pc = 0x1641a4u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1641a8: 0x3c0202d  daddu       $a0, $fp, $zero
    ctx->pc = 0x1641a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1641ac: 0x2a0302d  daddu       $a2, $s5, $zero
    ctx->pc = 0x1641acu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1641b0: 0x2e0382d  daddu       $a3, $s7, $zero
    ctx->pc = 0x1641b0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1641b4: 0x220582d  daddu       $t3, $s1, $zero
    ctx->pc = 0x1641b4u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1641b8: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x1641b8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1641bc: 0x24080009  addiu       $t0, $zero, 0x9
    ctx->pc = 0x1641bcu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x1641c0: 0x2409000c  addiu       $t1, $zero, 0xC
    ctx->pc = 0x1641c0u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x1641c4: 0xc058fca  jal         func_163F28
    ctx->pc = 0x1641C4u;
    SET_GPR_U32(ctx, 31, 0x1641CCu);
    ctx->pc = 0x1641C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1641C4u;
    // 0x1641c8: 0x240a0009  addiu       $t2, $zero, 0x9 (Delay Slot)
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x163F28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x163F28u, 0x1641C4u, 0x1641CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1641CCu;
label_1641cc:
    // 0x1641cc: 0xafb00000  sw          $s0, 0x0($sp)
    ctx->pc = 0x1641ccu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 16));
    // 0x1641d0: 0x40f02d  daddu       $fp, $v0, $zero
    ctx->pc = 0x1641d0u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1641d4: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x1641d4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1641d8: 0x2c0302d  daddu       $a2, $s6, $zero
    ctx->pc = 0x1641d8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1641dc: 0x2a0382d  daddu       $a3, $s5, $zero
    ctx->pc = 0x1641dcu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1641e0: 0x220582d  daddu       $t3, $s1, $zero
    ctx->pc = 0x1641e0u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1641e4: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x1641e4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1641e8: 0x2408000a  addiu       $t0, $zero, 0xA
    ctx->pc = 0x1641e8u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x1641ec: 0x24090011  addiu       $t1, $zero, 0x11
    ctx->pc = 0x1641ecu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    // 0x1641f0: 0xc058fca  jal         func_163F28
    ctx->pc = 0x1641F0u;
    SET_GPR_U32(ctx, 31, 0x1641F8u);
    ctx->pc = 0x1641F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1641F0u;
    // 0x1641f4: 0x240a000a  addiu       $t2, $zero, 0xA (Delay Slot)
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    ctx->in_delay_slot = false;
    ctx->pc = 0x163F28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x163F28u, 0x1641F0u, 0x1641F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1641F8u;
label_1641f8:
    // 0x1641f8: 0xafb00000  sw          $s0, 0x0($sp)
    ctx->pc = 0x1641f8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 16));
    // 0x1641fc: 0x40b82d  daddu       $s7, $v0, $zero
    ctx->pc = 0x1641fcu;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x164200: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x164200u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x164204: 0x3c0302d  daddu       $a2, $fp, $zero
    ctx->pc = 0x164204u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x164208: 0x2c0382d  daddu       $a3, $s6, $zero
    ctx->pc = 0x164208u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16420c: 0x220582d  daddu       $t3, $s1, $zero
    ctx->pc = 0x16420cu;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x164210: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x164210u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x164214: 0x2408000b  addiu       $t0, $zero, 0xB
    ctx->pc = 0x164214u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x164218: 0x24090016  addiu       $t1, $zero, 0x16
    ctx->pc = 0x164218u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
    // 0x16421c: 0xc058fca  jal         func_163F28
    ctx->pc = 0x16421Cu;
    SET_GPR_U32(ctx, 31, 0x164224u);
    ctx->pc = 0x164220u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16421Cu;
    // 0x164220: 0x240a000b  addiu       $t2, $zero, 0xB (Delay Slot)
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    ctx->in_delay_slot = false;
    ctx->pc = 0x163F28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x163F28u, 0x16421Cu, 0x164224u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x164224u;
label_164224:
    // 0x164224: 0xafb00000  sw          $s0, 0x0($sp)
    ctx->pc = 0x164224u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 16));
    // 0x164228: 0x40a82d  daddu       $s5, $v0, $zero
    ctx->pc = 0x164228u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16422c: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x16422cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x164230: 0x2e0302d  daddu       $a2, $s7, $zero
    ctx->pc = 0x164230u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x164234: 0x3c0382d  daddu       $a3, $fp, $zero
    ctx->pc = 0x164234u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x164238: 0x220582d  daddu       $t3, $s1, $zero
    ctx->pc = 0x164238u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16423c: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x16423cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x164240: 0x2408000c  addiu       $t0, $zero, 0xC
    ctx->pc = 0x164240u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x164244: 0x24090007  addiu       $t1, $zero, 0x7
    ctx->pc = 0x164244u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x164248: 0xc058fca  jal         func_163F28
    ctx->pc = 0x164248u;
    SET_GPR_U32(ctx, 31, 0x164250u);
    ctx->pc = 0x16424Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x164248u;
    // 0x16424c: 0x240a000c  addiu       $t2, $zero, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x163F28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x163F28u, 0x164248u, 0x164250u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x164250u;
label_164250:
    // 0x164250: 0xafb00000  sw          $s0, 0x0($sp)
    ctx->pc = 0x164250u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 16));
    // 0x164254: 0x40b02d  daddu       $s6, $v0, $zero
    ctx->pc = 0x164254u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x164258: 0x3c0202d  daddu       $a0, $fp, $zero
    ctx->pc = 0x164258u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16425c: 0x2a0302d  daddu       $a2, $s5, $zero
    ctx->pc = 0x16425cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x164260: 0x2e0382d  daddu       $a3, $s7, $zero
    ctx->pc = 0x164260u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x164264: 0x220582d  daddu       $t3, $s1, $zero
    ctx->pc = 0x164264u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x164268: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x164268u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16426c: 0x2408000d  addiu       $t0, $zero, 0xD
    ctx->pc = 0x16426cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x164270: 0x2409000c  addiu       $t1, $zero, 0xC
    ctx->pc = 0x164270u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x164274: 0xc058fca  jal         func_163F28
    ctx->pc = 0x164274u;
    SET_GPR_U32(ctx, 31, 0x16427Cu);
    ctx->pc = 0x164278u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x164274u;
    // 0x164278: 0x240a000d  addiu       $t2, $zero, 0xD (Delay Slot)
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    ctx->in_delay_slot = false;
    ctx->pc = 0x163F28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x163F28u, 0x164274u, 0x16427Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16427Cu;
label_16427c:
    // 0x16427c: 0xafb00000  sw          $s0, 0x0($sp)
    ctx->pc = 0x16427cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 16));
    // 0x164280: 0x40f02d  daddu       $fp, $v0, $zero
    ctx->pc = 0x164280u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x164284: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x164284u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x164288: 0x2a0382d  daddu       $a3, $s5, $zero
    ctx->pc = 0x164288u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16428c: 0x2c0302d  daddu       $a2, $s6, $zero
    ctx->pc = 0x16428cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x164290: 0x220582d  daddu       $t3, $s1, $zero
    ctx->pc = 0x164290u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x164294: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x164294u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x164298: 0x2408000e  addiu       $t0, $zero, 0xE
    ctx->pc = 0x164298u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x16429c: 0x24090011  addiu       $t1, $zero, 0x11
    ctx->pc = 0x16429cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    // 0x1642a0: 0xc058fca  jal         func_163F28
    ctx->pc = 0x1642A0u;
    SET_GPR_U32(ctx, 31, 0x1642A8u);
    ctx->pc = 0x1642A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1642A0u;
    // 0x1642a4: 0x240a000e  addiu       $t2, $zero, 0xE (Delay Slot)
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    ctx->in_delay_slot = false;
    ctx->pc = 0x163F28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x163F28u, 0x1642A0u, 0x1642A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1642A8u;
label_1642a8:
    // 0x1642a8: 0xafb00000  sw          $s0, 0x0($sp)
    ctx->pc = 0x1642a8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 16));
    // 0x1642ac: 0x40b82d  daddu       $s7, $v0, $zero
    ctx->pc = 0x1642acu;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1642b0: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x1642b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1642b4: 0x220582d  daddu       $t3, $s1, $zero
    ctx->pc = 0x1642b4u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1642b8: 0x3c0302d  daddu       $a2, $fp, $zero
    ctx->pc = 0x1642b8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1642bc: 0x2c0382d  daddu       $a3, $s6, $zero
    ctx->pc = 0x1642bcu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1642c0: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x1642c0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1642c4: 0x2408000f  addiu       $t0, $zero, 0xF
    ctx->pc = 0x1642c4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x1642c8: 0x24090016  addiu       $t1, $zero, 0x16
    ctx->pc = 0x1642c8u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
    // 0x1642cc: 0xc058fca  jal         func_163F28
    ctx->pc = 0x1642CCu;
    SET_GPR_U32(ctx, 31, 0x1642D4u);
    ctx->pc = 0x1642D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1642CCu;
    // 0x1642d0: 0x240a000f  addiu       $t2, $zero, 0xF (Delay Slot)
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x163F28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x163F28u, 0x1642CCu, 0x1642D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1642D4u;
label_1642d4:
    // 0x1642d4: 0xae560000  sw          $s6, 0x0($s2)
    ctx->pc = 0x1642d4u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 22));
    // 0x1642d8: 0xdfb00020  ld          $s0, 0x20($sp)
    ctx->pc = 0x1642d8u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1642dc: 0xae620000  sw          $v0, 0x0($s3)
    ctx->pc = 0x1642dcu;
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 2));
    // 0x1642e0: 0xdfb10028  ld          $s1, 0x28($sp)
    ctx->pc = 0x1642e0u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1642e4: 0xae970000  sw          $s7, 0x0($s4)
    ctx->pc = 0x1642e4u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 23));
    // 0x1642e8: 0xdfb20030  ld          $s2, 0x30($sp)
    ctx->pc = 0x1642e8u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1642ec: 0x8faf0010  lw          $t7, 0x10($sp)
    ctx->pc = 0x1642ecu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1642f0: 0xdfb30038  ld          $s3, 0x38($sp)
    ctx->pc = 0x1642f0u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x1642f4: 0xadfe0000  sw          $fp, 0x0($t7)
    ctx->pc = 0x1642f4u;
    WRITE32(ADD32(GPR_U32(ctx, 15), 0), GPR_U32(ctx, 30));
    // 0x1642f8: 0xdfb40040  ld          $s4, 0x40($sp)
    ctx->pc = 0x1642f8u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1642fc: 0xdfb50048  ld          $s5, 0x48($sp)
    ctx->pc = 0x1642fcu;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x164300: 0xdfb60050  ld          $s6, 0x50($sp)
    ctx->pc = 0x164300u;
    SET_GPR_U64(ctx, 22, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x164304: 0xdfb70058  ld          $s7, 0x58($sp)
    ctx->pc = 0x164304u;
    SET_GPR_U64(ctx, 23, READ64(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x164308: 0xdfbe0060  ld          $fp, 0x60($sp)
    ctx->pc = 0x164308u;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x16430c: 0xdfbf0068  ld          $ra, 0x68($sp)
    ctx->pc = 0x16430cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 104)));
    // 0x164310: 0x3e00008  jr          $ra
    ctx->pc = 0x164310u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x164314u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x164310u;
        // 0x164314: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x164310u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x164318u;
}
