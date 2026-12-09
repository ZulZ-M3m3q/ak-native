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

// Function: sub_00130910
// Address: 0x130910 - 0x130a68
void sub_00130910_0x130910(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00130910_0x130910");
#endif

    switch (ctx->pc) {
        case 0x130918u: goto label_130918;
        case 0x130948u: goto label_130948;
        case 0x130958u: goto label_130958;
        case 0x130984u: goto label_130984;
        case 0x130994u: goto label_130994;
        case 0x1309a4u: goto label_1309a4;
        case 0x1309b4u: goto label_1309b4;
        case 0x1309c4u: goto label_1309c4;
        case 0x1309d4u: goto label_1309d4;
        case 0x1309e4u: goto label_1309e4;
        case 0x1309f4u: goto label_1309f4;
        case 0x130a04u: goto label_130a04;
        case 0x130a14u: goto label_130a14;
        case 0x130a24u: goto label_130a24;
        case 0x130a34u: goto label_130a34;
        case 0x130a44u: goto label_130a44;
        default: break;
    }

    ctx->pc = 0x130910u;

    // 0x130910: 0x3e00008  jr          $ra
    ctx->pc = 0x130910u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x130910u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x130918u;
label_130918:
    // 0x130918: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x130918u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x13091c: 0x3c0f003d  lui         $t7, 0x3D
    ctx->pc = 0x13091cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)61 << 16));
    // 0x130920: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x130920u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x130924: 0x3c0e0029  lui         $t6, 0x29
    ctx->pc = 0x130924u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)41 << 16));
    // 0x130928: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x130928u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x13092c: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x13092cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x130930: 0x25d0a2d0  addiu       $s0, $t6, -0x5D30
    ctx->pc = 0x130930u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 14), 4294943440));
    // 0x130934: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x130934u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
    // 0x130938: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x130938u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13093c: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x13093cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x130940: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x130940u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x130944: 0x25f33290  addiu       $s3, $t7, 0x3290
    ctx->pc = 0x130944u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 15), 12944));
label_130948:
    // 0x130948: 0x8e050000  lw          $a1, 0x0($s0)
    ctx->pc = 0x130948u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x13094c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x13094cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x130950: 0xc05cb9c  jal         func_172E70
    ctx->pc = 0x130950u;
    SET_GPR_U32(ctx, 31, 0x130958u);
    ctx->pc = 0x130954u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x130950u;
    // 0x130954: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x172E70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x172E70u, 0x130950u, 0x130958u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x130958u;
label_130958:
    // 0x130958: 0x8e0f0004  lw          $t7, 0x4($s0)
    ctx->pc = 0x130958u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x13095c: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x13095cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x130960: 0x531021  addu        $v0, $v0, $s3
    ctx->pc = 0x130960u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 19)));
    // 0x130964: 0x2e2e0006  sltiu       $t6, $s1, 0x6
    ctx->pc = 0x130964u;
    SET_GPR_U64(ctx, 14, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
    // 0x130968: 0xac4f0000  sw          $t7, 0x0($v0)
    ctx->pc = 0x130968u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 15));
    // 0x13096c: 0x15c0fff6  bnez        $t6, . + 4 + (-0xA << 2)
    ctx->pc = 0x13096Cu;
    {
        const bool branch_taken_0x13096c = (GPR_U64(ctx, 14) != GPR_U64(ctx, 0));
        ctx->pc = 0x130970u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13096Cu;
        // 0x130970: 0x26100008  addiu       $s0, $s0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13096c) {
            ctx->pc = 0x130948u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_130948;
        }
    }
    ctx->pc = 0x130974u;
    // 0x130974: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x130974u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
    // 0x130978: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x130978u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13097c: 0xc05ca4a  jal         func_172928
    ctx->pc = 0x13097Cu;
    SET_GPR_U32(ctx, 31, 0x130984u);
    ctx->pc = 0x130980u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13097Cu;
    // 0x130980: 0x24a50888  addiu       $a1, $a1, 0x888 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 2184));
    ctx->in_delay_slot = false;
    ctx->pc = 0x172928u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x172928u, 0x13097Cu, 0x130984u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x130984u;
