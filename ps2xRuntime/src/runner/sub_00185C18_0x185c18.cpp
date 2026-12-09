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

// Function: sub_00185C18
// Address: 0x185c18 - 0x186080
void sub_00185C18_0x185c18(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00185C18_0x185c18");
#endif

    switch (ctx->pc) {
        case 0x185c50u: goto label_185c50;
        case 0x185c80u: goto label_185c80;
        case 0x185ce0u: goto label_185ce0;
        case 0x185d3cu: goto label_185d3c;
        case 0x185d68u: goto label_185d68;
        case 0x185d94u: goto label_185d94;
        case 0x185dc0u: goto label_185dc0;
        case 0x185de0u: goto label_185de0;
        case 0x185e20u: goto label_185e20;
        case 0x185e58u: goto label_185e58;
        case 0x185e98u: goto label_185e98;
        case 0x185ed0u: goto label_185ed0;
        case 0x185f10u: goto label_185f10;
        case 0x185f50u: goto label_185f50;
        case 0x185fc0u: goto label_185fc0;
        case 0x185fd4u: goto label_185fd4;
        case 0x185ff8u: goto label_185ff8;
        case 0x186018u: goto label_186018;
        case 0x186038u: goto label_186038;
        case 0x186050u: goto label_186050;
        default: break;
    }

    ctx->pc = 0x185c18u;

    // 0x185c18: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x185c18u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x185c1c: 0x3084ffff  andi        $a0, $a0, 0xFFFF
    ctx->pc = 0x185c1cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x185c20: 0x2c8f0040  sltiu       $t7, $a0, 0x40
    ctx->pc = 0x185c20u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)64) ? 1 : 0);
    // 0x185c24: 0x11e00008  beqz        $t7, . + 4 + (0x8 << 2)
    ctx->pc = 0x185C24u;
    {
        const bool branch_taken_0x185c24 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x185C28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x185C24u;
        // 0x185c28: 0x3442001f  ori         $v0, $v0, 0x1F (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)31);
        ctx->in_delay_slot = false;
        if (branch_taken_0x185c24) {
            ctx->pc = 0x185C48u;
            goto label_185c48;
        }
    }
    ctx->pc = 0x185C2Cu;
    // 0x185c2c: 0x240f0014  addiu       $t7, $zero, 0x14
    ctx->pc = 0x185c2cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x185c30: 0x3c0e0041  lui         $t6, 0x41
    ctx->pc = 0x185c30u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)65 << 16));
    // 0x185c34: 0x8f7818  mult        $t7, $a0, $t7
    ctx->pc = 0x185c34u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 15, (int32_t)result); }
    // 0x185c38: 0x25cea810  addiu       $t6, $t6, -0x57F0
    ctx->pc = 0x185c38u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294944784));
    // 0x185c3c: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x185c3cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x185c40: 0x1ee7821  addu        $t7, $t7, $t6
    ctx->pc = 0x185c40u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
    // 0x185c44: 0xade50000  sw          $a1, 0x0($t7)
    ctx->pc = 0x185c44u;
    WRITE32(ADD32(GPR_U32(ctx, 15), 0), GPR_U32(ctx, 5));
label_185c48:
    // 0x185c48: 0x3e00008  jr          $ra
    ctx->pc = 0x185C48u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x185C48u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x185C50u;
label_185c50:
    // 0x185c50: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x185c50u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x185c54: 0x3c0d8000  lui         $t5, 0x8000
    ctx->pc = 0x185c54u;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)32768 << 16));
    // 0x185c58: 0xffb00010  sd          $s0, 0x10($sp)
    ctx->pc = 0x185c58u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 16));
    // 0x185c5c: 0x3084ffff  andi        $a0, $a0, 0xFFFF
    ctx->pc = 0x185c5cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x185c60: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x185c60u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
    // 0x185c64: 0x30a5ffff  andi        $a1, $a1, 0xFFFF
    ctx->pc = 0x185c64u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    // 0x185c68: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x185c68u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x185c6c: 0x35ad0039  ori         $t5, $t5, 0x39
    ctx->pc = 0x185c6cu;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) | (uint64_t)(uint16_t)57);
    // 0x185c70: 0x12000009  beqz        $s0, . + 4 + (0x9 << 2)
    ctx->pc = 0x185C70u;
    {
        const bool branch_taken_0x185c70 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x185C74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x185C70u;
        // 0x185c74: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x185c70) {
            ctx->pc = 0x185C98u;
            goto label_185c98;
        }
    }
    ctx->pc = 0x185C78u;
    // 0x185c78: 0xc0615b0  jal         func_1856C0
    ctx->pc = 0x185C78u;
    SET_GPR_U32(ctx, 31, 0x185C80u);
    ctx->pc = 0x1856C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1856C0u, 0x185C78u, 0x185C80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x185C80u;
