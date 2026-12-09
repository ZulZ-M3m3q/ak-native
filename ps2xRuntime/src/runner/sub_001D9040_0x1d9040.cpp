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

// Function: sub_001D9040
// Address: 0x1d9040 - 0x1d9188
void sub_001D9040_0x1d9040(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001D9040_0x1d9040");
#endif

    switch (ctx->pc) {
        case 0x1d9074u: goto label_1d9074;
        case 0x1d9080u: goto label_1d9080;
        case 0x1d9088u: goto label_1d9088;
        case 0x1d90d4u: goto label_1d90d4;
        case 0x1d90e8u: goto label_1d90e8;
        case 0x1d910cu: goto label_1d910c;
        case 0x1d9114u: goto label_1d9114;
        case 0x1d913cu: goto label_1d913c;
        case 0x1d9144u: goto label_1d9144;
        case 0x1d9160u: goto label_1d9160;
        case 0x1d9178u: goto label_1d9178;
        case 0x1d9180u: goto label_1d9180;
        default: break;
    }

    ctx->pc = 0x1d9040u;

    // 0x1d9040: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1d9040u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x1d9044: 0x28af0101  slti        $t7, $a1, 0x101
    ctx->pc = 0x1d9044u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)257) ? 1 : 0);
    // 0x1d9048: 0xffb10018  sd          $s1, 0x18($sp)
    ctx->pc = 0x1d9048u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 17));
    // 0x1d904c: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x1d904cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x1d9050: 0xffb20020  sd          $s2, 0x20($sp)
    ctx->pc = 0x1d9050u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 18));
    // 0x1d9054: 0xffb00010  sd          $s0, 0x10($sp)
    ctx->pc = 0x1d9054u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 16));
    // 0x1d9058: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x1d9058u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d905c: 0xffbf0028  sd          $ra, 0x28($sp)
    ctx->pc = 0x1d905cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 31));
    // 0x1d9060: 0x11e00024  beqz        $t7, . + 4 + (0x24 << 2)
    ctx->pc = 0x1D9060u;
    {
        const bool branch_taken_0x1d9060 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D9064u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D9060u;
        // 0x1d9064: 0x80902d  daddu       $s2, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d9060) {
            ctx->pc = 0x1D90F4u;
            goto label_1d90f4;
        }
    }
    ctx->pc = 0x1D9068u;
    // 0x1d9068: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1d9068u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d906c: 0xc0829a8  jal         func_20A6A0
    ctx->pc = 0x1D906Cu;
    SET_GPR_U32(ctx, 31, 0x1D9074u);
    ctx->pc = 0x1D9070u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D906Cu;
    // 0x1d9070: 0x3c100044  lui         $s0, 0x44 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)68 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20A6A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20A6A0u, 0x1D906Cu, 0x1D9074u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D9074u;
label_1d9074:
    // 0x1d9074: 0x3c0f0043  lui         $t7, 0x43
    ctx->pc = 0x1d9074u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)67 << 16));
    // 0x1d9078: 0xc082918  jal         func_20A460
    ctx->pc = 0x1D9078u;
    SET_GPR_U32(ctx, 31, 0x1D9080u);
    ctx->pc = 0x1D907Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D9078u;
    // 0x1d907c: 0x8de40d00  lw          $a0, 0xD00($t7) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 3328)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20A460u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20A460u, 0x1D9078u, 0x1D9080u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D9080u;
label_1d9080:
    // 0x1d9080: 0xc0838cc  jal         func_20E330
    ctx->pc = 0x1D9080u;
    SET_GPR_U32(ctx, 31, 0x1D9088u);
    ctx->pc = 0x1D9084u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D9080u;
    // 0x1d9084: 0x26040f48  addiu       $a0, $s0, 0xF48 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 3912));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20E330u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20E330u, 0x1D9080u, 0x1D9088u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D9088u;