label_130984:
    // 0x130984: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x130984u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
    // 0x130988: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x130988u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13098c: 0xc05ca5e  jal         func_172978
    ctx->pc = 0x13098Cu;
    SET_GPR_U32(ctx, 31, 0x130994u);
    ctx->pc = 0x130990u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13098Cu;
    // 0x130990: 0x24a50890  addiu       $a1, $a1, 0x890 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 2192));
    ctx->in_delay_slot = false;
    ctx->pc = 0x172978u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x172978u, 0x13098Cu, 0x130994u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x130994u;
label_130994:
    // 0x130994: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x130994u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
    // 0x130998: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x130998u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13099c: 0xc05ca72  jal         func_1729C8
    ctx->pc = 0x13099Cu;
    SET_GPR_U32(ctx, 31, 0x1309A4u);
    ctx->pc = 0x1309A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13099Cu;
    // 0x1309a0: 0x24a50898  addiu       $a1, $a1, 0x898 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 2200));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1729C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1729C8u, 0x13099Cu, 0x1309A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1309A4u;
label_1309a4:
    // 0x1309a4: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x1309a4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
    // 0x1309a8: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x1309a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1309ac: 0xc05ca86  jal         func_172A18
    ctx->pc = 0x1309ACu;
    SET_GPR_U32(ctx, 31, 0x1309B4u);
    ctx->pc = 0x1309B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1309ACu;
    // 0x1309b0: 0x24a508d8  addiu       $a1, $a1, 0x8D8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 2264));
    ctx->in_delay_slot = false;
    ctx->pc = 0x172A18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x172A18u, 0x1309ACu, 0x1309B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1309B4u;
label_1309b4:
    // 0x1309b4: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x1309b4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
    // 0x1309b8: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x1309b8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1309bc: 0xc05ca9a  jal         func_172A68
    ctx->pc = 0x1309BCu;
    SET_GPR_U32(ctx, 31, 0x1309C4u);
    ctx->pc = 0x1309C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1309BCu;
    // 0x1309c0: 0x24a508b0  addiu       $a1, $a1, 0x8B0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 2224));
    ctx->in_delay_slot = false;
    ctx->pc = 0x172A68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x172A68u, 0x1309BCu, 0x1309C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1309C4u;
label_1309c4:
    // 0x1309c4: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x1309c4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
    // 0x1309c8: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x1309c8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1309cc: 0xc05caae  jal         func_172AB8
    ctx->pc = 0x1309CCu;
    SET_GPR_U32(ctx, 31, 0x1309D4u);
    ctx->pc = 0x1309D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1309CCu;
    // 0x1309d0: 0x24a50908  addiu       $a1, $a1, 0x908 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 2312));
    ctx->in_delay_slot = false;
    ctx->pc = 0x172AB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x172AB8u, 0x1309CCu, 0x1309D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1309D4u;
label_1309d4:
    // 0x1309d4: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x1309d4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
    // 0x1309d8: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x1309d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1309dc: 0xc05cac2  jal         func_172B08
    ctx->pc = 0x1309DCu;
    SET_GPR_U32(ctx, 31, 0x1309E4u);
    ctx->pc = 0x1309E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1309DCu;
    // 0x1309e0: 0x24a50910  addiu       $a1, $a1, 0x910 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 2320));
    ctx->in_delay_slot = false;
    ctx->pc = 0x172B08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x172B08u, 0x1309DCu, 0x1309E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1309E4u;
label_1309e4:
    // 0x1309e4: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x1309e4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
    // 0x1309e8: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x1309e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1309ec: 0xc05cad6  jal         func_172B58
    ctx->pc = 0x1309ECu;
    SET_GPR_U32(ctx, 31, 0x1309F4u);
    ctx->pc = 0x1309F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1309ECu;
    // 0x1309f0: 0x24a508b8  addiu       $a1, $a1, 0x8B8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 2232));
    ctx->in_delay_slot = false;
    ctx->pc = 0x172B58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x172B58u, 0x1309ECu, 0x1309F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1309F4u;
