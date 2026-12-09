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

// Function: sub_001F0FE8
// Address: 0x1f0fe8 - 0x1f11b0
void sub_001F0FE8_0x1f0fe8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001F0FE8_0x1f0fe8");
#endif

    switch (ctx->pc) {
        case 0x1f1024u: goto label_1f1024;
        case 0x1f1034u: goto label_1f1034;
        case 0x1f105cu: goto label_1f105c;
        case 0x1f1070u: goto label_1f1070;
        case 0x1f1098u: goto label_1f1098;
        case 0x1f10a8u: goto label_1f10a8;
        case 0x1f10d0u: goto label_1f10d0;
        case 0x1f10e0u: goto label_1f10e0;
        case 0x1f1128u: goto label_1f1128;
        case 0x1f113cu: goto label_1f113c;
        case 0x1f1144u: goto label_1f1144;
        case 0x1f114cu: goto label_1f114c;
        case 0x1f1154u: goto label_1f1154;
        case 0x1f1168u: goto label_1f1168;
        case 0x1f1170u: goto label_1f1170;
        case 0x1f1178u: goto label_1f1178;
        case 0x1f1180u: goto label_1f1180;
        case 0x1f1194u: goto label_1f1194;
        case 0x1f11a8u: goto label_1f11a8;
        default: break;
    }

    ctx->pc = 0x1f0fe8u;

    // 0x1f0fe8: 0x240f002e  addiu       $t7, $zero, 0x2E
    ctx->pc = 0x1f0fe8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 46));
    // 0x1f0fec: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x1f0fecu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x1f0ff0: 0xa08f0008  sb          $t7, 0x8($a0)
    ctx->pc = 0x1f0ff0u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 8), (uint8_t)GPR_U32(ctx, 15));
    // 0x1f0ff4: 0xffb00020  sd          $s0, 0x20($sp)
    ctx->pc = 0x1f0ff4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 16));
    // 0x1f0ff8: 0x240f002c  addiu       $t7, $zero, 0x2C
    ctx->pc = 0x1f0ff8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
    // 0x1f0ffc: 0xffb10028  sd          $s1, 0x28($sp)
    ctx->pc = 0x1f0ffcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 17));
    // 0x1f1000: 0xffb20030  sd          $s2, 0x30($sp)
    ctx->pc = 0x1f1000u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 18));
    // 0x1f1004: 0x3c100037  lui         $s0, 0x37
    ctx->pc = 0x1f1004u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)55 << 16));
    // 0x1f1008: 0xa08f0009  sb          $t7, 0x9($a0)
    ctx->pc = 0x1f1008u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 9), (uint8_t)GPR_U32(ctx, 15));
    // 0x1f100c: 0x26103b98  addiu       $s0, $s0, 0x3B98
    ctx->pc = 0x1f100cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 15256));
    // 0x1f1010: 0xffbf0038  sd          $ra, 0x38($sp)
    ctx->pc = 0x1f1010u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 56), GPR_U64(ctx, 31));
    // 0x1f1014: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x1f1014u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f1018: 0x2491000c  addiu       $s1, $a0, 0xC
    ctx->pc = 0x1f1018u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 4), 12));
    // 0x1f101c: 0xc0807e6  jal         func_201F98
    ctx->pc = 0x1F101Cu;
    SET_GPR_U32(ctx, 31, 0x1F1024u);
    ctx->pc = 0x1F1020u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F101Cu;
    // 0x1f1020: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x201F98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x201F98u, 0x1F101Cu, 0x1F1024u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F1024u;
label_1f1024:
    // 0x1f1024: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1f1024u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f1028: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x1f1028u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f102c: 0xc093790  jal         func_24DE40
    ctx->pc = 0x1F102Cu;
    SET_GPR_U32(ctx, 31, 0x1F1034u);
    ctx->pc = 0x1F1030u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F102Cu;
    // 0x1f1030: 0x40302d  daddu       $a2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24DE40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24DE40u, 0x1F102Cu, 0x1F1034u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F1034u;
