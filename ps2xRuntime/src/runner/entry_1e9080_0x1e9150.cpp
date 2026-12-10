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

// Function: entry_1e9080
// Address: 0x1e9080 - 0x1e9150
void entry_1e9080_0x1e9150(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("entry_1e9080_0x1e9150");
#endif

    switch (ctx->pc) {
        case 0x1e908cu: goto label_1e908c;
        case 0x1e909cu: goto label_1e909c;
        case 0x1e90c4u: goto label_1e90c4;
        case 0x1e90d0u: goto label_1e90d0;
        case 0x1e9100u: goto label_1e9100;
        case 0x1e9110u: goto label_1e9110;
        case 0x1e9118u: goto label_1e9118;
        default: break;
    }

    ctx->pc = 0x1e9080u;

    // 0x1e9080: 0x3c160034  lui         $s6, 0x34
    ctx->pc = 0x1e9080u;
    SET_GPR_S32(ctx, 22, (int32_t)((uint32_t)52 << 16));
    // 0x1e9084: 0xc08291c  jal         func_20A470
    ctx->pc = 0x1E9084u;
    SET_GPR_U32(ctx, 31, 0x1E908Cu);
    ctx->pc = 0x1E9088u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E9084u;
    // 0x1e9088: 0x8ec4135c  lw          $a0, 0x135C($s6) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 4956)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20A470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20A470u, 0x1E9084u, 0x1E908Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E908Cu;
label_1e908c:
    // 0x1e908c: 0x4410003  bgez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1E908Cu;
    {
        const bool branch_taken_0x1e908c = (GPR_S64(ctx, 2) >= 0);
        ctx->pc = 0x1E9090u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E908Cu;
        // 0x1e9090: 0x3c020045  lui         $v0, 0x45 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)69 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e908c) {
            ctx->pc = 0x1E909Cu;
            goto label_1e909c;
        }
    }
    ctx->pc = 0x1E9094u;
    // 0x1e9094: 0x10000023  b           . + 4 + (0x23 << 2)
    ctx->pc = 0x1E9094u;
    {
        const bool branch_taken_0x1e9094 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E9098u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E9094u;
        // 0x1e9098: 0x2402ff38  addiu       $v0, $zero, -0xC8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967096));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e9094) {
            ctx->pc = 0x1E9124u;
            goto label_1e9124;
        }
    }
    ctx->pc = 0x1E909Cu;
label_1e909c:
    // 0x1e909c: 0x3c100045  lui         $s0, 0x45
    ctx->pc = 0x1e909cu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)69 << 16));
    // 0x1e90a0: 0x24518340  addiu       $s1, $v0, -0x7CC0
    ctx->pc = 0x1e90a0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 4294935360));
    // 0x1e90a4: 0x261087c0  addiu       $s0, $s0, -0x7840
    ctx->pc = 0x1e90a4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294936512));
    // 0x1e90a8: 0xac548340  sw          $s4, -0x7CC0($v0)
    ctx->pc = 0x1e90a8u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4294935360), GPR_U32(ctx, 20));
    // 0x1e90ac: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x1e90acu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e90b0: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x1e90b0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e90b4: 0xae330018  sw          $s3, 0x18($s1)
    ctx->pc = 0x1e90b4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 24), GPR_U32(ctx, 19));
    // 0x1e90b8: 0xae32000c  sw          $s2, 0xC($s1)
    ctx->pc = 0x1e90b8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 18));
    // 0x1e90bc: 0xc0835be  jal         func_20D6F8
    ctx->pc = 0x1E90BCu;
    SET_GPR_U32(ctx, 31, 0x1E90C4u);
    ctx->pc = 0x1E90C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E90BCu;
    // 0x1e90c0: 0xae30001c  sw          $s0, 0x1C($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 28), GPR_U32(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20D6F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20D6F8u, 0x1E90BCu, 0x1E90C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E90C4u;
label_1e90c4:
    // 0x1e90c4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1e90c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e90c8: 0xc0835be  jal         func_20D6F8
    ctx->pc = 0x1E90C8u;
    SET_GPR_U32(ctx, 31, 0x1E90D0u);
    ctx->pc = 0x1E90CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E90C8u;
    // 0x1e90cc: 0x240500c0  addiu       $a1, $zero, 0xC0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 192));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20D6F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20D6F8u, 0x1E90C8u, 0x1E90D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E90D0u;