label_1d9088:
    // 0x1d9088: 0x14400020  bnez        $v0, . + 4 + (0x20 << 2)
    ctx->pc = 0x1D9088u;
    {
        const bool branch_taken_0x1d9088 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D908Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D9088u;
        // 0x1d908c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d9088) {
            ctx->pc = 0x1D910Cu;
            goto label_1d910c;
        }
    }
    ctx->pc = 0x1D9090u;
    // 0x1d9090: 0x3c0f0043  lui         $t7, 0x43
    ctx->pc = 0x1d9090u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)67 << 16));
    // 0x1d9094: 0x3c0e0400  lui         $t6, 0x400
    ctx->pc = 0x1d9094u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)1024 << 16));
    // 0x1d9098: 0x25ef0d40  addiu       $t7, $t7, 0xD40
    ctx->pc = 0x1d9098u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 3392));
    // 0x1d909c: 0x112a00  sll         $a1, $s1, 8
    ctx->pc = 0x1d909cu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 17), 8));
    // 0x1d90a0: 0xafaf0000  sw          $t7, 0x0($sp)
    ctx->pc = 0x1d90a0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 15));
    // 0x1d90a4: 0x3c040044  lui         $a0, 0x44
    ctx->pc = 0x1d90a4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)68 << 16));
    // 0x1d90a8: 0x3c090044  lui         $t1, 0x44
    ctx->pc = 0x1d90a8u;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)68 << 16));
    // 0x1d90ac: 0x3c0b001e  lui         $t3, 0x1E
    ctx->pc = 0x1d90acu;
    SET_GPR_S32(ctx, 11, (int32_t)((uint32_t)30 << 16));
    // 0x1d90b0: 0xae2825  or          $a1, $a1, $t6
    ctx->pc = 0x1d90b0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | GPR_U64(ctx, 14));
    // 0x1d90b4: 0x114180  sll         $t0, $s1, 6
    ctx->pc = 0x1d90b4u;
    SET_GPR_S32(ctx, 8, (int32_t)SLL32(GPR_U32(ctx, 17), 6));
    // 0x1d90b8: 0x24840f48  addiu       $a0, $a0, 0xF48
    ctx->pc = 0x1d90b8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 3912));
    // 0x1d90bc: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x1d90bcu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d90c0: 0x25298e40  addiu       $t1, $t1, -0x71C0
    ctx->pc = 0x1d90c0u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 4294938176));
    // 0x1d90c4: 0x256b8a18  addiu       $t3, $t3, -0x75E8
    ctx->pc = 0x1d90c4u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), 4294937112));
    // 0x1d90c8: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1d90c8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d90cc: 0xc08384c  jal         func_20E130
    ctx->pc = 0x1D90CCu;
    SET_GPR_U32(ctx, 31, 0x1D90D4u);
    ctx->pc = 0x1D90D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D90CCu;
    // 0x1d90d0: 0x240a0010  addiu       $t2, $zero, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20E130u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20E130u, 0x1D90CCu, 0x1D90D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D90D4u;
label_1d90d4:
    // 0x1d90d4: 0x3c100044  lui         $s0, 0x44
    ctx->pc = 0x1d90d4u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)68 << 16));
    // 0x1d90d8: 0x3c0f0043  lui         $t7, 0x43
    ctx->pc = 0x1d90d8u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)67 << 16));
    // 0x1d90dc: 0xae020fac  sw          $v0, 0xFAC($s0)
    ctx->pc = 0x1d90dcu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x440FACu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x440FACu, _value); } while (0);
    // 0x1d90e0: 0xc082910  jal         func_20A440
    ctx->pc = 0x1D90E0u;
    SET_GPR_U32(ctx, 31, 0x1D90E8u);
    ctx->pc = 0x1D90E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D90E0u;
    // 0x1d90e4: 0x8de40d00  lw          $a0, 0xD00($t7) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 3328)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20A440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20A440u, 0x1D90E0u, 0x1D90E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D90E8u;
label_1d90e8:
    // 0x1d90e8: 0x8e0f0fac  lw          $t7, 0xFAC($s0)
    ctx->pc = 0x1d90e8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4012)));
    // 0x1d90ec: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1d90ecu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d90f0: 0x22f100a  movz        $v0, $s1, $t7
    ctx->pc = 0x1d90f0u;
    if (GPR_U64(ctx, 15) == 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 17));
label_1d90f4:
    // 0x1d90f4: 0xdfb00010  ld          $s0, 0x10($sp)
    ctx->pc = 0x1d90f4u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1d90f8: 0xdfb10018  ld          $s1, 0x18($sp)
    ctx->pc = 0x1d90f8u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1d90fc: 0xdfb20020  ld          $s2, 0x20($sp)
    ctx->pc = 0x1d90fcu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1d9100: 0xdfbf0028  ld          $ra, 0x28($sp)
    ctx->pc = 0x1d9100u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1d9104: 0x3e00008  jr          $ra
    ctx->pc = 0x1D9104u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1D9108u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D9104u;
        // 0x1d9108: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1D9104u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1D910Cu;
