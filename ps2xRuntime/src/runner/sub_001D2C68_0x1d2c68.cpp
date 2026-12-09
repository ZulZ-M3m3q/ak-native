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

// Function: sub_001D2C68
// Address: 0x1d2c68 - 0x1d2d58
void sub_001D2C68_0x1d2c68(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001D2C68_0x1d2c68");
#endif

    switch (ctx->pc) {
        case 0x1d2c8cu: goto label_1d2c8c;
        case 0x1d2cb8u: goto label_1d2cb8;
        case 0x1d2cc8u: goto label_1d2cc8;
        case 0x1d2cd0u: goto label_1d2cd0;
        case 0x1d2ce0u: goto label_1d2ce0;
        case 0x1d2d10u: goto label_1d2d10;
        case 0x1d2d38u: goto label_1d2d38;
        default: break;
    }

    ctx->pc = 0x1d2c68u;

    // 0x1d2c68: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1d2c68u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x1d2c6c: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x1d2c6cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x1d2c70: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x1d2c70u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
    // 0x1d2c74: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x1d2c74u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x1d2c78: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x1d2c78u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d2c7c: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1d2c7cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1d2c80: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x1d2c80u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x1d2c84: 0xc0764e2  jal         func_1D9388
    ctx->pc = 0x1D2C84u;
    SET_GPR_U32(ctx, 31, 0x1D2C8Cu);
    ctx->pc = 0x1D2C88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D2C84u;
    // 0x1d2c88: 0xa0982d  daddu       $s3, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D9388u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D9388u, 0x1D2C84u, 0x1D2C8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D2C8Cu;
label_1d2c8c:
    // 0x1d2c8c: 0x10400012  beqz        $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x1D2C8Cu;
    {
        const bool branch_taken_0x1d2c8c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D2C90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D2C8Cu;
        // 0x1d2c90: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d2c8c) {
            ctx->pc = 0x1D2CD8u;
            goto label_1d2cd8;
        }
    }
    ctx->pc = 0x1D2C94u;
    // 0x1d2c94: 0x3c0f0034  lui         $t7, 0x34
    ctx->pc = 0x1d2c94u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)52 << 16));
    // 0x1d2c98: 0x8dee0b5c  lw          $t6, 0xB5C($t7)
    ctx->pc = 0x1d2c98u;
    SET_GPR_S32(ctx, 14, (int32_t)FAST_READ32(0x340B5Cu));
    // 0x1d2c9c: 0x11c0000a  beqz        $t6, . + 4 + (0xA << 2)
    ctx->pc = 0x1D2C9Cu;
    {
        const bool branch_taken_0x1d2c9c = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D2CA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D2C9Cu;
        // 0x1d2ca0: 0x3c100037  lui         $s0, 0x37 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)55 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d2c9c) {
            ctx->pc = 0x1D2CC8u;
            goto label_1d2cc8;
        }
    }
    ctx->pc = 0x1D2CA4u;
    // 0x1d2ca4: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x1d2ca4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d2ca8: 0x2610ef00  addiu       $s0, $s0, -0x1100
    ctx->pc = 0x1d2ca8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294962944));
    // 0x1d2cac: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x1d2cacu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d2cb0: 0xc0833b4  jal         func_20CED0
    ctx->pc = 0x1D2CB0u;
    SET_GPR_U32(ctx, 31, 0x1D2CB8u);
    ctx->pc = 0x1D2CB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D2CB0u;
    // 0x1d2cb4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20CED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CED0u, 0x1D2CB0u, 0x1D2CB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D2CB8u;
label_1d2cb8:
    // 0x1d2cb8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1d2cb8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d2cbc: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x1d2cbcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d2cc0: 0xc0833d4  jal         func_20CF50
    ctx->pc = 0x1D2CC0u;
    SET_GPR_U32(ctx, 31, 0x1D2CC8u);
    ctx->pc = 0x1D2CC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D2CC0u;
    // 0x1d2cc4: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20CF50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CF50u, 0x1D2CC0u, 0x1D2CC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D2CC8u;
label_1d2cc8:
    // 0x1d2cc8: 0xc076506  jal         func_1D9418
    ctx->pc = 0x1D2CC8u;
    SET_GPR_U32(ctx, 31, 0x1D2CD0u);
    ctx->pc = 0x1D2CCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D2CC8u;
    // 0x1d2ccc: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D9418u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D9418u, 0x1D2CC8u, 0x1D2CD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D2CD0u;