label_1f1034:
    // 0x1f1034: 0x3c0d0046  lui         $t5, 0x46
    ctx->pc = 0x1f1034u;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)70 << 16));
    // 0x1f1038: 0x26440010  addiu       $a0, $s2, 0x10
    ctx->pc = 0x1f1038u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 16));
    // 0x1f103c: 0x25ad3760  addiu       $t5, $t5, 0x3760
    ctx->pc = 0x1f103cu;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 14176));
    // 0x1f1040: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x1f1040u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f1044: 0x8dae0008  lw          $t6, 0x8($t5)
    ctx->pc = 0x1f1044u;
    SET_GPR_S32(ctx, 14, (int32_t)FAST_READ32(0x463768u));
    // 0x1f1048: 0x25af000c  addiu       $t7, $t5, 0xC
    ctx->pc = 0x1f1048u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 13), 12));
    // 0x1f104c: 0xafaf0000  sw          $t7, 0x0($sp)
    ctx->pc = 0x1f104cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 15));
    // 0x1f1050: 0x25ce0001  addiu       $t6, $t6, 0x1
    ctx->pc = 0x1f1050u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 1));
    // 0x1f1054: 0xc093aa8  jal         func_24EAA0
    ctx->pc = 0x1F1054u;
    SET_GPR_U32(ctx, 31, 0x1F105Cu);
    ctx->pc = 0x1F1058u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F1054u;
    // 0x1f1058: 0xadae0008  sw          $t6, 0x8($t5) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 13), 8), GPR_U32(ctx, 14));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24EAA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24EAA0u, 0x1F1054u, 0x1F105Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F105Cu;
label_1f105c:
    // 0x1f105c: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x1f105cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1f1060: 0x27b10010  addiu       $s1, $sp, 0x10
    ctx->pc = 0x1f1060u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x1f1064: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x1f1064u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f1068: 0xc093508  jal         func_24D420
    ctx->pc = 0x1F1068u;
    SET_GPR_U32(ctx, 31, 0x1F1070u);
    ctx->pc = 0x1F106Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F1068u;
    // 0x1f106c: 0x2484fff4  addiu       $a0, $a0, -0xC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967284));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24D420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24D420u, 0x1F1068u, 0x1F1070u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F1070u;
label_1f1070:
    // 0x1f1070: 0x3c0d0046  lui         $t5, 0x46
    ctx->pc = 0x1f1070u;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)70 << 16));
    // 0x1f1074: 0x26440014  addiu       $a0, $s2, 0x14
    ctx->pc = 0x1f1074u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 20));
    // 0x1f1078: 0x25ad3760  addiu       $t5, $t5, 0x3760
    ctx->pc = 0x1f1078u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 14176));
    // 0x1f107c: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x1f107cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f1080: 0x8dae0008  lw          $t6, 0x8($t5)
    ctx->pc = 0x1f1080u;
    SET_GPR_S32(ctx, 14, (int32_t)FAST_READ32(0x463768u));
    // 0x1f1084: 0x25af000c  addiu       $t7, $t5, 0xC
    ctx->pc = 0x1f1084u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 13), 12));
    // 0x1f1088: 0xafaf0000  sw          $t7, 0x0($sp)
    ctx->pc = 0x1f1088u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 15));
    // 0x1f108c: 0x25ce0001  addiu       $t6, $t6, 0x1
    ctx->pc = 0x1f108cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 1));
    // 0x1f1090: 0xc093aa8  jal         func_24EAA0
    ctx->pc = 0x1F1090u;
    SET_GPR_U32(ctx, 31, 0x1F1098u);
    ctx->pc = 0x1F1094u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F1090u;
    // 0x1f1094: 0xadae0008  sw          $t6, 0x8($t5) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 13), 8), GPR_U32(ctx, 14));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24EAA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24EAA0u, 0x1F1090u, 0x1F1098u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F1098u;
label_1f1098:
    // 0x1f1098: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x1f1098u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1f109c: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x1f109cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f10a0: 0xc093508  jal         func_24D420
    ctx->pc = 0x1F10A0u;
    SET_GPR_U32(ctx, 31, 0x1F10A8u);
    ctx->pc = 0x1F10A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F10A0u;
    // 0x1f10a4: 0x2484fff4  addiu       $a0, $a0, -0xC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967284));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24D420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24D420u, 0x1F10A0u, 0x1F10A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F10A8u;
