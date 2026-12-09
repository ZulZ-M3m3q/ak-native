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

// Function: sub_001EB910
// Address: 0x1eb910 - 0x1eb9e8
void sub_001EB910_0x1eb910(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001EB910_0x1eb910");
#endif

    switch (ctx->pc) {
        case 0x1eb92cu: goto label_1eb92c;
        case 0x1eb934u: goto label_1eb934;
        case 0x1eb940u: goto label_1eb940;
        case 0x1eb948u: goto label_1eb948;
        case 0x1eb95cu: goto label_1eb95c;
        case 0x1eb974u: goto label_1eb974;
        case 0x1eb984u: goto label_1eb984;
        case 0x1eb998u: goto label_1eb998;
        case 0x1eb9a8u: goto label_1eb9a8;
        case 0x1eb9c8u: goto label_1eb9c8;
        case 0x1eb9d0u: goto label_1eb9d0;
        case 0x1eb9d8u: goto label_1eb9d8;
        case 0x1eb9e0u: goto label_1eb9e0;
        default: break;
    }

    ctx->pc = 0x1eb910u;

    // 0x1eb910: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x1eb910u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x1eb914: 0xffb00020  sd          $s0, 0x20($sp)
    ctx->pc = 0x1eb914u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 16));
    // 0x1eb918: 0xffb10028  sd          $s1, 0x28($sp)
    ctx->pc = 0x1eb918u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 17));
    // 0x1eb91c: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x1eb91cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x1eb920: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1eb920u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1eb924: 0xc07c63c  jal         func_1F18F0
    ctx->pc = 0x1EB924u;
    SET_GPR_U32(ctx, 31, 0x1EB92Cu);
    ctx->pc = 0x1EB928u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EB924u;
    // 0x1eb928: 0x2610ffd0  addiu       $s0, $s0, -0x30 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967248));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F18F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F18F0u, 0x1EB924u, 0x1EB92Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EB92Cu;
label_1eb92c:
    // 0x1eb92c: 0xc07ae8a  jal         func_1EBA28
    ctx->pc = 0x1EB92Cu;
    SET_GPR_U32(ctx, 31, 0x1EB934u);
    ctx->pc = 0x1EB930u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EB92Cu;
    // 0x1eb930: 0x8e040008  lw          $a0, 0x8($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EBA28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EBA28u, 0x1EB92Cu, 0x1EB934u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EB934u;
label_1eb934:
    // 0x1eb934: 0x0  nop
    ctx->pc = 0x1eb934u;
    // NOP
    // 0x1eb938: 0xc07c63c  jal         func_1F18F0
    ctx->pc = 0x1EB938u;
    SET_GPR_U32(ctx, 31, 0x1EB940u);
    ctx->pc = 0x1F18F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F18F0u, 0x1EB938u, 0x1EB940u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EB940u;
label_1eb940:
    // 0x1eb940: 0xc07c6dc  jal         func_1F1B70
    ctx->pc = 0x1EB940u;
    SET_GPR_U32(ctx, 31, 0x1EB948u);
    ctx->pc = 0x1F1B70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F1B70u, 0x1EB940u, 0x1EB948u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EB948u;
label_1eb948:
    // 0x1eb948: 0x8c510000  lw          $s1, 0x0($v0)
    ctx->pc = 0x1eb948u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1eb94c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1eb94cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1eb950: 0x8e050020  lw          $a1, 0x20($s0)
    ctx->pc = 0x1eb950u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
    // 0x1eb954: 0xc07acae  jal         func_1EB2B8
    ctx->pc = 0x1EB954u;
    SET_GPR_U32(ctx, 31, 0x1EB95Cu);
    ctx->pc = 0x1EB958u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EB954u;
    // 0x1eb958: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EB2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EB2B8u, 0x1EB954u, 0x1EB95Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EB95Cu;
label_1eb95c:
    // 0x1eb95c: 0x8e0f0024  lw          $t7, 0x24($s0)
    ctx->pc = 0x1eb95cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
    // 0x1eb960: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x1eb960u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1eb964: 0x8e060018  lw          $a2, 0x18($s0)
    ctx->pc = 0x1eb964u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
    // 0x1eb968: 0x8e250000  lw          $a1, 0x0($s1)
    ctx->pc = 0x1eb968u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x1eb96c: 0xc07ad06  jal         func_1EB418
    ctx->pc = 0x1EB96Cu;
    SET_GPR_U32(ctx, 31, 0x1EB974u);
    ctx->pc = 0x1EB970u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EB96Cu;
    // 0x1eb970: 0xafaf0008  sw          $t7, 0x8($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EB418u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EB418u, 0x1EB96Cu, 0x1EB974u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EB974u;