label_185c80:
    // 0x185c80: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x185C80u;
    {
        const bool branch_taken_0x185c80 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x185C84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x185C80u;
        // 0x185c84: 0x40682d  daddu       $t5, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x185c80) {
            ctx->pc = 0x185C98u;
            goto label_185c98;
        }
    }
    ctx->pc = 0x185C88u;
    // 0x185c88: 0x8faf0000  lw          $t7, 0x0($sp)
    ctx->pc = 0x185c88u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x185c8c: 0x682d  daddu       $t5, $zero, $zero
    ctx->pc = 0x185c8cu;
    SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x185c90: 0x8dee003c  lw          $t6, 0x3C($t7)
    ctx->pc = 0x185c90u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 60)));
    // 0x185c94: 0xae0e0000  sw          $t6, 0x0($s0)
    ctx->pc = 0x185c94u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 14));
label_185c98:
    // 0x185c98: 0xdfb00010  ld          $s0, 0x10($sp)
    ctx->pc = 0x185c98u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x185c9c: 0x1a0102d  daddu       $v0, $t5, $zero
    ctx->pc = 0x185c9cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 13) + (uint64_t)GPR_U64(ctx, 0));
    // 0x185ca0: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x185ca0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x185ca4: 0x3e00008  jr          $ra
    ctx->pc = 0x185CA4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x185CA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x185CA4u;
        // 0x185ca8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x185CA4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x185CACu;
    // 0x185cac: 0x0  nop
    ctx->pc = 0x185cacu;
    // NOP
    // 0x185cb0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x185cb0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x185cb4: 0x3c0d8000  lui         $t5, 0x8000
    ctx->pc = 0x185cb4u;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)32768 << 16));
    // 0x185cb8: 0xffb00010  sd          $s0, 0x10($sp)
    ctx->pc = 0x185cb8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 16));
    // 0x185cbc: 0x3084ffff  andi        $a0, $a0, 0xFFFF
    ctx->pc = 0x185cbcu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x185cc0: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x185cc0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
    // 0x185cc4: 0x30a5ffff  andi        $a1, $a1, 0xFFFF
    ctx->pc = 0x185cc4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    // 0x185cc8: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x185cc8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x185ccc: 0x35ad0038  ori         $t5, $t5, 0x38
    ctx->pc = 0x185cccu;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) | (uint64_t)(uint16_t)56);
    // 0x185cd0: 0x12000009  beqz        $s0, . + 4 + (0x9 << 2)
    ctx->pc = 0x185CD0u;
    {
        const bool branch_taken_0x185cd0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x185CD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x185CD0u;
        // 0x185cd4: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x185cd0) {
            ctx->pc = 0x185CF8u;
            goto label_185cf8;
        }
    }
    ctx->pc = 0x185CD8u;
    // 0x185cd8: 0xc0615b0  jal         func_1856C0
    ctx->pc = 0x185CD8u;
    SET_GPR_U32(ctx, 31, 0x185CE0u);
    ctx->pc = 0x1856C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1856C0u, 0x185CD8u, 0x185CE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x185CE0u;
label_185ce0:
    // 0x185ce0: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x185CE0u;
    {
        const bool branch_taken_0x185ce0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x185CE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x185CE0u;
        // 0x185ce4: 0x40682d  daddu       $t5, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x185ce0) {
            ctx->pc = 0x185CF8u;
            goto label_185cf8;
        }
    }
    ctx->pc = 0x185CE8u;
    // 0x185ce8: 0x8faf0000  lw          $t7, 0x0($sp)
    ctx->pc = 0x185ce8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x185cec: 0x682d  daddu       $t5, $zero, $zero
    ctx->pc = 0x185cecu;
    SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x185cf0: 0x8dee0038  lw          $t6, 0x38($t7)
    ctx->pc = 0x185cf0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 56)));
    // 0x185cf4: 0xae0e0000  sw          $t6, 0x0($s0)
    ctx->pc = 0x185cf4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 14));
label_185cf8:
    // 0x185cf8: 0xdfb00010  ld          $s0, 0x10($sp)
    ctx->pc = 0x185cf8u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x185cfc: 0x1a0102d  daddu       $v0, $t5, $zero
    ctx->pc = 0x185cfcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 13) + (uint64_t)GPR_U64(ctx, 0));
    // 0x185d00: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x185d00u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x185d04: 0x3e00008  jr          $ra
    ctx->pc = 0x185D04u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x185D08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x185D04u;
        // 0x185d08: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x185D04u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x185D0Cu;
    // 0x185d0c: 0x0  nop
    ctx->pc = 0x185d0cu;
    // NOP
    // 0x185d10: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x185d10u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x185d14: 0x3084ffff  andi        $a0, $a0, 0xFFFF
    ctx->pc = 0x185d14u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x185d18: 0xffb00010  sd          $s0, 0x10($sp)
    ctx->pc = 0x185d18u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 16));
    // 0x185d1c: 0x30a5ffff  andi        $a1, $a1, 0xFFFF
    ctx->pc = 0x185d1cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    // 0x185d20: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x185d20u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
    // 0x185d24: 0x3c0d8000  lui         $t5, 0x8000
    ctx->pc = 0x185d24u;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)32768 << 16));
    // 0x185d28: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x185d28u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x185d2c: 0x12000009  beqz        $s0, . + 4 + (0x9 << 2)
    ctx->pc = 0x185D2Cu;
    {
        const bool branch_taken_0x185d2c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x185D30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x185D2Cu;
        // 0x185d30: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x185d2c) {
            ctx->pc = 0x185D54u;
            goto label_185d54;
        }
    }
    ctx->pc = 0x185D34u;
    // 0x185d34: 0xc0615b0  jal         func_1856C0
    ctx->pc = 0x185D34u;
    SET_GPR_U32(ctx, 31, 0x185D3Cu);
    ctx->pc = 0x1856C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1856C0u, 0x185D34u, 0x185D3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x185D3Cu;