label_1f10a8:
    // 0x1f10a8: 0x3c0d0046  lui         $t5, 0x46
    ctx->pc = 0x1f10a8u;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)70 << 16));
    // 0x1f10ac: 0x26440018  addiu       $a0, $s2, 0x18
    ctx->pc = 0x1f10acu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 24));
    // 0x1f10b0: 0x25ad3760  addiu       $t5, $t5, 0x3760
    ctx->pc = 0x1f10b0u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 14176));
    // 0x1f10b4: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x1f10b4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f10b8: 0x8dae0008  lw          $t6, 0x8($t5)
    ctx->pc = 0x1f10b8u;
    SET_GPR_S32(ctx, 14, (int32_t)FAST_READ32(0x463768u));
    // 0x1f10bc: 0x25af000c  addiu       $t7, $t5, 0xC
    ctx->pc = 0x1f10bcu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 13), 12));
    // 0x1f10c0: 0xafaf0000  sw          $t7, 0x0($sp)
    ctx->pc = 0x1f10c0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 15));
    // 0x1f10c4: 0x25ce0001  addiu       $t6, $t6, 0x1
    ctx->pc = 0x1f10c4u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 1));
    // 0x1f10c8: 0xc093aa8  jal         func_24EAA0
    ctx->pc = 0x1F10C8u;
    SET_GPR_U32(ctx, 31, 0x1F10D0u);
    ctx->pc = 0x1F10CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F10C8u;
    // 0x1f10cc: 0xadae0008  sw          $t6, 0x8($t5) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 13), 8), GPR_U32(ctx, 14));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24EAA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24EAA0u, 0x1F10C8u, 0x1F10D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F10D0u;
label_1f10d0:
    // 0x1f10d0: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x1f10d0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1f10d4: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x1f10d4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f10d8: 0xc093508  jal         func_24D420
    ctx->pc = 0x1F10D8u;
    SET_GPR_U32(ctx, 31, 0x1F10E0u);
    ctx->pc = 0x1F10DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F10D8u;
    // 0x1f10dc: 0x2484fff4  addiu       $a0, $a0, -0xC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967284));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24D420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24D420u, 0x1F10D8u, 0x1F10E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F10E0u;
label_1f10e0:
    // 0x1f10e0: 0x3c0f0037  lui         $t7, 0x37
    ctx->pc = 0x1f10e0u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)55 << 16));
    // 0x1f10e4: 0xae40001c  sw          $zero, 0x1C($s2)
    ctx->pc = 0x1f10e4u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 28), GPR_U32(ctx, 0));
    // 0x1f10e8: 0x25ee3b50  addiu       $t6, $t7, 0x3B50
    ctx->pc = 0x1f10e8u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 15), 15184));
    // 0x1f10ec: 0x89cb0003  lwl         $t3, 0x3($t6)
    ctx->pc = 0x1f10ecu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 14), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 11) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 11, (int32_t)merged); }
    // 0x1f10f0: 0x99cb0000  lwr         $t3, 0x0($t6)
    ctx->pc = 0x1f10f0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 14), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 11) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 11) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 11, merged64); }
    // 0x1f10f4: 0xaa4b0023  swl         $t3, 0x23($s2)
    ctx->pc = 0x1f10f4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 18), 35); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 11); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x1f10f8: 0xba4b0020  swr         $t3, 0x20($s2)
    ctx->pc = 0x1f10f8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 18), 32); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 11); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x1f10fc: 0xdfb00020  ld          $s0, 0x20($sp)
    ctx->pc = 0x1f10fcu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1f1100: 0x25ee3b50  addiu       $t6, $t7, 0x3B50
    ctx->pc = 0x1f1100u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 15), 15184));
    // 0x1f1104: 0x89cb0003  lwl         $t3, 0x3($t6)
    ctx->pc = 0x1f1104u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 14), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 11) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 11, (int32_t)merged); }
    // 0x1f1108: 0x99cb0000  lwr         $t3, 0x0($t6)
    ctx->pc = 0x1f1108u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 14), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 11) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 11) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 11, merged64); }
    // 0x1f110c: 0xaa4b0027  swl         $t3, 0x27($s2)
    ctx->pc = 0x1f110cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 18), 39); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 11); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x1f1110: 0xba4b0024  swr         $t3, 0x24($s2)
    ctx->pc = 0x1f1110u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 18), 36); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 11); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x1f1114: 0xdfb10028  ld          $s1, 0x28($sp)
    ctx->pc = 0x1f1114u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1f1118: 0xdfb20030  ld          $s2, 0x30($sp)
    ctx->pc = 0x1f1118u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1f111c: 0xdfbf0038  ld          $ra, 0x38($sp)
    ctx->pc = 0x1f111cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x1f1120: 0x3e00008  jr          $ra
    ctx->pc = 0x1F1120u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1F1124u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F1120u;
        // 0x1f1124: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1F1120u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1F1128u;
