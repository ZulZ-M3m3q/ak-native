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

// Function: sub_0013D0A0
// Address: 0x13d0a0 - 0x13d160
void sub_0013D0A0_0x13d0a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0013D0A0_0x13d0a0");
#endif

    switch (ctx->pc) {
        case 0x13d0c0u: goto label_13d0c0;
        case 0x13d0e0u: goto label_13d0e0;
        case 0x13d0e4u: goto label_13d0e4;
        case 0x13d100u: goto label_13d100;
        case 0x13d108u: goto label_13d108;
        case 0x13d128u: goto label_13d128;
        case 0x13d130u: goto label_13d130;
        case 0x13d14cu: goto label_13d14c;
        default: break;
    }

    ctx->pc = 0x13d0a0u;

    // 0x13d0a0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x13d0a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x13d0a4: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x13d0a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x13d0a8: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x13d0a8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x13d0ac: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x13d0acu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x13d0b0: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x13d0b0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13d0b4: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x13d0b4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
    // 0x13d0b8: 0xc04f1c8  jal         func_13C720
    ctx->pc = 0x13D0B8u;
    SET_GPR_U32(ctx, 31, 0x13D0C0u);
    ctx->pc = 0x13D0BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13D0B8u;
    // 0x13d0bc: 0xa0902d  daddu       $s2, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13C720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13C720u, 0x13D0B8u, 0x13D0C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13D0C0u;
label_13d0c0:
    // 0x13d0c0: 0x1040000f  beqz        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x13D0C0u;
    {
        const bool branch_taken_0x13d0c0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x13D0C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13D0C0u;
        // 0x13d0c4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13d0c0) {
            ctx->pc = 0x13D100u;
            goto label_13d100;
        }
    }
    ctx->pc = 0x13D0C8u;
    // 0x13d0c8: 0x8c4f0048  lw          $t7, 0x48($v0)
    ctx->pc = 0x13d0c8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 72)));
    // 0x13d0cc: 0x3c040036  lui         $a0, 0x36
    ctx->pc = 0x13d0ccu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)54 << 16));
    // 0x13d0d0: 0x2484f118  addiu       $a0, $a0, -0xEE8
    ctx->pc = 0x13d0d0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294963480));
    // 0x13d0d4: 0x25ef0001  addiu       $t7, $t7, 0x1
    ctx->pc = 0x13d0d4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 1));
    // 0x13d0d8: 0xc0594ae  jal         func_1652B8
    ctx->pc = 0x13D0D8u;
    SET_GPR_U32(ctx, 31, 0x13D0E0u);
    ctx->pc = 0x13D0DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13D0D8u;
    // 0x13d0dc: 0xac4f0048  sw          $t7, 0x48($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 72), GPR_U32(ctx, 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1652B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1652B8u, 0x13D0D8u, 0x13D0E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13D0E0u;
label_13d0e0:
    // 0x13d0e0: 0x782d  daddu       $t7, $zero, $zero
    ctx->pc = 0x13d0e0u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_13d0e4:
    // 0x13d0e4: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x13d0e4u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x13d0e8: 0x1e0102d  daddu       $v0, $t7, $zero
    ctx->pc = 0x13d0e8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13d0ec: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x13d0ecu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x13d0f0: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x13d0f0u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x13d0f4: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x13d0f4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x13d0f8: 0x3e00008  jr          $ra
    ctx->pc = 0x13D0F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x13D0FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13D0F8u;
        // 0x13d0fc: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x13D0F8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x13D100u;
label_13d100:
    // 0x13d100: 0xc04f1ac  jal         func_13C6B0
    ctx->pc = 0x13D100u;
    SET_GPR_U32(ctx, 31, 0x13D108u);
    ctx->pc = 0x13C6B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13C6B0u, 0x13D100u, 0x13D108u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13D108u;
label_13d108:
    // 0x13d108: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x13d108u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13d10c: 0x240fffff  addiu       $t7, $zero, -0x1
    ctx->pc = 0x13d10cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x13d110: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x13d110u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13d114: 0x24060040  addiu       $a2, $zero, 0x40
    ctx->pc = 0x13d114u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x13d118: 0x1040fff2  beqz        $v0, . + 4 + (-0xE << 2)
    ctx->pc = 0x13D118u;
    {
        const bool branch_taken_0x13d118 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x13D11Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13D118u;
        // 0x13d11c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13d118) {
            ctx->pc = 0x13D0E4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_13d0e4;
        }
    }
    ctx->pc = 0x13D120u;
    // 0x13d120: 0xc08090e  jal         func_202438
    ctx->pc = 0x13D120u;
    SET_GPR_U32(ctx, 31, 0x13D128u);
    ctx->pc = 0x202438u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x202438u, 0x13D120u, 0x13D128u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13D128u;
label_13d128:
    // 0x13d128: 0xc0433bc  jal         func_10CEF0
    ctx->pc = 0x13D128u;
    SET_GPR_U32(ctx, 31, 0x13D130u);
    ctx->pc = 0x13D12Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13D128u;
    // 0x13d12c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x10CEF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10CEF0u, 0x13D128u, 0x13D130u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13D130u;
label_13d130:
    // 0x13d130: 0x3c040036  lui         $a0, 0x36
    ctx->pc = 0x13d130u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)54 << 16));
    // 0x13d134: 0xae22004c  sw          $v0, 0x4C($s1)
    ctx->pc = 0x13d134u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 76), GPR_U32(ctx, 2));
    // 0x13d138: 0x240fffff  addiu       $t7, $zero, -0x1
    ctx->pc = 0x13d138u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x13d13c: 0x440ffe9  bltz        $v0, . + 4 + (-0x17 << 2)
    ctx->pc = 0x13D13Cu;
    {
        const bool branch_taken_0x13d13c = (GPR_S64(ctx, 2) < 0);
        ctx->pc = 0x13D140u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13D13Cu;
        // 0x13d140: 0x2484f128  addiu       $a0, $a0, -0xED8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294963496));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13d13c) {
            ctx->pc = 0x13D0E4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_13d0e4;
        }
    }
    ctx->pc = 0x13D144u;
    // 0x13d144: 0xc0594ae  jal         func_1652B8
    ctx->pc = 0x13D144u;
    SET_GPR_U32(ctx, 31, 0x13D14Cu);
    ctx->pc = 0x1652B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1652B8u, 0x13D144u, 0x13D14Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13D14Cu;
label_13d14c:
    // 0x13d14c: 0x8e0f0048  lw          $t7, 0x48($s0)
    ctx->pc = 0x13d14cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 72)));
    // 0x13d150: 0x25ef0001  addiu       $t7, $t7, 0x1
    ctx->pc = 0x13d150u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 1));
    // 0x13d154: 0xae0f0048  sw          $t7, 0x48($s0)
    ctx->pc = 0x13d154u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 72), GPR_U32(ctx, 15));
    // 0x13d158: 0x1000ffe2  b           . + 4 + (-0x1E << 2)
    ctx->pc = 0x13D158u;
    {
        const bool branch_taken_0x13d158 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x13D15Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13D158u;
        // 0x13d15c: 0x240f0001  addiu       $t7, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13d158) {
            ctx->pc = 0x13D0E4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_13d0e4;
        }
    }
    ctx->pc = 0x13D160u;
}