label_185d3c:
    // 0x185d3c: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x185D3Cu;
    {
        const bool branch_taken_0x185d3c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x185D40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x185D3Cu;
        // 0x185d40: 0x40682d  daddu       $t5, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x185d3c) {
            ctx->pc = 0x185D54u;
            goto label_185d54;
        }
    }
    ctx->pc = 0x185D44u;
    // 0x185d44: 0x8faf0000  lw          $t7, 0x0($sp)
    ctx->pc = 0x185d44u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x185d48: 0x682d  daddu       $t5, $zero, $zero
    ctx->pc = 0x185d48u;
    SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x185d4c: 0x95ee000a  lhu         $t6, 0xA($t7)
    ctx->pc = 0x185d4cu;
    SET_GPR_ZE32(ctx, 14, (uint16_t)READ16(ADD32(GPR_U32(ctx, 15), 10)));
    // 0x185d50: 0xa60e0000  sh          $t6, 0x0($s0)
    ctx->pc = 0x185d50u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 0), (uint16_t)GPR_U32(ctx, 14));
label_185d54:
    // 0x185d54: 0xdfb00010  ld          $s0, 0x10($sp)
    ctx->pc = 0x185d54u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x185d58: 0x1a0102d  daddu       $v0, $t5, $zero
    ctx->pc = 0x185d58u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 13) + (uint64_t)GPR_U64(ctx, 0));
    // 0x185d5c: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x185d5cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x185d60: 0x3e00008  jr          $ra
    ctx->pc = 0x185D60u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x185D64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x185D60u;
        // 0x185d64: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x185D60u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x185D68u;
label_185d68:
    // 0x185d68: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x185d68u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x185d6c: 0x3084ffff  andi        $a0, $a0, 0xFFFF
    ctx->pc = 0x185d6cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x185d70: 0xffb00010  sd          $s0, 0x10($sp)
    ctx->pc = 0x185d70u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 16));
    // 0x185d74: 0x30a5ffff  andi        $a1, $a1, 0xFFFF
    ctx->pc = 0x185d74u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    // 0x185d78: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x185d78u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
    // 0x185d7c: 0x3c0d8000  lui         $t5, 0x8000
    ctx->pc = 0x185d7cu;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)32768 << 16));
    // 0x185d80: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x185d80u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x185d84: 0x12000009  beqz        $s0, . + 4 + (0x9 << 2)
    ctx->pc = 0x185D84u;
    {
        const bool branch_taken_0x185d84 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x185D88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x185D84u;
        // 0x185d88: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x185d84) {
            ctx->pc = 0x185DACu;
            goto label_185dac;
        }
    }
    ctx->pc = 0x185D8Cu;
    // 0x185d8c: 0xc0615b0  jal         func_1856C0
    ctx->pc = 0x185D8Cu;
    SET_GPR_U32(ctx, 31, 0x185D94u);
    ctx->pc = 0x1856C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1856C0u, 0x185D8Cu, 0x185D94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x185D94u;
label_185d94:
    // 0x185d94: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x185D94u;
    {
        const bool branch_taken_0x185d94 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x185D98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x185D94u;
        // 0x185d98: 0x40682d  daddu       $t5, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x185d94) {
            ctx->pc = 0x185DACu;
            goto label_185dac;
        }
    }
    ctx->pc = 0x185D9Cu;
    // 0x185d9c: 0x8faf0000  lw          $t7, 0x0($sp)
    ctx->pc = 0x185d9cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x185da0: 0x682d  daddu       $t5, $zero, $zero
    ctx->pc = 0x185da0u;
    SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x185da4: 0x95ee0008  lhu         $t6, 0x8($t7)
    ctx->pc = 0x185da4u;
    SET_GPR_ZE32(ctx, 14, (uint16_t)READ16(ADD32(GPR_U32(ctx, 15), 8)));
    // 0x185da8: 0xa60e0000  sh          $t6, 0x0($s0)
    ctx->pc = 0x185da8u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 0), (uint16_t)GPR_U32(ctx, 14));
label_185dac:
    // 0x185dac: 0xdfb00010  ld          $s0, 0x10($sp)
    ctx->pc = 0x185dacu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x185db0: 0x1a0102d  daddu       $v0, $t5, $zero
    ctx->pc = 0x185db0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 13) + (uint64_t)GPR_U64(ctx, 0));
    // 0x185db4: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x185db4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x185db8: 0x3e00008  jr          $ra
    ctx->pc = 0x185DB8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x185DBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x185DB8u;
        // 0x185dbc: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x185DB8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x185DC0u;
