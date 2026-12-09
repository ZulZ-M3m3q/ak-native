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

// Function: sub_0012DFD8
// Address: 0x12dfd8 - 0x12e130
void sub_0012DFD8_0x12dfd8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0012DFD8_0x12dfd8");
#endif

    switch (ctx->pc) {
        case 0x12dfe0u: goto label_12dfe0;
        case 0x12e010u: goto label_12e010;
        case 0x12e020u: goto label_12e020;
        case 0x12e04cu: goto label_12e04c;
        case 0x12e05cu: goto label_12e05c;
        case 0x12e06cu: goto label_12e06c;
        case 0x12e07cu: goto label_12e07c;
        case 0x12e08cu: goto label_12e08c;
        case 0x12e09cu: goto label_12e09c;
        case 0x12e0acu: goto label_12e0ac;
        case 0x12e0bcu: goto label_12e0bc;
        case 0x12e0ccu: goto label_12e0cc;
        case 0x12e0dcu: goto label_12e0dc;
        case 0x12e0ecu: goto label_12e0ec;
        case 0x12e0fcu: goto label_12e0fc;
        case 0x12e10cu: goto label_12e10c;
        default: break;
    }

    ctx->pc = 0x12dfd8u;

    // 0x12dfd8: 0x3e00008  jr          $ra
    ctx->pc = 0x12DFD8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x12DFD8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x12DFE0u;
label_12dfe0:
    // 0x12dfe0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x12dfe0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x12dfe4: 0x3c0f003d  lui         $t7, 0x3D
    ctx->pc = 0x12dfe4u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)61 << 16));
    // 0x12dfe8: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x12dfe8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x12dfec: 0x3c0e0029  lui         $t6, 0x29
    ctx->pc = 0x12dfecu;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)41 << 16));
    // 0x12dff0: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x12dff0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x12dff4: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x12dff4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x12dff8: 0x25d09f78  addiu       $s0, $t6, -0x6088
    ctx->pc = 0x12dff8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 14), 4294942584));
    // 0x12dffc: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x12dffcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
    // 0x12e000: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x12e000u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12e004: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x12e004u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x12e008: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x12e008u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12e00c: 0x25f330d0  addiu       $s3, $t7, 0x30D0
    ctx->pc = 0x12e00cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 15), 12496));
label_12e010:
    // 0x12e010: 0x8e050000  lw          $a1, 0x0($s0)
    ctx->pc = 0x12e010u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x12e014: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x12e014u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12e018: 0xc05cb9c  jal         func_172E70
    ctx->pc = 0x12E018u;
    SET_GPR_U32(ctx, 31, 0x12E020u);
    ctx->pc = 0x12E01Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12E018u;
    // 0x12e01c: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x172E70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x172E70u, 0x12E018u, 0x12E020u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12E020u;
label_12e020:
    // 0x12e020: 0x8e0f0004  lw          $t7, 0x4($s0)
    ctx->pc = 0x12e020u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x12e024: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x12e024u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x12e028: 0x531021  addu        $v0, $v0, $s3
    ctx->pc = 0x12e028u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 19)));
    // 0x12e02c: 0x2e2e0004  sltiu       $t6, $s1, 0x4
    ctx->pc = 0x12e02cu;
    SET_GPR_U64(ctx, 14, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)4) ? 1 : 0);
    // 0x12e030: 0xac4f0000  sw          $t7, 0x0($v0)
    ctx->pc = 0x12e030u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 15));
    // 0x12e034: 0x15c0fff6  bnez        $t6, . + 4 + (-0xA << 2)
    ctx->pc = 0x12E034u;
    {
        const bool branch_taken_0x12e034 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 0));
        ctx->pc = 0x12E038u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12E034u;
        // 0x12e038: 0x26100008  addiu       $s0, $s0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12e034) {
            ctx->pc = 0x12E010u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_12e010;
        }
    }
    ctx->pc = 0x12E03Cu;
    // 0x12e03c: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x12e03cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
    // 0x12e040: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x12e040u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12e044: 0xc05ca4a  jal         func_172928
    ctx->pc = 0x12E044u;
    SET_GPR_U32(ctx, 31, 0x12E04Cu);
    ctx->pc = 0x12E048u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12E044u;
    // 0x12e048: 0x24a5df60  addiu       $a1, $a1, -0x20A0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294958944));
    ctx->in_delay_slot = false;
    ctx->pc = 0x172928u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x172928u, 0x12E044u, 0x12E04Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12E04Cu;
