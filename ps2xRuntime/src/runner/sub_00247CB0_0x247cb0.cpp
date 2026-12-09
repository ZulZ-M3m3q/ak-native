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

// Function: sub_00247CB0
// Address: 0x247cb0 - 0x247d40
void sub_00247CB0_0x247cb0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00247CB0_0x247cb0");
#endif

    switch (ctx->pc) {
        case 0x247cb0u: goto label_247cb0;
        case 0x247cb4u: goto label_247cb4;
        case 0x247cb8u: goto label_247cb8;
        case 0x247cbcu: goto label_247cbc;
        case 0x247cc0u: goto label_247cc0;
        case 0x247cc4u: goto label_247cc4;
        case 0x247cc8u: goto label_247cc8;
        case 0x247cccu: goto label_247ccc;
        case 0x247cd0u: goto label_247cd0;
        case 0x247cd4u: goto label_247cd4;
        case 0x247cd8u: goto label_247cd8;
        case 0x247cdcu: goto label_247cdc;
        case 0x247ce0u: goto label_247ce0;
        case 0x247ce4u: goto label_247ce4;
        case 0x247ce8u: goto label_247ce8;
        case 0x247cecu: goto label_247cec;
        case 0x247cf0u: goto label_247cf0;
        case 0x247cf4u: goto label_247cf4;
        case 0x247cf8u: goto label_247cf8;
        case 0x247cfcu: goto label_247cfc;
        case 0x247d00u: goto label_247d00;
        case 0x247d04u: goto label_247d04;
        case 0x247d08u: goto label_247d08;
        case 0x247d0cu: goto label_247d0c;
        case 0x247d10u: goto label_247d10;
        case 0x247d14u: goto label_247d14;
        case 0x247d18u: goto label_247d18;
        case 0x247d1cu: goto label_247d1c;
        case 0x247d20u: goto label_247d20;
        case 0x247d24u: goto label_247d24;
        case 0x247d28u: goto label_247d28;
        case 0x247d2cu: goto label_247d2c;
        case 0x247d30u: goto label_247d30;
        case 0x247d34u: goto label_247d34;
        case 0x247d38u: goto label_247d38;
        case 0x247d3cu: goto label_247d3c;
        default: break;
    }

    ctx->pc = 0x247cb0u;

label_247cb0:
    // 0x247cb0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x247cb0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_247cb4:
    // 0x247cb4: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x247cb4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
label_247cb8:
    // 0x247cb8: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x247cb8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
label_247cbc:
    // 0x247cbc: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x247cbcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
label_247cc0:
    // 0x247cc0: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x247cc0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_247cc4:
    // 0x247cc4: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x247cc4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
label_247cc8:
    // 0x247cc8: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x247cc8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_247ccc:
    // 0x247ccc: 0xc08f07c  jal         func_23C1F0
label_247cd0:
    if (ctx->pc == 0x247CD0u) {
        ctx->pc = 0x247CD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x247CCCu;
        // 0x247cd0: 0x24040010  addiu       $a0, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x247CD4u;
        goto label_247cd4;
    }
    ctx->pc = 0x247CCCu;
    SET_GPR_U32(ctx, 31, 0x247CD4u);
    ctx->pc = 0x247CD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x247CCCu;
    // 0x247cd0: 0x24040010  addiu       $a0, $zero, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23C1F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23C1F0u, 0x247CCCu, 0x247CD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x247CD4u;
label_247cd4:
    // 0x247cd4: 0x8e2f003c  lw          $t7, 0x3C($s1)
    ctx->pc = 0x247cd4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 60)));
label_247cd8:
    // 0x247cd8: 0x8de40000  lw          $a0, 0x0($t7)
    ctx->pc = 0x247cd8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
label_247cdc:
    // 0x247cdc: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x247cdcu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_247ce0:
    // 0x247ce0: 0x8dcf0070  lw          $t7, 0x70($t6)
    ctx->pc = 0x247ce0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 112)));
label_247ce4:
    // 0x247ce4: 0x1e0f809  jalr        $t7
label_247ce8:
    if (ctx->pc == 0x247CE8u) {
        ctx->pc = 0x247CE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x247CE4u;
        // 0x247ce8: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x247CECu;
        goto label_247cec;
    }
    ctx->pc = 0x247CE4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x247CECu);
        ctx->pc = 0x247CE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x247CE4u;
        // 0x247ce8: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x247CE4u, 0x247CECu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x247CECu;
label_247cec:
    // 0x247cec: 0x0  nop
    ctx->pc = 0x247cecu;
    // NOP
label_247cf0:
    // 0x247cf0: 0x0  nop
    ctx->pc = 0x247cf0u;
    // NOP
label_247cf4:
    // 0x247cf4: 0x46000004  c1          0x4
    ctx->pc = 0x247cf4u;
    ctx->f[0] = FPU_SQRT_S(ctx->f[0]);
label_247cf8:
    // 0x247cf8: 0x3c0f0034  lui         $t7, 0x34
    ctx->pc = 0x247cf8u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)52 << 16));
label_247cfc:
    // 0x247cfc: 0x25ef76a0  addiu       $t7, $t7, 0x76A0
    ctx->pc = 0x247cfcu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 30368));
label_247d00:
    // 0x247d00: 0xae000004  sw          $zero, 0x4($s0)
    ctx->pc = 0x247d00u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 0));
label_247d04:
    // 0x247d04: 0xae0f0000  sw          $t7, 0x0($s0)
    ctx->pc = 0x247d04u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 15));
label_247d08:
    // 0x247d08: 0xae000008  sw          $zero, 0x8($s0)
    ctx->pc = 0x247d08u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 0));
label_247d0c:
    // 0x247d0c: 0xe600000c  swc1        $f0, 0xC($s0)
    ctx->pc = 0x247d0cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 12), bits); }
label_247d10:
    // 0x247d10: 0xae500000  sw          $s0, 0x0($s2)
    ctx->pc = 0x247d10u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 16));
label_247d14:
    // 0x247d14: 0x8e0f0000  lw          $t7, 0x0($s0)
    ctx->pc = 0x247d14u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_247d18:
    // 0x247d18: 0x8dee0028  lw          $t6, 0x28($t7)
    ctx->pc = 0x247d18u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 40)));
label_247d1c:
    // 0x247d1c: 0x1c0f809  jalr        $t6
label_247d20:
    if (ctx->pc == 0x247D20u) {
        ctx->pc = 0x247D20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x247D1Cu;
        // 0x247d20: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x247D24u;
        goto label_247d24;
    }
    ctx->pc = 0x247D1Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 14);
        SET_GPR_U32(ctx, 31, 0x247D24u);
        ctx->pc = 0x247D20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x247D1Cu;
        // 0x247d20: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x247D1Cu, 0x247D24u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x247D24u;
label_247d24:
    // 0x247d24: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x247d24u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_247d28:
    // 0x247d28: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x247d28u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_247d2c:
    // 0x247d2c: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x247d2cu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_247d30:
    // 0x247d30: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x247d30u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_247d34:
    // 0x247d34: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x247d34u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
label_247d38:
    // 0x247d38: 0x3e00008  jr          $ra
label_247d3c:
    if (ctx->pc == 0x247D3Cu) {
        ctx->pc = 0x247D3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x247D38u;
        // 0x247d3c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x247D40u;
        goto label_fallthrough_0x247d38;
    }
    ctx->pc = 0x247D38u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x247D3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x247D38u;
        // 0x247d3c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x247D38u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x247d38:
    ctx->pc = 0x247D40u;
}