label_185dc0:
    // 0x185dc0: 0x240e0014  addiu       $t6, $zero, 0x14
    ctx->pc = 0x185dc0u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x185dc4: 0x3084ffff  andi        $a0, $a0, 0xFFFF
    ctx->pc = 0x185dc4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x185dc8: 0x8e2018  mult        $a0, $a0, $t6
    ctx->pc = 0x185dc8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 14); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x185dcc: 0x3c0f0041  lui         $t7, 0x41
    ctx->pc = 0x185dccu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)65 << 16));
    // 0x185dd0: 0x25efa810  addiu       $t7, $t7, -0x57F0
    ctx->pc = 0x185dd0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294944784));
    // 0x185dd4: 0x8f2021  addu        $a0, $a0, $t7
    ctx->pc = 0x185dd4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 15)));
    // 0x185dd8: 0x3e00008  jr          $ra
    ctx->pc = 0x185DD8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x185DDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x185DD8u;
        // 0x185ddc: 0x8c820004  lw          $v0, 0x4($a0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x185DD8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x185DE0u;
label_185de0:
    // 0x185de0: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x185de0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x185de4: 0x948e0004  lhu         $t6, 0x4($a0)
    ctx->pc = 0x185de4u;
    SET_GPR_ZE32(ctx, 14, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x185de8: 0x30a5ffff  andi        $a1, $a1, 0xFFFF
    ctx->pc = 0x185de8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    // 0x185dec: 0x240f0a01  addiu       $t7, $zero, 0xA01
    ctx->pc = 0x185decu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 2561));
    // 0x185df0: 0x15cf0017  bne         $t6, $t7, . + 4 + (0x17 << 2)
    ctx->pc = 0x185DF0u;
    {
        const bool branch_taken_0x185df0 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 15));
        ctx->pc = 0x185DF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x185DF0u;
        // 0x185df4: 0x3442001e  ori         $v0, $v0, 0x1E (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)30);
        ctx->in_delay_slot = false;
        if (branch_taken_0x185df0) {
            ctx->pc = 0x185E50u;
            goto label_185e50;
        }
    }
    ctx->pc = 0x185DF8u;
    // 0x185df8: 0x948f0008  lhu         $t7, 0x8($a0)
    ctx->pc = 0x185df8u;
    SET_GPR_ZE32(ctx, 15, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x185dfc: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x185dfcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x185e00: 0xaf782b  sltu        $t7, $a1, $t7
    ctx->pc = 0x185e00u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)GPR_U64(ctx, 15)) ? 1 : 0);
    // 0x185e04: 0x11e00012  beqz        $t7, . + 4 + (0x12 << 2)
    ctx->pc = 0x185E04u;
    {
        const bool branch_taken_0x185e04 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x185E08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x185E04u;
        // 0x185e08: 0x34420011  ori         $v0, $v0, 0x11 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)17);
        ctx->in_delay_slot = false;
        if (branch_taken_0x185e04) {
            ctx->pc = 0x185E50u;
            goto label_185e50;
        }
    }
    ctx->pc = 0x185E0Cu;
    // 0x185e0c: 0x240f0050  addiu       $t7, $zero, 0x50
    ctx->pc = 0x185e0cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 80));
    // 0x185e10: 0xaf7818  mult        $t7, $a1, $t7
    ctx->pc = 0x185e10u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 15, (int32_t)result); }
    // 0x185e14: 0x8f7821  addu        $t7, $a0, $t7
    ctx->pc = 0x185e14u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 15)));
    // 0x185e18: 0x25ee0060  addiu       $t6, $t7, 0x60
    ctx->pc = 0x185e18u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 15), 96));
    // 0x185e1c: 0x25e40010  addiu       $a0, $t7, 0x10
    ctx->pc = 0x185e1cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 15), 16));
label_185e20:
    // 0x185e20: 0x688b0007  ldl         $t3, 0x7($a0)
    ctx->pc = 0x185e20u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 11, (GPR_U64(ctx, 11) & keepMask) | (mem << shift)); }
    // 0x185e24: 0x6c8b0000  ldr         $t3, 0x0($a0)
    ctx->pc = 0x185e24u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 11, (GPR_U64(ctx, 11) & keepMask) | (mem >> shift)); }
    // 0x185e28: 0x688c000f  ldl         $t4, 0xF($a0)
    ctx->pc = 0x185e28u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 12, (GPR_U64(ctx, 12) & keepMask) | (mem << shift)); }
    // 0x185e2c: 0x6c8c0008  ldr         $t4, 0x8($a0)
    ctx->pc = 0x185e2cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 12, (GPR_U64(ctx, 12) & keepMask) | (mem >> shift)); }
    // 0x185e30: 0xb0cb0007  sdl         $t3, 0x7($a2)
    ctx->pc = 0x185e30u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 11); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x185e34: 0xb4cb0000  sdr         $t3, 0x0($a2)
    ctx->pc = 0x185e34u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 11); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x185e38: 0xb0cc000f  sdl         $t4, 0xF($a2)
    ctx->pc = 0x185e38u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 12); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x185e3c: 0xb4cc0008  sdr         $t4, 0x8($a2)
    ctx->pc = 0x185e3cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 12); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x185e40: 0x24840010  addiu       $a0, $a0, 0x10
    ctx->pc = 0x185e40u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 16));
    // 0x185e44: 0x148efff6  bne         $a0, $t6, . + 4 + (-0xA << 2)
    ctx->pc = 0x185E44u;
    {
        const bool branch_taken_0x185e44 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 14));
        ctx->pc = 0x185E48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x185E44u;
        // 0x185e48: 0x24c60010  addiu       $a2, $a2, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x185e44) {
            ctx->pc = 0x185E20u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_185e20;
        }
    }
    ctx->pc = 0x185E4Cu;
    // 0x185e4c: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x185e4cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_185e50:
    // 0x185e50: 0x3e00008  jr          $ra
    ctx->pc = 0x185E50u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x185E50u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x185E58u;