label_12e04c:
    // 0x12e04c: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x12e04cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
    // 0x12e050: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x12e050u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12e054: 0xc05ca5e  jal         func_172978
    ctx->pc = 0x12E054u;
    SET_GPR_U32(ctx, 31, 0x12E05Cu);
    ctx->pc = 0x12E058u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12E054u;
    // 0x12e058: 0x24a5df68  addiu       $a1, $a1, -0x2098 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294958952));
    ctx->in_delay_slot = false;
    ctx->pc = 0x172978u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x172978u, 0x12E054u, 0x12E05Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12E05Cu;
label_12e05c:
    // 0x12e05c: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x12e05cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
    // 0x12e060: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x12e060u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12e064: 0xc05ca72  jal         func_1729C8
    ctx->pc = 0x12E064u;
    SET_GPR_U32(ctx, 31, 0x12E06Cu);
    ctx->pc = 0x12E068u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12E064u;
    // 0x12e068: 0x24a5df70  addiu       $a1, $a1, -0x2090 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294958960));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1729C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1729C8u, 0x12E064u, 0x12E06Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12E06Cu;
label_12e06c:
    // 0x12e06c: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x12e06cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
    // 0x12e070: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x12e070u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12e074: 0xc05ca86  jal         func_172A18
    ctx->pc = 0x12E074u;
    SET_GPR_U32(ctx, 31, 0x12E07Cu);
    ctx->pc = 0x12E078u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12E074u;
    // 0x12e078: 0x24a5dfa0  addiu       $a1, $a1, -0x2060 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294959008));
    ctx->in_delay_slot = false;
    ctx->pc = 0x172A18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x172A18u, 0x12E074u, 0x12E07Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12E07Cu;
label_12e07c:
    // 0x12e07c: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x12e07cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
    // 0x12e080: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x12e080u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12e084: 0xc05ca9a  jal         func_172A68
    ctx->pc = 0x12E084u;
    SET_GPR_U32(ctx, 31, 0x12E08Cu);
    ctx->pc = 0x12E088u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12E084u;
    // 0x12e088: 0x24a5df78  addiu       $a1, $a1, -0x2088 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294958968));
    ctx->in_delay_slot = false;
    ctx->pc = 0x172A68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x172A68u, 0x12E084u, 0x12E08Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12E08Cu;
label_12e08c:
    // 0x12e08c: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x12e08cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
    // 0x12e090: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x12e090u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12e094: 0xc05caae  jal         func_172AB8
    ctx->pc = 0x12E094u;
    SET_GPR_U32(ctx, 31, 0x12E09Cu);
    ctx->pc = 0x12E098u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12E094u;
    // 0x12e098: 0x24a5dfd0  addiu       $a1, $a1, -0x2030 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294959056));
    ctx->in_delay_slot = false;
    ctx->pc = 0x172AB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x172AB8u, 0x12E094u, 0x12E09Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12E09Cu;
label_12e09c:
    // 0x12e09c: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x12e09cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
    // 0x12e0a0: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x12e0a0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12e0a4: 0xc05cac2  jal         func_172B08
    ctx->pc = 0x12E0A4u;
    SET_GPR_U32(ctx, 31, 0x12E0ACu);
    ctx->pc = 0x12E0A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12E0A4u;
    // 0x12e0a8: 0x24a5dfd8  addiu       $a1, $a1, -0x2028 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294959064));
    ctx->in_delay_slot = false;
    ctx->pc = 0x172B08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x172B08u, 0x12E0A4u, 0x12E0ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12E0ACu;
label_12e0ac:
    // 0x12e0ac: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x12e0acu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
    // 0x12e0b0: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x12e0b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12e0b4: 0xc05cad6  jal         func_172B58
    ctx->pc = 0x12E0B4u;
    SET_GPR_U32(ctx, 31, 0x12E0BCu);
    ctx->pc = 0x12E0B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12E0B4u;
    // 0x12e0b8: 0x24a5df80  addiu       $a1, $a1, -0x2080 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294958976));
    ctx->in_delay_slot = false;
    ctx->pc = 0x172B58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x172B58u, 0x12E0B4u, 0x12E0BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12E0BCu;
