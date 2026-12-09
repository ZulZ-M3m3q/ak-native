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

// Function: sub_00185820
// Address: 0x185820 - 0x185900
void sub_00185820_0x185820(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00185820_0x185820");
#endif

    switch (ctx->pc) {
        case 0x185870u: goto label_185870;
        case 0x18588cu: goto label_18588c;
        case 0x185890u: goto label_185890;
        case 0x1858a8u: goto label_1858a8;
        case 0x1858d4u: goto label_1858d4;
        case 0x1858dcu: goto label_1858dc;
        default: break;
    }

    ctx->pc = 0x185820u;

    // 0x185820: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x185820u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x185824: 0x3c0f8000  lui         $t7, 0x8000
    ctx->pc = 0x185824u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)32768 << 16));
    // 0x185828: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x185828u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x18582c: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x18582cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x185830: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x185830u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x185834: 0x35ef0025  ori         $t7, $t7, 0x25
    ctx->pc = 0x185834u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)37);
    // 0x185838: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x185838u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x18583c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x18583cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x185840: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x185840u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
    // 0x185844: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x185844u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x185848: 0x10a0001b  beqz        $a1, . + 4 + (0x1B << 2)
    ctx->pc = 0x185848u;
    {
        const bool branch_taken_0x185848 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x18584Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x185848u;
        // 0x18584c: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x185848) {
            ctx->pc = 0x1858B8u;
            goto label_1858b8;
        }
    }
    ctx->pc = 0x185850u;
    // 0x185850: 0x3c0f8000  lui         $t7, 0x8000
    ctx->pc = 0x185850u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)32768 << 16));
    // 0x185854: 0x10800018  beqz        $a0, . + 4 + (0x18 << 2)
    ctx->pc = 0x185854u;
    {
        const bool branch_taken_0x185854 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x185858u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x185854u;
        // 0x185858: 0x35ef0026  ori         $t7, $t7, 0x26 (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)38);
        ctx->in_delay_slot = false;
        if (branch_taken_0x185854) {
            ctx->pc = 0x1858B8u;
            goto label_1858b8;
        }
    }
    ctx->pc = 0x18585Cu;
    // 0x18585c: 0x3c0f0041  lui         $t7, 0x41
    ctx->pc = 0x18585cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)65 << 16));
    // 0x185860: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x185860u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x185864: 0x25eea490  addiu       $t6, $t7, -0x5B70
    ctx->pc = 0x185864u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 15), 4294943888));
    // 0x185868: 0x240dffff  addiu       $t5, $zero, -0x1
    ctx->pc = 0x185868u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x18586c: 0x8dcf0000  lw          $t7, 0x0($t6)
    ctx->pc = 0x18586cu;
    SET_GPR_S32(ctx, 15, (int32_t)FAST_READ32(0x40A490u));
label_185870:
    // 0x185870: 0x15ed001d  bne         $t7, $t5, . + 4 + (0x1D << 2)
    ctx->pc = 0x185870u;
    {
        const bool branch_taken_0x185870 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 13));
        ctx->pc = 0x185874u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x185870u;
        // 0x185874: 0x25ce000c  addiu       $t6, $t6, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x185870) {
            ctx->pc = 0x1858E8u;
            goto label_1858e8;
        }
    }
    ctx->pc = 0x185878u;
    // 0x185878: 0x10800016  beqz        $a0, . + 4 + (0x16 << 2)
    ctx->pc = 0x185878u;
    {
        const bool branch_taken_0x185878 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x18587Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x185878u;
        // 0x18587c: 0x3092ffff  andi        $s2, $a0, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 18, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x185878) {
            ctx->pc = 0x1858D4u;
            goto label_1858d4;
        }
    }
    ctx->pc = 0x185880u;
    // 0x185880: 0x2484ffff  addiu       $a0, $a0, -0x1
    ctx->pc = 0x185880u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967295));
    // 0x185884: 0xc0612e4  jal         func_184B90
    ctx->pc = 0x185884u;
    SET_GPR_U32(ctx, 31, 0x18588Cu);
    ctx->pc = 0x185888u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x185884u;
    // 0x185888: 0x3084ffff  andi        $a0, $a0, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x184B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x184B90u, 0x185884u, 0x18588Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18588Cu;