label_185e58:
    // 0x185e58: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x185e58u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x185e5c: 0x948e0004  lhu         $t6, 0x4($a0)
    ctx->pc = 0x185e5cu;
    SET_GPR_ZE32(ctx, 14, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x185e60: 0x30a5ffff  andi        $a1, $a1, 0xFFFF
    ctx->pc = 0x185e60u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    // 0x185e64: 0x240f0a01  addiu       $t7, $zero, 0xA01
    ctx->pc = 0x185e64u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 2561));
    // 0x185e68: 0x15cf0017  bne         $t6, $t7, . + 4 + (0x17 << 2)
    ctx->pc = 0x185E68u;
    {
        const bool branch_taken_0x185e68 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 15));
        ctx->pc = 0x185E6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x185E68u;
        // 0x185e6c: 0x3442001e  ori         $v0, $v0, 0x1E (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)30);
        ctx->in_delay_slot = false;
        if (branch_taken_0x185e68) {
            ctx->pc = 0x185EC8u;
            goto label_185ec8;
        }
    }
    ctx->pc = 0x185E70u;
    // 0x185e70: 0x948f0008  lhu         $t7, 0x8($a0)
    ctx->pc = 0x185e70u;
    SET_GPR_ZE32(ctx, 15, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x185e74: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x185e74u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x185e78: 0xaf782b  sltu        $t7, $a1, $t7
    ctx->pc = 0x185e78u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)GPR_U64(ctx, 15)) ? 1 : 0);
    // 0x185e7c: 0x11e00012  beqz        $t7, . + 4 + (0x12 << 2)
    ctx->pc = 0x185E7Cu;
    {
        const bool branch_taken_0x185e7c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x185E80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x185E7Cu;
        // 0x185e80: 0x34420011  ori         $v0, $v0, 0x11 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)17);
        ctx->in_delay_slot = false;
        if (branch_taken_0x185e7c) {
            ctx->pc = 0x185EC8u;
            goto label_185ec8;
        }
    }
    ctx->pc = 0x185E84u;
    // 0x185e84: 0x240f0050  addiu       $t7, $zero, 0x50
    ctx->pc = 0x185e84u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 80));
    // 0x185e88: 0x24ce0050  addiu       $t6, $a2, 0x50
    ctx->pc = 0x185e88u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 6), 80));
    // 0x185e8c: 0xaf7818  mult        $t7, $a1, $t7
    ctx->pc = 0x185e8cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 15, (int32_t)result); }
    // 0x185e90: 0x8f7821  addu        $t7, $a0, $t7
    ctx->pc = 0x185e90u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 15)));
    // 0x185e94: 0x25e40010  addiu       $a0, $t7, 0x10
    ctx->pc = 0x185e94u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 15), 16));
label_185e98:
    // 0x185e98: 0x68cb0007  ldl         $t3, 0x7($a2)
    ctx->pc = 0x185e98u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 11, (GPR_U64(ctx, 11) & keepMask) | (mem << shift)); }
    // 0x185e9c: 0x6ccb0000  ldr         $t3, 0x0($a2)
    ctx->pc = 0x185e9cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 11, (GPR_U64(ctx, 11) & keepMask) | (mem >> shift)); }
    // 0x185ea0: 0x68cc000f  ldl         $t4, 0xF($a2)
    ctx->pc = 0x185ea0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 12, (GPR_U64(ctx, 12) & keepMask) | (mem << shift)); }
    // 0x185ea4: 0x6ccc0008  ldr         $t4, 0x8($a2)
    ctx->pc = 0x185ea4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 12, (GPR_U64(ctx, 12) & keepMask) | (mem >> shift)); }
    // 0x185ea8: 0xb08b0007  sdl         $t3, 0x7($a0)
    ctx->pc = 0x185ea8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 11); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x185eac: 0xb48b0000  sdr         $t3, 0x0($a0)
    ctx->pc = 0x185eacu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 11); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x185eb0: 0xb08c000f  sdl         $t4, 0xF($a0)
    ctx->pc = 0x185eb0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 12); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x185eb4: 0xb48c0008  sdr         $t4, 0x8($a0)
    ctx->pc = 0x185eb4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 12); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x185eb8: 0x24c60010  addiu       $a2, $a2, 0x10
    ctx->pc = 0x185eb8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 16));
    // 0x185ebc: 0x14cefff6  bne         $a2, $t6, . + 4 + (-0xA << 2)
    ctx->pc = 0x185EBCu;
    {
        const bool branch_taken_0x185ebc = (GPR_U64(ctx, 6) != GPR_U64(ctx, 14));
        ctx->pc = 0x185EC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x185EBCu;
        // 0x185ec0: 0x24840010  addiu       $a0, $a0, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x185ebc) {
            ctx->pc = 0x185E98u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_185e98;
        }
    }
    ctx->pc = 0x185EC4u;
    // 0x185ec4: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x185ec4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_185ec8:
    // 0x185ec8: 0x3e00008  jr          $ra
    ctx->pc = 0x185EC8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x185EC8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x185ED0u;
