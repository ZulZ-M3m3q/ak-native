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

// Function: sub_00106888
// Address: 0x106888 - 0x1069c0
void sub_00106888_0x106888(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00106888_0x106888");
#endif

    switch (ctx->pc) {
        case 0x1068acu: goto label_1068ac;
        case 0x106924u: goto label_106924;
        case 0x10693cu: goto label_10693c;
        case 0x106948u: goto label_106948;
        case 0x10695cu: goto label_10695c;
        case 0x106970u: goto label_106970;
        case 0x106978u: goto label_106978;
        case 0x10698cu: goto label_10698c;
        case 0x10699cu: goto label_10699c;
        case 0x1069a4u: goto label_1069a4;
        case 0x1069b8u: goto label_1069b8;
        default: break;
    }

    ctx->pc = 0x106888u;

    // 0x106888: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x106888u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x10688c: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x10688cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x106890: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x106890u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x106894: 0x3c040028  lui         $a0, 0x28
    ctx->pc = 0x106894u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)40 << 16));
    // 0x106898: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x106898u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x10689c: 0x24847c14  addiu       $a0, $a0, 0x7C14
    ctx->pc = 0x10689cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 31764));
    // 0x1068a0: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1068a0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1068a4: 0xc059b40  jal         func_166D00
    ctx->pc = 0x1068A4u;
    SET_GPR_U32(ctx, 31, 0x1068ACu);
    ctx->pc = 0x1068A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1068A4u;
    // 0x1068a8: 0x2406ffff  addiu       $a2, $zero, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x166D00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166D00u, 0x1068A4u, 0x1068ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1068ACu;
label_1068ac:
    // 0x1068ac: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x1068acu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1068b0: 0x10400041  beqz        $v0, . + 4 + (0x41 << 2)
    ctx->pc = 0x1068B0u;
    {
        const bool branch_taken_0x1068b0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1068B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1068B0u;
        // 0x1068b4: 0x240d0001  addiu       $t5, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1068b0) {
            ctx->pc = 0x1069B8u;
            goto label_1069b8;
        }
    }
    ctx->pc = 0x1068B8u;
    // 0x1068b8: 0x3c0f0010  lui         $t7, 0x10
    ctx->pc = 0x1068b8u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)16 << 16));
    // 0x1068bc: 0xa04d0064  sb          $t5, 0x64($v0)
    ctx->pc = 0x1068bcu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 100), (uint8_t)GPR_U32(ctx, 13));
    // 0x1068c0: 0x25ef6050  addiu       $t7, $t7, 0x6050
    ctx->pc = 0x1068c0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 24656));
    // 0x1068c4: 0xa44d0006  sh          $t5, 0x6($v0)
    ctx->pc = 0x1068c4u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 6), (uint16_t)GPR_U32(ctx, 13));
    // 0x1068c8: 0xac4f001c  sw          $t7, 0x1C($v0)
    ctx->pc = 0x1068c8u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 28), GPR_U32(ctx, 15));
    // 0x1068cc: 0x3c0e0010  lui         $t6, 0x10
    ctx->pc = 0x1068ccu;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)16 << 16));
    // 0x1068d0: 0x25ce6378  addiu       $t6, $t6, 0x6378
    ctx->pc = 0x1068d0u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 25464));
    // 0x1068d4: 0xa040003c  sb          $zero, 0x3C($v0)
    ctx->pc = 0x1068d4u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 60), (uint8_t)GPR_U32(ctx, 0));
    // 0x1068d8: 0x3c0f0010  lui         $t7, 0x10
    ctx->pc = 0x1068d8u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)16 << 16));
    // 0x1068dc: 0xac4e0024  sw          $t6, 0x24($v0)
    ctx->pc = 0x1068dcu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 36), GPR_U32(ctx, 14));
    // 0x1068e0: 0x25ef6870  addiu       $t7, $t7, 0x6870
    ctx->pc = 0x1068e0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 26736));
    // 0x1068e4: 0xac400060  sw          $zero, 0x60($v0)
    ctx->pc = 0x1068e4u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 96), GPR_U32(ctx, 0));
    // 0x1068e8: 0xac4f0020  sw          $t7, 0x20($v0)
    ctx->pc = 0x1068e8u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 32), GPR_U32(ctx, 15));
    // 0x1068ec: 0x3c0e0035  lui         $t6, 0x35
    ctx->pc = 0x1068ecu;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)53 << 16));
    // 0x1068f0: 0x25ce37a0  addiu       $t6, $t6, 0x37A0
    ctx->pc = 0x1068f0u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 14240));
    // 0x1068f4: 0xac400070  sw          $zero, 0x70($v0)
    ctx->pc = 0x1068f4u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 112), GPR_U32(ctx, 0));
    // 0x1068f8: 0x240f0036  addiu       $t7, $zero, 0x36
    ctx->pc = 0x1068f8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 54));
    // 0x1068fc: 0xac4e0018  sw          $t6, 0x18($v0)
    ctx->pc = 0x1068fcu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 24), GPR_U32(ctx, 14));
    // 0x106900: 0xac4f0084  sw          $t7, 0x84($v0)
    ctx->pc = 0x106900u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 132), GPR_U32(ctx, 15));
    // 0x106904: 0xac40006c  sw          $zero, 0x6C($v0)
    ctx->pc = 0x106904u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 108), GPR_U32(ctx, 0));
    // 0x106908: 0xac400078  sw          $zero, 0x78($v0)
    ctx->pc = 0x106908u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 120), GPR_U32(ctx, 0));
    // 0x10690c: 0xac400074  sw          $zero, 0x74($v0)
    ctx->pc = 0x10690cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 116), GPR_U32(ctx, 0));
    // 0x106910: 0xac400080  sw          $zero, 0x80($v0)
    ctx->pc = 0x106910u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 128), GPR_U32(ctx, 0));
    // 0x106914: 0xac40007c  sw          $zero, 0x7C($v0)
    ctx->pc = 0x106914u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 124), GPR_U32(ctx, 0));
    // 0x106918: 0xac400068  sw          $zero, 0x68($v0)
    ctx->pc = 0x106918u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 104), GPR_U32(ctx, 0));
    // 0x10691c: 0xc0500da  jal         func_140368
    ctx->pc = 0x10691Cu;
    SET_GPR_U32(ctx, 31, 0x106924u);
    ctx->pc = 0x106920u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10691Cu;
    // 0x106920: 0x8f8480c8  lw          $a0, -0x7F38($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934728)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140368u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140368u, 0x10691Cu, 0x106924u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x106924u;