label_1f1128:
    // 0x1f1128: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1f1128u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f112c: 0x27a50010  addiu       $a1, $sp, 0x10
    ctx->pc = 0x1f112cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x1f1130: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x1f1130u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1f1134: 0xc093508  jal         func_24D420
    ctx->pc = 0x1F1134u;
    SET_GPR_U32(ctx, 31, 0x1F113Cu);
    ctx->pc = 0x1F1138u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F1134u;
    // 0x1f1138: 0x2484fff4  addiu       $a0, $a0, -0xC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967284));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24D420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24D420u, 0x1F1134u, 0x1F113Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F113Cu;
label_1f113c:
    // 0x1f113c: 0x1000001a  b           . + 4 + (0x1A << 2)
    ctx->pc = 0x1F113Cu;
    {
        const bool branch_taken_0x1f113c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F1140u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F113Cu;
        // 0x1f1140: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f113c) {
            ctx->pc = 0x1F11A8u;
            goto label_1f11a8;
        }
    }
    ctx->pc = 0x1F1144u;
label_1f1144:
    // 0x1f1144: 0x10000016  b           . + 4 + (0x16 << 2)
    ctx->pc = 0x1F1144u;
    {
        const bool branch_taken_0x1f1144 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f1144) {
            ctx->pc = 0x1F11A0u;
            goto label_1f11a0;
        }
    }
    ctx->pc = 0x1F114Cu;
label_1f114c:
    // 0x1f114c: 0x10000016  b           . + 4 + (0x16 << 2)
    ctx->pc = 0x1F114Cu;
    {
        const bool branch_taken_0x1f114c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f114c) {
            ctx->pc = 0x1F11A8u;
            goto label_1f11a8;
        }
    }
    ctx->pc = 0x1F1154u;
label_1f1154:
    // 0x1f1154: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1f1154u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f1158: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x1f1158u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f115c: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x1f115cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1f1160: 0xc093508  jal         func_24D420
    ctx->pc = 0x1F1160u;
    SET_GPR_U32(ctx, 31, 0x1F1168u);
    ctx->pc = 0x1F1164u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F1160u;
    // 0x1f1164: 0x2484fff4  addiu       $a0, $a0, -0xC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967284));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24D420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24D420u, 0x1F1160u, 0x1F1168u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F1168u;
label_1f1168:
    // 0x1f1168: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x1F1168u;
    {
        const bool branch_taken_0x1f1168 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F116Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F1168u;
        // 0x1f116c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f1168) {
            ctx->pc = 0x1F11A8u;
            goto label_1f11a8;
        }
    }
    ctx->pc = 0x1F1170u;
label_1f1170:
    // 0x1f1170: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x1F1170u;
    {
        const bool branch_taken_0x1f1170 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f1170) {
            ctx->pc = 0x1F11A0u;
            goto label_1f11a0;
        }
    }
    ctx->pc = 0x1F1178u;
label_1f1178:
    // 0x1f1178: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x1F1178u;
    {
        const bool branch_taken_0x1f1178 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f1178) {
            ctx->pc = 0x1F11A8u;
            goto label_1f11a8;
        }
    }
    ctx->pc = 0x1F1180u;
label_1f1180:
    // 0x1f1180: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1f1180u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f1184: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x1f1184u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f1188: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x1f1188u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1f118c: 0xc093508  jal         func_24D420
    ctx->pc = 0x1F118Cu;
    SET_GPR_U32(ctx, 31, 0x1F1194u);
    ctx->pc = 0x1F1190u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F118Cu;
    // 0x1f1190: 0x2484fff4  addiu       $a0, $a0, -0xC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967284));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24D420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24D420u, 0x1F118Cu, 0x1F1194u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F1194u;
label_1f1194:
    // 0x1f1194: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x1F1194u;
    {
        const bool branch_taken_0x1f1194 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F1198u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F1194u;
        // 0x1f1198: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f1194) {
            ctx->pc = 0x1F11A8u;
            goto label_1f11a8;
        }
    }
    ctx->pc = 0x1F119Cu;
    // 0x1f119c: 0x0  nop
    ctx->pc = 0x1f119cu;
    // NOP
label_1f11a0:
    // 0x1f11a0: 0xc07ae84  jal         func_1EBA10
    ctx->pc = 0x1F11A0u;
    SET_GPR_U32(ctx, 31, 0x1F11A8u);
    ctx->pc = 0x1EBA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EBA10u, 0x1F11A0u, 0x1F11A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F11A8u;
label_1f11a8:
    // 0x1f11a8: 0xc07e820  jal         func_1FA080
    ctx->pc = 0x1F11A8u;
    SET_GPR_U32(ctx, 31, 0x1F11B0u);
    ctx->pc = 0x1FA080u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FA080u, 0x1F11A8u, 0x1F11B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F11B0u;
}