label_185ed0:
    // 0x185ed0: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x185ed0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x185ed4: 0x948e0004  lhu         $t6, 0x4($a0)
    ctx->pc = 0x185ed4u;
    SET_GPR_ZE32(ctx, 14, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x185ed8: 0x240f0a01  addiu       $t7, $zero, 0xA01
    ctx->pc = 0x185ed8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 2561));
    // 0x185edc: 0x15cf000a  bne         $t6, $t7, . + 4 + (0xA << 2)
    ctx->pc = 0x185EDCu;
    {
        const bool branch_taken_0x185edc = (GPR_U64(ctx, 14) != GPR_U64(ctx, 15));
        ctx->pc = 0x185EE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x185EDCu;
        // 0x185ee0: 0x3442001e  ori         $v0, $v0, 0x1E (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)30);
        ctx->in_delay_slot = false;
        if (branch_taken_0x185edc) {
            ctx->pc = 0x185F08u;
            goto label_185f08;
        }
    }
    ctx->pc = 0x185EE4u;
    // 0x185ee4: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x185ee4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x185ee8: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x185ee8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x185eec: 0xacae0000  sw          $t6, 0x0($a1)
    ctx->pc = 0x185eecu;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 14));
    // 0x185ef0: 0x8c8f0004  lw          $t7, 0x4($a0)
    ctx->pc = 0x185ef0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x185ef4: 0xacaf0004  sw          $t7, 0x4($a1)
    ctx->pc = 0x185ef4u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 4), GPR_U32(ctx, 15));
    // 0x185ef8: 0x8c8e0008  lw          $t6, 0x8($a0)
    ctx->pc = 0x185ef8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x185efc: 0xacae0008  sw          $t6, 0x8($a1)
    ctx->pc = 0x185efcu;
    WRITE32(ADD32(GPR_U32(ctx, 5), 8), GPR_U32(ctx, 14));
    // 0x185f00: 0x8c8f000c  lw          $t7, 0xC($a0)
    ctx->pc = 0x185f00u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x185f04: 0xacaf000c  sw          $t7, 0xC($a1)
    ctx->pc = 0x185f04u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 12), GPR_U32(ctx, 15));
label_185f08:
    // 0x185f08: 0x3e00008  jr          $ra
    ctx->pc = 0x185F08u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x185F08u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x185F10u;
label_185f10:
    // 0x185f10: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x185f10u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x185f14: 0x94ae0004  lhu         $t6, 0x4($a1)
    ctx->pc = 0x185f14u;
    SET_GPR_ZE32(ctx, 14, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x185f18: 0x240f0a01  addiu       $t7, $zero, 0xA01
    ctx->pc = 0x185f18u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 2561));
    // 0x185f1c: 0x15cf000a  bne         $t6, $t7, . + 4 + (0xA << 2)
    ctx->pc = 0x185F1Cu;
    {
        const bool branch_taken_0x185f1c = (GPR_U64(ctx, 14) != GPR_U64(ctx, 15));
        ctx->pc = 0x185F20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x185F1Cu;
        // 0x185f20: 0x3442001e  ori         $v0, $v0, 0x1E (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)30);
        ctx->in_delay_slot = false;
        if (branch_taken_0x185f1c) {
            ctx->pc = 0x185F48u;
            goto label_185f48;
        }
    }
    ctx->pc = 0x185F24u;
    // 0x185f24: 0x8cae0000  lw          $t6, 0x0($a1)
    ctx->pc = 0x185f24u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x185f28: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x185f28u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x185f2c: 0xac8e0000  sw          $t6, 0x0($a0)
    ctx->pc = 0x185f2cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 14));
    // 0x185f30: 0x8caf0004  lw          $t7, 0x4($a1)
    ctx->pc = 0x185f30u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x185f34: 0xac8f0004  sw          $t7, 0x4($a0)
    ctx->pc = 0x185f34u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 15));
    // 0x185f38: 0x8cae0008  lw          $t6, 0x8($a1)
    ctx->pc = 0x185f38u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
    // 0x185f3c: 0xac8e0008  sw          $t6, 0x8($a0)
    ctx->pc = 0x185f3cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 14));
    // 0x185f40: 0x8caf000c  lw          $t7, 0xC($a1)
    ctx->pc = 0x185f40u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 12)));
    // 0x185f44: 0xac8f000c  sw          $t7, 0xC($a0)
    ctx->pc = 0x185f44u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 12), GPR_U32(ctx, 15));
label_185f48:
    // 0x185f48: 0x3e00008  jr          $ra
    ctx->pc = 0x185F48u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x185F48u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x185F50u;