label_1d2cd0:
    // 0x1d2cd0: 0x3c0f0042  lui         $t7, 0x42
    ctx->pc = 0x1d2cd0u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)66 << 16));
    // 0x1d2cd4: 0xadf31ca0  sw          $s3, 0x1CA0($t7)
    ctx->pc = 0x1d2cd4u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 19)); ps2TraceGuestWrite(rdram, 0x421CA0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x421CA0u, _value); } while (0);
label_1d2cd8:
    // 0x1d2cd8: 0xc076544  jal         func_1D9510
    ctx->pc = 0x1D2CD8u;
    SET_GPR_U32(ctx, 31, 0x1D2CE0u);
    ctx->pc = 0x1D2CDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D2CD8u;
    // 0x1d2cdc: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D9510u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D9510u, 0x1D2CD8u, 0x1D2CE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D2CE0u;
label_1d2ce0:
    // 0x1d2ce0: 0x10400015  beqz        $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x1D2CE0u;
    {
        const bool branch_taken_0x1d2ce0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D2CE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D2CE0u;
        // 0x1d2ce4: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d2ce0) {
            ctx->pc = 0x1D2D38u;
            goto label_1d2d38;
        }
    }
    ctx->pc = 0x1D2CE8u;
    // 0x1d2ce8: 0x3c0f0034  lui         $t7, 0x34
    ctx->pc = 0x1d2ce8u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)52 << 16));
    // 0x1d2cec: 0x8dee0b5c  lw          $t6, 0xB5C($t7)
    ctx->pc = 0x1d2cecu;
    SET_GPR_S32(ctx, 14, (int32_t)FAST_READ32(0x340B5Cu));
    // 0x1d2cf0: 0x11c00012  beqz        $t6, . + 4 + (0x12 << 2)
    ctx->pc = 0x1D2CF0u;
    {
        const bool branch_taken_0x1d2cf0 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D2CF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D2CF0u;
        // 0x1d2cf4: 0xdfb00000  ld          $s0, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d2cf0) {
            ctx->pc = 0x1D2D3Cu;
            goto label_1d2d3c;
        }
    }
    ctx->pc = 0x1D2CF8u;
    // 0x1d2cf8: 0x3c100037  lui         $s0, 0x37
    ctx->pc = 0x1d2cf8u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)55 << 16));
    // 0x1d2cfc: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x1d2cfcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d2d00: 0x2610ef28  addiu       $s0, $s0, -0x10D8
    ctx->pc = 0x1d2d00u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294962984));
    // 0x1d2d04: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x1d2d04u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d2d08: 0xc0833b4  jal         func_20CED0
    ctx->pc = 0x1D2D08u;
    SET_GPR_U32(ctx, 31, 0x1D2D10u);
    ctx->pc = 0x1D2D0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D2D08u;
    // 0x1d2d0c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20CED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CED0u, 0x1D2D08u, 0x1D2D10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D2D10u;
label_1d2d10:
    // 0x1d2d10: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1d2d10u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d2d14: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x1d2d14u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1d2d18: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x1d2d18u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d2d1c: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1d2d1cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1d2d20: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x1d2d20u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d2d24: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x1d2d24u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1d2d28: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x1d2d28u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1d2d2c: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x1d2d2cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1d2d30: 0x80833d4  j           func_20CF50
    ctx->pc = 0x1D2D30u;
    ctx->pc = 0x1D2D34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D2D30u;
    // 0x1d2d34: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20CF50u;
    sub_0020CF50_0x20cf50(rdram, ctx, runtime); return;
    ctx->pc = 0x1D2D38u;
label_1d2d38:
    // 0x1d2d38: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1d2d38u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_1d2d3c:
    // 0x1d2d3c: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x1d2d3cu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1d2d40: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x1d2d40u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1d2d44: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x1d2d44u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1d2d48: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x1d2d48u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1d2d4c: 0x3e00008  jr          $ra
    ctx->pc = 0x1D2D4Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1D2D50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D2D4Cu;
        // 0x1d2d50: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1D2D4Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1D2D54u;
    // 0x1d2d54: 0x0  nop
    ctx->pc = 0x1d2d54u;
    // NOP
    ctx->pc = 0x1d2d58u;
}