label_18588c:
    // 0x18588c: 0x3c0f8000  lui         $t7, 0x8000
    ctx->pc = 0x18588cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)32768 << 16));
label_185890:
    // 0x185890: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x185890u;
    {
        const bool branch_taken_0x185890 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x185894u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x185890u;
        // 0x185894: 0x35ef001c  ori         $t7, $t7, 0x1C (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)28);
        ctx->in_delay_slot = false;
        if (branch_taken_0x185890) {
            ctx->pc = 0x1858B8u;
            goto label_1858b8;
        }
    }
    ctx->pc = 0x185898u;
    // 0x185898: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x185898u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18589c: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x18589cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1858a0: 0xc0612f6  jal         func_184BD8
    ctx->pc = 0x1858A0u;
    SET_GPR_U32(ctx, 31, 0x1858A8u);
    ctx->pc = 0x1858A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1858A0u;
    // 0x1858a4: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x184BD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x184BD8u, 0x1858A0u, 0x1858A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1858A8u;
label_1858a8:
    // 0x1858a8: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1858A8u;
    {
        const bool branch_taken_0x1858a8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1858ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1858A8u;
        // 0x1858ac: 0x40782d  daddu       $t7, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1858a8) {
            ctx->pc = 0x1858B8u;
            goto label_1858b8;
        }
    }
    ctx->pc = 0x1858B0u;
    // 0x1858b0: 0xa6320000  sh          $s2, 0x0($s1)
    ctx->pc = 0x1858b0u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 0), (uint16_t)GPR_U32(ctx, 18));
    // 0x1858b4: 0x782d  daddu       $t7, $zero, $zero
    ctx->pc = 0x1858b4u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1858b8:
    // 0x1858b8: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1858b8u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1858bc: 0x1e0102d  daddu       $v0, $t7, $zero
    ctx->pc = 0x1858bcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1858c0: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x1858c0u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1858c4: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x1858c4u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1858c8: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x1858c8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1858cc: 0x3e00008  jr          $ra
    ctx->pc = 0x1858CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1858D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1858CCu;
        // 0x1858d0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1858CCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1858D4u;
label_1858d4:
    // 0x1858d4: 0xc0612c4  jal         func_184B10
    ctx->pc = 0x1858D4u;
    SET_GPR_U32(ctx, 31, 0x1858DCu);
    ctx->pc = 0x184B10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x184B10u, 0x1858D4u, 0x1858DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1858DCu;
label_1858dc:
    // 0x1858dc: 0x1000ffec  b           . + 4 + (-0x14 << 2)
    ctx->pc = 0x1858DCu;
    {
        const bool branch_taken_0x1858dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1858E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1858DCu;
        // 0x1858e0: 0x3c0f8000  lui         $t7, 0x8000 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)32768 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1858dc) {
            ctx->pc = 0x185890u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_185890;
        }
    }
    ctx->pc = 0x1858E4u;
    // 0x1858e4: 0x0  nop
    ctx->pc = 0x1858e4u;
    // NOP
label_1858e8:
    // 0x1858e8: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x1858e8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x1858ec: 0x288f0040  slti        $t7, $a0, 0x40
    ctx->pc = 0x1858ecu;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)64) ? 1 : 0);
    // 0x1858f0: 0x55e0ffdf  bnel        $t7, $zero, . + 4 + (-0x21 << 2)
    ctx->pc = 0x1858F0u;
    {
        const bool branch_taken_0x1858f0 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x1858f0) {
            ctx->pc = 0x1858F4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1858F0u;
            // 0x1858f4: 0x8dcf0000  lw          $t7, 0x0($t6) (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x185870u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_185870;
        }
    }
    ctx->pc = 0x1858F8u;
    // 0x1858f8: 0x1000ffe5  b           . + 4 + (-0x1B << 2)
    ctx->pc = 0x1858F8u;
    {
        const bool branch_taken_0x1858f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1858FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1858F8u;
        // 0x1858fc: 0x3c0f8000  lui         $t7, 0x8000 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)32768 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1858f8) {
            ctx->pc = 0x185890u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_185890;
        }
    }
    ctx->pc = 0x185900u;
}