label_1e90d0:
    // 0x1e90d0: 0x3c090045  lui         $t1, 0x45
    ctx->pc = 0x1e90d0u;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)69 << 16));
    // 0x1e90d4: 0x3c0b001f  lui         $t3, 0x1F
    ctx->pc = 0x1e90d4u;
    SET_GPR_S32(ctx, 11, (int32_t)((uint32_t)31 << 16));
    // 0x1e90d8: 0xafb00000  sw          $s0, 0x0($sp)
    ctx->pc = 0x1e90d8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 16));
    // 0x1e90dc: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x1e90dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e90e0: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x1e90e0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e90e4: 0x25299880  addiu       $t1, $t1, -0x6780
    ctx->pc = 0x1e90e4u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 4294940800));
    // 0x1e90e8: 0x256b8f88  addiu       $t3, $t3, -0x7078
    ctx->pc = 0x1e90e8u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), 4294938504));
    // 0x1e90ec: 0x24050005  addiu       $a1, $zero, 0x5
    ctx->pc = 0x1e90ecu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x1e90f0: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x1e90f0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1e90f4: 0x24080030  addiu       $t0, $zero, 0x30
    ctx->pc = 0x1e90f4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    // 0x1e90f8: 0xc08384c  jal         func_20E130
    ctx->pc = 0x1E90F8u;
    SET_GPR_U32(ctx, 31, 0x1E9100u);
    ctx->pc = 0x1E90FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E90F8u;
    // 0x1e90fc: 0x240a0004  addiu       $t2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20E130u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20E130u, 0x1E90F8u, 0x1E9100u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E9100u;
label_1e9100:
    // 0x1e9100: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1E9100u;
    {
        const bool branch_taken_0x1e9100 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E9104u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E9100u;
        // 0x1e9104: 0x24020005  addiu       $v0, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e9100) {
            ctx->pc = 0x1E9118u;
            goto label_1e9118;
        }
    }
    ctx->pc = 0x1E9108u;
    // 0x1e9108: 0xc082910  jal         func_20A440
    ctx->pc = 0x1E9108u;
    SET_GPR_U32(ctx, 31, 0x1E9110u);
    ctx->pc = 0x1E910Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E9108u;
    // 0x1e910c: 0x8ec4135c  lw          $a0, 0x135C($s6) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 4956)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20A440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20A440u, 0x1E9108u, 0x1E9110u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E9110u;
label_1e9110:
    // 0x1e9110: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x1E9110u;
    {
        const bool branch_taken_0x1e9110 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E9114u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E9110u;
        // 0x1e9114: 0x2402ffa5  addiu       $v0, $zero, -0x5B (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967205));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e9110) {
            ctx->pc = 0x1E9124u;
            goto label_1e9124;
        }
    }
    ctx->pc = 0x1E9118u;
label_1e9118:
    // 0x1e9118: 0x3c030034  lui         $v1, 0x34
    ctx->pc = 0x1e9118u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)52 << 16));
    // 0x1e911c: 0xac621358  sw          $v0, 0x1358($v1)
    ctx->pc = 0x1e911cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x341358u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x341358u, _value); } while (0);
    // 0x1e9120: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1e9120u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1e9124:
    // 0x1e9124: 0xdfbf0080  ld          $ra, 0x80($sp)
    ctx->pc = 0x1e9124u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x1e9128: 0xdfb60070  ld          $s6, 0x70($sp)
    ctx->pc = 0x1e9128u;
    SET_GPR_U64(ctx, 22, READ64(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x1e912c: 0xdfb50060  ld          $s5, 0x60($sp)
    ctx->pc = 0x1e912cu;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1e9130: 0xdfb40050  ld          $s4, 0x50($sp)
    ctx->pc = 0x1e9130u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1e9134: 0xdfb30040  ld          $s3, 0x40($sp)
    ctx->pc = 0x1e9134u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1e9138: 0xdfb20030  ld          $s2, 0x30($sp)
    ctx->pc = 0x1e9138u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1e913c: 0xdfb10020  ld          $s1, 0x20($sp)
    ctx->pc = 0x1e913cu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1e9140: 0xdfb00010  ld          $s0, 0x10($sp)
    ctx->pc = 0x1e9140u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1e9144: 0x3e00008  jr          $ra
    ctx->pc = 0x1E9144u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1E9148u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E9144u;
        // 0x1e9148: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E9144u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1E914Cu;
    // 0x1e914c: 0x0  nop
    ctx->pc = 0x1e914cu;
    // NOP
    ctx->pc = 0x1e9150u;
}