label_185f50:
    // 0x185f50: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x185f50u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x185f54: 0x948e0004  lhu         $t6, 0x4($a0)
    ctx->pc = 0x185f54u;
    SET_GPR_ZE32(ctx, 14, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x185f58: 0x30a5ffff  andi        $a1, $a1, 0xFFFF
    ctx->pc = 0x185f58u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    // 0x185f5c: 0x240f0a01  addiu       $t7, $zero, 0xA01
    ctx->pc = 0x185f5cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 2561));
    // 0x185f60: 0x15cf000c  bne         $t6, $t7, . + 4 + (0xC << 2)
    ctx->pc = 0x185F60u;
    {
        const bool branch_taken_0x185f60 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 15));
        ctx->pc = 0x185F64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x185F60u;
        // 0x185f64: 0x3442001e  ori         $v0, $v0, 0x1E (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)30);
        ctx->in_delay_slot = false;
        if (branch_taken_0x185f60) {
            ctx->pc = 0x185F94u;
            goto label_185f94;
        }
    }
    ctx->pc = 0x185F68u;
    // 0x185f68: 0x240e0050  addiu       $t6, $zero, 0x50
    ctx->pc = 0x185f68u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 80));
    // 0x185f6c: 0x948f0008  lhu         $t7, 0x8($a0)
    ctx->pc = 0x185f6cu;
    SET_GPR_ZE32(ctx, 15, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x185f70: 0xae7018  mult        $t6, $a1, $t6
    ctx->pc = 0x185f70u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 14); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 14, (int32_t)result); }
    // 0x185f74: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x185f74u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x185f78: 0x34420011  ori         $v0, $v0, 0x11
    ctx->pc = 0x185f78u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)17);
    // 0x185f7c: 0xaf782b  sltu        $t7, $a1, $t7
    ctx->pc = 0x185f7cu;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)GPR_U64(ctx, 15)) ? 1 : 0);
    // 0x185f80: 0x8e7021  addu        $t6, $a0, $t6
    ctx->pc = 0x185f80u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 14)));
    // 0x185f84: 0x11e00003  beqz        $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x185F84u;
    {
        const bool branch_taken_0x185f84 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x185F88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x185F84u;
        // 0x185f88: 0x25c40010  addiu       $a0, $t6, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 14), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x185f84) {
            ctx->pc = 0x185F94u;
            goto label_185f94;
        }
    }
    ctx->pc = 0x185F8Cu;
    // 0x185f8c: 0xac860034  sw          $a2, 0x34($a0)
    ctx->pc = 0x185f8cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 52), GPR_U32(ctx, 6));
    // 0x185f90: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x185f90u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_185f94:
    // 0x185f94: 0x3e00008  jr          $ra
    ctx->pc = 0x185F94u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x185F94u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x185F9Cu;
    // 0x185f9c: 0x0  nop
    ctx->pc = 0x185f9cu;
    // NOP
    // 0x185fa0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x185fa0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x185fa4: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x185fa4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x185fa8: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x185fa8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x185fac: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x185facu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x185fb0: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x185fb0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
    // 0x185fb4: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x185fb4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x185fb8: 0xc0612c4  jal         func_184B10
    ctx->pc = 0x185FB8u;
    SET_GPR_U32(ctx, 31, 0x185FC0u);
    ctx->pc = 0x185FBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x185FB8u;
    // 0x185fbc: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x184B10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x184B10u, 0x185FB8u, 0x185FC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x185FC0u;
label_185fc0:
    // 0x185fc0: 0x3c0f0041  lui         $t7, 0x41
    ctx->pc = 0x185fc0u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)65 << 16));
    // 0x185fc4: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x185fc4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x185fc8: 0x25f0a490  addiu       $s0, $t7, -0x5B70
    ctx->pc = 0x185fc8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 15), 4294943888));
    // 0x185fcc: 0x26110300  addiu       $s1, $s0, 0x300
    ctx->pc = 0x185fccu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 768));
    // 0x185fd0: 0x8e0f0000  lw          $t7, 0x0($s0)
    ctx->pc = 0x185fd0u;
    SET_GPR_S32(ctx, 15, (int32_t)FAST_READ32(0x40A490u));