label_1d910c:
    // 0x1d910c: 0xc082d26  jal         func_20B498
    ctx->pc = 0x1D910Cu;
    SET_GPR_U32(ctx, 31, 0x1D9114u);
    ctx->pc = 0x20B498u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20B498u, 0x1D910Cu, 0x1D9114u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D9114u;
label_1d9114:
    // 0x1d9114: 0x1000ffda  b           . + 4 + (-0x26 << 2)
    ctx->pc = 0x1D9114u;
    {
        const bool branch_taken_0x1d9114 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d9114) {
            ctx->pc = 0x1D9080u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d9080;
        }
    }
    ctx->pc = 0x1D911Cu;
    // 0x1d911c: 0x0  nop
    ctx->pc = 0x1d911cu;
    // NOP
    // 0x1d9120: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1d9120u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1d9124: 0x3c0f0043  lui         $t7, 0x43
    ctx->pc = 0x1d9124u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)67 << 16));
    // 0x1d9128: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1d9128u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1d912c: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x1d912cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x1d9130: 0x3c100044  lui         $s0, 0x44
    ctx->pc = 0x1d9130u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)68 << 16));
    // 0x1d9134: 0xc082918  jal         func_20A460
    ctx->pc = 0x1D9134u;
    SET_GPR_U32(ctx, 31, 0x1D913Cu);
    ctx->pc = 0x1D9138u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D9134u;
    // 0x1d9138: 0x8de40d00  lw          $a0, 0xD00($t7) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 3328)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20A460u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20A460u, 0x1D9134u, 0x1D913Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D913Cu;
label_1d913c:
    // 0x1d913c: 0xc0838cc  jal         func_20E330
    ctx->pc = 0x1D913Cu;
    SET_GPR_U32(ctx, 31, 0x1D9144u);
    ctx->pc = 0x1D9140u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D913Cu;
    // 0x1d9140: 0x26040f48  addiu       $a0, $s0, 0xF48 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 3912));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20E330u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20E330u, 0x1D913Cu, 0x1D9144u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D9144u;
label_1d9144:
    // 0x1d9144: 0x1440000c  bnez        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x1D9144u;
    {
        const bool branch_taken_0x1d9144 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D9148u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D9144u;
        // 0x1d9148: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d9144) {
            ctx->pc = 0x1D9178u;
            goto label_1d9178;
        }
    }
    ctx->pc = 0x1D914Cu;
    // 0x1d914c: 0x3c040500  lui         $a0, 0x500
    ctx->pc = 0x1d914cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)1280 << 16));
    // 0x1d9150: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1d9150u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d9154: 0x24060004  addiu       $a2, $zero, 0x4
    ctx->pc = 0x1d9154u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1d9158: 0xc0762f0  jal         func_1D8BC0
    ctx->pc = 0x1D9158u;
    SET_GPR_U32(ctx, 31, 0x1D9160u);
    ctx->pc = 0x1D915Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D9158u;
    // 0x1d915c: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D8BC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D8BC0u, 0x1D9158u, 0x1D9160u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D9160u;
label_1d9160:
    // 0x1d9160: 0x3c0f0043  lui         $t7, 0x43
    ctx->pc = 0x1d9160u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)67 << 16));
    // 0x1d9164: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1d9164u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1d9168: 0x8de40d00  lw          $a0, 0xD00($t7)
    ctx->pc = 0x1d9168u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x430D00u));
    // 0x1d916c: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x1d916cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1d9170: 0x8082910  j           func_20A440
    ctx->pc = 0x1D9170u;
    ctx->pc = 0x1D9174u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D9170u;
    // 0x1d9174: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20A440u;
    sub_0020A440_0x20a440(rdram, ctx, runtime); return;
    ctx->pc = 0x1D9178u;
label_1d9178:
    // 0x1d9178: 0xc082d26  jal         func_20B498
    ctx->pc = 0x1D9178u;
    SET_GPR_U32(ctx, 31, 0x1D9180u);
    ctx->pc = 0x20B498u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20B498u, 0x1D9178u, 0x1D9180u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D9180u;
label_1d9180:
    // 0x1d9180: 0x1000ffee  b           . + 4 + (-0x12 << 2)
    ctx->pc = 0x1D9180u;
    {
        const bool branch_taken_0x1d9180 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d9180) {
            ctx->pc = 0x1D913Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d913c;
        }
    }
    ctx->pc = 0x1D9188u;
}