label_1eb974:
    // 0x1eb974: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1EB974u;
    {
        const bool branch_taken_0x1eb974 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EB978u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EB974u;
        // 0x1eb978: 0x3c0f0035  lui         $t7, 0x35 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1eb974) {
            ctx->pc = 0x1EB984u;
            goto label_1eb984;
        }
    }
    ctx->pc = 0x1EB97Cu;
    // 0x1eb97c: 0xc07aed2  jal         func_1EBB48
    ctx->pc = 0x1EB97Cu;
    SET_GPR_U32(ctx, 31, 0x1EB984u);
    ctx->pc = 0x1EBB48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EBB48u, 0x1EB97Cu, 0x1EB984u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EB984u;
label_1eb984:
    // 0x1eb984: 0x8e060018  lw          $a2, 0x18($s0)
    ctx->pc = 0x1eb984u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
    // 0x1eb988: 0x25f19878  addiu       $s1, $t7, -0x6788
    ctx->pc = 0x1eb988u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 15), 4294940792));
    // 0x1eb98c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x1eb98cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1eb990: 0xc07ad06  jal         func_1EB418
    ctx->pc = 0x1EB990u;
    SET_GPR_U32(ctx, 31, 0x1EB998u);
    ctx->pc = 0x1EB994u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EB990u;
    // 0x1eb994: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EB418u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EB418u, 0x1EB990u, 0x1EB998u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EB998u;
label_1eb998:
    // 0x1eb998: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x1EB998u;
    {
        const bool branch_taken_0x1eb998 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1eb998) {
            ctx->pc = 0x1EB9C8u;
            goto label_1eb9c8;
        }
    }
    ctx->pc = 0x1EB9A0u;
    // 0x1eb9a0: 0xc07ab56  jal         func_1EAD58
    ctx->pc = 0x1EB9A0u;
    SET_GPR_U32(ctx, 31, 0x1EB9A8u);
    ctx->pc = 0x1EB9A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EB9A0u;
    // 0x1eb9a4: 0x24040004  addiu       $a0, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EAD58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EAD58u, 0x1EB9A0u, 0x1EB9A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EB9A8u;
label_1eb9a8:
    // 0x1eb9a8: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x1eb9a8u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
    // 0x1eb9ac: 0x3c06001f  lui         $a2, 0x1F
    ctx->pc = 0x1eb9acu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)31 << 16));
    // 0x1eb9b0: 0x25ef9970  addiu       $t7, $t7, -0x6690
    ctx->pc = 0x1eb9b0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294941040));
    // 0x1eb9b4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1eb9b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1eb9b8: 0xac4f0000  sw          $t7, 0x0($v0)
    ctx->pc = 0x1eb9b8u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 15));
    // 0x1eb9bc: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x1eb9bcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1eb9c0: 0xc07aeb4  jal         func_1EBAD0
    ctx->pc = 0x1EB9C0u;
    SET_GPR_U32(ctx, 31, 0x1EB9C8u);
    ctx->pc = 0x1EB9C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EB9C0u;
    // 0x1eb9c4: 0x24c6af58  addiu       $a2, $a2, -0x50A8 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294946648));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EBAD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EBAD0u, 0x1EB9C0u, 0x1EB9C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EB9C8u;
label_1eb9c8:
    // 0x1eb9c8: 0xc07ae7a  jal         func_1EB9E8
    ctx->pc = 0x1EB9C8u;
    SET_GPR_U32(ctx, 31, 0x1EB9D0u);
    ctx->pc = 0x1EB9CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EB9C8u;
    // 0x1eb9cc: 0x8e04000c  lw          $a0, 0xC($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EB9E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EB9E8u, 0x1EB9C8u, 0x1EB9D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EB9D0u;
label_1eb9d0:
    // 0x1eb9d0: 0xc07c654  jal         func_1F1950
    ctx->pc = 0x1EB9D0u;
    SET_GPR_U32(ctx, 31, 0x1EB9D8u);
    ctx->pc = 0x1EB9D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EB9D0u;
    // 0x1eb9d4: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F1950u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F1950u, 0x1EB9D0u, 0x1EB9D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EB9D8u;
label_1eb9d8:
    // 0x1eb9d8: 0xc07c654  jal         func_1F1950
    ctx->pc = 0x1EB9D8u;
    SET_GPR_U32(ctx, 31, 0x1EB9E0u);
    ctx->pc = 0x1F1950u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F1950u, 0x1EB9D8u, 0x1EB9E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EB9E0u;
label_1eb9e0:
    // 0x1eb9e0: 0xc07e820  jal         func_1FA080
    ctx->pc = 0x1EB9E0u;
    SET_GPR_U32(ctx, 31, 0x1EB9E8u);
    ctx->pc = 0x1EB9E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EB9E0u;
    // 0x1eb9e4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FA080u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FA080u, 0x1EB9E0u, 0x1EB9E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EB9E8u;
}