label_1309f4:
    // 0x1309f4: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x1309f4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
    // 0x1309f8: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x1309f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1309fc: 0xc05caea  jal         func_172BA8
    ctx->pc = 0x1309FCu;
    SET_GPR_U32(ctx, 31, 0x130A04u);
    ctx->pc = 0x130A00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1309FCu;
    // 0x130a00: 0x24a508c0  addiu       $a1, $a1, 0x8C0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 2240));
    ctx->in_delay_slot = false;
    ctx->pc = 0x172BA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x172BA8u, 0x1309FCu, 0x130A04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x130A04u;
label_130a04:
    // 0x130a04: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x130a04u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
    // 0x130a08: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x130a08u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x130a0c: 0xc05cafe  jal         func_172BF8
    ctx->pc = 0x130A0Cu;
    SET_GPR_U32(ctx, 31, 0x130A14u);
    ctx->pc = 0x130A10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x130A0Cu;
    // 0x130a10: 0x24a508c8  addiu       $a1, $a1, 0x8C8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 2248));
    ctx->in_delay_slot = false;
    ctx->pc = 0x172BF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x172BF8u, 0x130A0Cu, 0x130A14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x130A14u;
label_130a14:
    // 0x130a14: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x130a14u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
    // 0x130a18: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x130a18u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x130a1c: 0xc05cb12  jal         func_172C48
    ctx->pc = 0x130A1Cu;
    SET_GPR_U32(ctx, 31, 0x130A24u);
    ctx->pc = 0x130A20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x130A1Cu;
    // 0x130a20: 0x24a508d0  addiu       $a1, $a1, 0x8D0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 2256));
    ctx->in_delay_slot = false;
    ctx->pc = 0x172C48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x172C48u, 0x130A1Cu, 0x130A24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x130A24u;
label_130a24:
    // 0x130a24: 0x3c050011  lui         $a1, 0x11
    ctx->pc = 0x130a24u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17 << 16));
    // 0x130a28: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x130a28u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x130a2c: 0xc05c996  jal         func_172658
    ctx->pc = 0x130A2Cu;
    SET_GPR_U32(ctx, 31, 0x130A34u);
    ctx->pc = 0x130A30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x130A2Cu;
    // 0x130a30: 0x24a5ba10  addiu       $a1, $a1, -0x45F0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294949392));
    ctx->in_delay_slot = false;
    ctx->pc = 0x172658u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x172658u, 0x130A2Cu, 0x130A34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x130A34u;
label_130a34:
    // 0x130a34: 0x3c050011  lui         $a1, 0x11
    ctx->pc = 0x130a34u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17 << 16));
    // 0x130a38: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x130a38u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x130a3c: 0xc05c9aa  jal         func_1726A8
    ctx->pc = 0x130A3Cu;
    SET_GPR_U32(ctx, 31, 0x130A44u);
    ctx->pc = 0x130A40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x130A3Cu;
    // 0x130a40: 0x24a5bcf8  addiu       $a1, $a1, -0x4308 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294950136));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1726A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1726A8u, 0x130A3Cu, 0x130A44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x130A44u;
label_130a44:
    // 0x130a44: 0xaf9288f0  sw          $s2, -0x7710($gp)
    ctx->pc = 0x130a44u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294936816), GPR_U32(ctx, 18));
    // 0x130a48: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x130a48u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x130a4c: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x130a4cu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x130a50: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x130a50u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x130a54: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x130a54u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x130a58: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x130a58u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x130a5c: 0x3e00008  jr          $ra
    ctx->pc = 0x130A5Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x130A60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x130A5Cu;
        // 0x130a60: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x130A5Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x130A64u;
    // 0x130a64: 0x0  nop
    ctx->pc = 0x130a64u;
    // NOP
    ctx->pc = 0x130a68u;
}