label_185fd4:
    // 0x185fd4: 0x5e2000b  bltzl       $t7, . + 4 + (0xB << 2)
    ctx->pc = 0x185FD4u;
    {
        const bool branch_taken_0x185fd4 = (GPR_S64(ctx, 15) < 0);
        if (branch_taken_0x185fd4) {
            ctx->pc = 0x185FD8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x185FD4u;
            // 0x185fd8: 0x2610000c  addiu       $s0, $s0, 0xC (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 12));
            ctx->in_delay_slot = false;
            ctx->pc = 0x186004u;
            goto label_186004;
        }
    }
    ctx->pc = 0x185FDCu;
    // 0x185fdc: 0x8e0e0004  lw          $t6, 0x4($s0)
    ctx->pc = 0x185fdcu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x185fe0: 0x24e782b  sltu        $t7, $s2, $t6
    ctx->pc = 0x185fe0u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)GPR_U64(ctx, 14)) ? 1 : 0);
    // 0x185fe4: 0x51e00007  beql        $t7, $zero, . + 4 + (0x7 << 2)
    ctx->pc = 0x185FE4u;
    {
        const bool branch_taken_0x185fe4 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x185fe4) {
            ctx->pc = 0x185FE8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x185FE4u;
            // 0x185fe8: 0x2610000c  addiu       $s0, $s0, 0xC (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 12));
            ctx->in_delay_slot = false;
            ctx->pc = 0x186004u;
            goto label_186004;
        }
    }
    ctx->pc = 0x185FECu;
    // 0x185fec: 0x8e040008  lw          $a0, 0x8($s0)
    ctx->pc = 0x185fecu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x185ff0: 0xc0615ac  jal         func_1856B0
    ctx->pc = 0x185FF0u;
    SET_GPR_U32(ctx, 31, 0x185FF8u);
    ctx->pc = 0x185FF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x185FF0u;
    // 0x185ff4: 0x1c0902d  daddu       $s2, $t6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1856B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1856B0u, 0x185FF0u, 0x185FF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x185FF8u;
label_185ff8:
    // 0x185ff8: 0x8e0f0004  lw          $t7, 0x4($s0)
    ctx->pc = 0x185ff8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x185ffc: 0x1e29821  addu        $s3, $t7, $v0
    ctx->pc = 0x185ffcu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 2)));
    // 0x186000: 0x2610000c  addiu       $s0, $s0, 0xC
    ctx->pc = 0x186000u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 12));
label_186004:
    // 0x186004: 0x211782a  slt         $t7, $s0, $s1
    ctx->pc = 0x186004u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 17)) ? 1 : 0);
    // 0x186008: 0x55e0fff2  bnel        $t7, $zero, . + 4 + (-0xE << 2)
    ctx->pc = 0x186008u;
    {
        const bool branch_taken_0x186008 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x186008) {
            ctx->pc = 0x18600Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x186008u;
            // 0x18600c: 0x8e0f0000  lw          $t7, 0x0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x185FD4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_185fd4;
        }
    }
    ctx->pc = 0x186010u;
    // 0x186010: 0xc0612c6  jal         func_184B18
    ctx->pc = 0x186010u;
    SET_GPR_U32(ctx, 31, 0x186018u);
    ctx->pc = 0x184B18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x184B18u, 0x186010u, 0x186018u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x186018u;
label_186018:
    // 0x186018: 0x531023  subu        $v0, $v0, $s3
    ctx->pc = 0x186018u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 19)));
    // 0x18601c: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x18601cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x186020: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x186020u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x186024: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x186024u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x186028: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x186028u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x18602c: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x18602cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x186030: 0x3e00008  jr          $ra
    ctx->pc = 0x186030u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x186034u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x186030u;
        // 0x186034: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x186030u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x186038u;
label_186038:
    // 0x186038: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x186038u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x18603c: 0x3084ffff  andi        $a0, $a0, 0xFFFF
    ctx->pc = 0x18603cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x186040: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x186040u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x186044: 0x30a5ffff  andi        $a1, $a1, 0xFFFF
    ctx->pc = 0x186044u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    // 0x186048: 0xc0615b0  jal         func_1856C0
    ctx->pc = 0x186048u;
    SET_GPR_U32(ctx, 31, 0x186050u);
    ctx->pc = 0x18604Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x186048u;
    // 0x18604c: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1856C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1856C0u, 0x186048u, 0x186050u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x186050u;
label_186050:
    // 0x186050: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x186050u;
    {
        const bool branch_taken_0x186050 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x186054u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x186050u;
        // 0x186054: 0x40782d  daddu       $t7, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x186050) {
            ctx->pc = 0x18606Cu;
            goto label_18606c;
        }
    }
    ctx->pc = 0x186058u;
    // 0x186058: 0x8faf0000  lw          $t7, 0x0($sp)
    ctx->pc = 0x186058u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x18605c: 0x91ee0002  lbu         $t6, 0x2($t7)
    ctx->pc = 0x18605cu;
    SET_GPR_ZE32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 15), 2)));
    // 0x186060: 0x3c0f8000  lui         $t7, 0x8000
    ctx->pc = 0x186060u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)32768 << 16));
    // 0x186064: 0x31ce0001  andi        $t6, $t6, 0x1
    ctx->pc = 0x186064u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) & (uint64_t)(uint16_t)1);
    // 0x186068: 0xe780b  movn        $t7, $zero, $t6
    ctx->pc = 0x186068u;
    if (GPR_U64(ctx, 14) != 0) SET_GPR_VEC(ctx, 15, GPR_VEC(ctx, 0));
label_18606c:
    // 0x18606c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x18606cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x186070: 0x1e0102d  daddu       $v0, $t7, $zero
    ctx->pc = 0x186070u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x186074: 0x3e00008  jr          $ra
    ctx->pc = 0x186074u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x186078u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x186074u;
        // 0x186078: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x186074u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x18607Cu;
    // 0x18607c: 0x0  nop
    ctx->pc = 0x18607cu;
    // NOP
    ctx->pc = 0x186080u;
}