label_106924:
    // 0x106924: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x106924u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x106928: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x106928u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10692c: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x10692cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x106930: 0x24060003  addiu       $a2, $zero, 0x3
    ctx->pc = 0x106930u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x106934: 0xc071336  jal         func_1C4CD8
    ctx->pc = 0x106934u;
    SET_GPR_U32(ctx, 31, 0x10693Cu);
    ctx->pc = 0x106938u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x106934u;
    // 0x106938: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C4CD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C4CD8u, 0x106934u, 0x10693Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10693Cu;
label_10693c:
    // 0x10693c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x10693cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x106940: 0xc07140c  jal         func_1C5030
    ctx->pc = 0x106940u;
    SET_GPR_U32(ctx, 31, 0x106948u);
    ctx->pc = 0x106944u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x106940u;
    // 0x106944: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C5030u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C5030u, 0x106940u, 0x106948u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x106948u;
label_106948:
    // 0x106948: 0x3c040035  lui         $a0, 0x35
    ctx->pc = 0x106948u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)53 << 16));
    // 0x10694c: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x10694cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x106950: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x106950u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x106954: 0xc059838  jal         func_1660E0
    ctx->pc = 0x106954u;
    SET_GPR_U32(ctx, 31, 0x10695Cu);
    ctx->pc = 0x106958u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x106954u;
    // 0x106958: 0x248437b0  addiu       $a0, $a0, 0x37B0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 14256));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1660E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1660E0u, 0x106954u, 0x10695Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10695Cu;
label_10695c:
    // 0x10695c: 0xae220040  sw          $v0, 0x40($s1)
    ctx->pc = 0x10695cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 64), GPR_U32(ctx, 2));
    // 0x106960: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x106960u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x106964: 0x8c460004  lw          $a2, 0x4($v0)
    ctx->pc = 0x106964u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x106968: 0xc07139f  jal         func_1C4E7C
    ctx->pc = 0x106968u;
    SET_GPR_U32(ctx, 31, 0x106970u);
    ctx->pc = 0x10696Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x106968u;
    // 0x10696c: 0x8c450000  lw          $a1, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C4E7Cu;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C4E7Cu, 0x106968u, 0x106970u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x106970u;
label_106970:
    // 0x106970: 0xc07137f  jal         func_1C4DFC
    ctx->pc = 0x106970u;
    SET_GPR_U32(ctx, 31, 0x106978u);
    ctx->pc = 0x106974u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x106970u;
    // 0x106974: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C4DFCu;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C4DFCu, 0x106970u, 0x106978u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x106978u;
label_106978:
    // 0x106978: 0x8e2f0040  lw          $t7, 0x40($s1)
    ctx->pc = 0x106978u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 64)));
    // 0x10697c: 0x2405000d  addiu       $a1, $zero, 0xD
    ctx->pc = 0x10697cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x106980: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x106980u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x106984: 0xc065a48  jal         func_196920
    ctx->pc = 0x106984u;
    SET_GPR_U32(ctx, 31, 0x10698Cu);
    ctx->pc = 0x106988u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x106984u;
    // 0x106988: 0x8de40000  lw          $a0, 0x0($t7) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x196920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x196920u, 0x106984u, 0x10698Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10698Cu;
label_10698c:
    // 0x10698c: 0x26240044  addiu       $a0, $s1, 0x44
    ctx->pc = 0x10698cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 68));
    // 0x106990: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x106990u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x106994: 0xc07ffb0  jal         func_1FFEC0
    ctx->pc = 0x106994u;
    SET_GPR_U32(ctx, 31, 0x10699Cu);
    ctx->pc = 0x106998u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x106994u;
    // 0x106998: 0x2406001a  addiu       $a2, $zero, 0x1A (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FFEC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FFEC0u, 0x106994u, 0x10699Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10699Cu;
label_10699c:
    // 0x10699c: 0xaf9180cc  sw          $s1, -0x7F34($gp)
    ctx->pc = 0x10699cu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294934732), GPR_U32(ctx, 17));
    // 0x1069a0: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x1069a0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_1069a4:
    // 0x1069a4: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1069a4u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1069a8: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x1069a8u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1069ac: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1069acu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1069b0: 0x3e00008  jr          $ra
    ctx->pc = 0x1069B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1069B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1069B0u;
        // 0x1069b4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1069B0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1069B8u;
label_1069b8:
    // 0x1069b8: 0x1000fffa  b           . + 4 + (-0x6 << 2)
    ctx->pc = 0x1069B8u;
    {
        const bool branch_taken_0x1069b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1069BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1069B8u;
        // 0x1069bc: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1069b8) {
            ctx->pc = 0x1069A4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1069a4;
        }
    }
    ctx->pc = 0x1069C0u;
}