label_12e0bc:
    // 0x12e0bc: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x12e0bcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
    // 0x12e0c0: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x12e0c0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12e0c4: 0xc05caea  jal         func_172BA8
    ctx->pc = 0x12E0C4u;
    SET_GPR_U32(ctx, 31, 0x12E0CCu);
    ctx->pc = 0x12E0C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12E0C4u;
    // 0x12e0c8: 0x24a5df88  addiu       $a1, $a1, -0x2078 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294958984));
    ctx->in_delay_slot = false;
    ctx->pc = 0x172BA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x172BA8u, 0x12E0C4u, 0x12E0CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12E0CCu;
label_12e0cc:
    // 0x12e0cc: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x12e0ccu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
    // 0x12e0d0: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x12e0d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12e0d4: 0xc05cafe  jal         func_172BF8
    ctx->pc = 0x12E0D4u;
    SET_GPR_U32(ctx, 31, 0x12E0DCu);
    ctx->pc = 0x12E0D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12E0D4u;
    // 0x12e0d8: 0x24a5df90  addiu       $a1, $a1, -0x2070 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294958992));
    ctx->in_delay_slot = false;
    ctx->pc = 0x172BF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x172BF8u, 0x12E0D4u, 0x12E0DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12E0DCu;
label_12e0dc:
    // 0x12e0dc: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x12e0dcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
    // 0x12e0e0: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x12e0e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12e0e4: 0xc05cb12  jal         func_172C48
    ctx->pc = 0x12E0E4u;
    SET_GPR_U32(ctx, 31, 0x12E0ECu);
    ctx->pc = 0x12E0E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12E0E4u;
    // 0x12e0e8: 0x24a5df98  addiu       $a1, $a1, -0x2068 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294959000));
    ctx->in_delay_slot = false;
    ctx->pc = 0x172C48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x172C48u, 0x12E0E4u, 0x12E0ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12E0ECu;
label_12e0ec:
    // 0x12e0ec: 0x3c050011  lui         $a1, 0x11
    ctx->pc = 0x12e0ecu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17 << 16));
    // 0x12e0f0: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x12e0f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12e0f4: 0xc05c996  jal         func_172658
    ctx->pc = 0x12E0F4u;
    SET_GPR_U32(ctx, 31, 0x12E0FCu);
    ctx->pc = 0x12E0F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12E0F4u;
    // 0x12e0f8: 0x24a5bbb0  addiu       $a1, $a1, -0x4450 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294949808));
    ctx->in_delay_slot = false;
    ctx->pc = 0x172658u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x172658u, 0x12E0F4u, 0x12E0FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12E0FCu;
label_12e0fc:
    // 0x12e0fc: 0x3c050011  lui         $a1, 0x11
    ctx->pc = 0x12e0fcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17 << 16));
    // 0x12e100: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x12e100u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12e104: 0xc05c9aa  jal         func_1726A8
    ctx->pc = 0x12E104u;
    SET_GPR_U32(ctx, 31, 0x12E10Cu);
    ctx->pc = 0x12E108u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12E104u;
    // 0x12e108: 0x24a5bcf8  addiu       $a1, $a1, -0x4308 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294950136));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1726A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1726A8u, 0x12E104u, 0x12E10Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12E10Cu;
label_12e10c:
    // 0x12e10c: 0xaf928870  sw          $s2, -0x7790($gp)
    ctx->pc = 0x12e10cu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294936688), GPR_U32(ctx, 18));
    // 0x12e110: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x12e110u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x12e114: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x12e114u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x12e118: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x12e118u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x12e11c: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x12e11cu;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x12e120: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x12e120u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x12e124: 0x3e00008  jr          $ra
    ctx->pc = 0x12E124u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x12E128u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12E124u;
        // 0x12e128: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x12E124u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x12E12Cu;
    // 0x12e12c: 0x0  nop
    ctx->pc = 0x12e12cu;
    // NOP
    ctx->pc = 0x12e130u;
}
