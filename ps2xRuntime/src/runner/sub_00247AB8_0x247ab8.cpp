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

// Function: sub_00247AB8
// Address: 0x247ab8 - 0x247b40
void sub_00247AB8_0x247ab8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00247AB8_0x247ab8");
#endif

    switch (ctx->pc) {
        case 0x247ab8u: goto label_247ab8;
        case 0x247abcu: goto label_247abc;
        case 0x247ac0u: goto label_247ac0;
        case 0x247ac4u: goto label_247ac4;
        case 0x247ac8u: goto label_247ac8;
        case 0x247accu: goto label_247acc;
        case 0x247ad0u: goto label_247ad0;
        case 0x247ad4u: goto label_247ad4;
        case 0x247ad8u: goto label_247ad8;
        case 0x247adcu: goto label_247adc;
        case 0x247ae0u: goto label_247ae0;
        case 0x247ae4u: goto label_247ae4;
        case 0x247ae8u: goto label_247ae8;
        case 0x247aecu: goto label_247aec;
        case 0x247af0u: goto label_247af0;
        case 0x247af4u: goto label_247af4;
        case 0x247af8u: goto label_247af8;
        case 0x247afcu: goto label_247afc;
        case 0x247b00u: goto label_247b00;
        case 0x247b04u: goto label_247b04;
        case 0x247b08u: goto label_247b08;
        case 0x247b0cu: goto label_247b0c;
        case 0x247b10u: goto label_247b10;
        case 0x247b14u: goto label_247b14;
        case 0x247b18u: goto label_247b18;
        case 0x247b1cu: goto label_247b1c;
        case 0x247b20u: goto label_247b20;
        case 0x247b24u: goto label_247b24;
        case 0x247b28u: goto label_247b28;
        case 0x247b2cu: goto label_247b2c;
        case 0x247b30u: goto label_247b30;
        case 0x247b34u: goto label_247b34;
        case 0x247b38u: goto label_247b38;
        case 0x247b3cu: goto label_247b3c;
        default: break;
    }

    ctx->pc = 0x247ab8u;

label_247ab8:
    // 0x247ab8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x247ab8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_247abc:
    // 0x247abc: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x247abcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
label_247ac0:
    // 0x247ac0: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x247ac0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_247ac4:
    // 0x247ac4: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x247ac4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_247ac8:
    // 0x247ac8: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x247ac8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
label_247acc:
    // 0x247acc: 0xc08f07c  jal         func_23C1F0
label_247ad0:
    if (ctx->pc == 0x247AD0u) {
        ctx->pc = 0x247AD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x247ACCu;
        // 0x247ad0: 0x24040010  addiu       $a0, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x247AD4u;
        goto label_247ad4;
    }
    ctx->pc = 0x247ACCu;
    SET_GPR_U32(ctx, 31, 0x247AD4u);
    ctx->pc = 0x247AD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x247ACCu;
    // 0x247ad0: 0x24040010  addiu       $a0, $zero, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23C1F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23C1F0u, 0x247ACCu, 0x247AD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x247AD4u;
label_247ad4:
    // 0x247ad4: 0xc08004c  jal         func_200130
label_247ad8:
    if (ctx->pc == 0x247AD8u) {
        ctx->pc = 0x247AD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x247AD4u;
        // 0x247ad8: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x247ADCu;
        goto label_247adc;
    }
    ctx->pc = 0x247AD4u;
    SET_GPR_U32(ctx, 31, 0x247ADCu);
    ctx->pc = 0x247AD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x247AD4u;
    // 0x247ad8: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x200130u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x200130u, 0x247AD4u, 0x247ADCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x247ADCu;
label_247adc:
    // 0x247adc: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x247adcu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
label_247ae0:
    // 0x247ae0: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x247ae0u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
label_247ae4:
    // 0x247ae4: 0x25efb4d4  addiu       $t7, $t7, -0x4B2C
    ctx->pc = 0x247ae4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294948052));
label_247ae8:
    // 0x247ae8: 0xae000004  sw          $zero, 0x4($s0)
    ctx->pc = 0x247ae8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 0));
label_247aec:
    // 0x247aec: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x247aecu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
label_247af0:
    // 0x247af0: 0xae000008  sw          $zero, 0x8($s0)
    ctx->pc = 0x247af0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 0));
label_247af4:
    // 0x247af4: 0xc5e00000  lwc1        $f0, 0x0($t7)
    ctx->pc = 0x247af4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 15), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_247af8:
    // 0x247af8: 0x3c0f0034  lui         $t7, 0x34
    ctx->pc = 0x247af8u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)52 << 16));
label_247afc:
    // 0x247afc: 0x0  nop
    ctx->pc = 0x247afcu;
    // NOP
label_247b00:
    // 0x247b00: 0x0  nop
    ctx->pc = 0x247b00u;
    // NOP
label_247b04:
    // 0x247b04: 0x46000843  div.s       $f1, $f1, $f0
    ctx->pc = 0x247b04u;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[1] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
label_247b08:
    // 0x247b08: 0x25ef76a0  addiu       $t7, $t7, 0x76A0
    ctx->pc = 0x247b08u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 30368));
label_247b0c:
    // 0x247b0c: 0xae0f0000  sw          $t7, 0x0($s0)
    ctx->pc = 0x247b0cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 15));
label_247b10:
    // 0x247b10: 0xe601000c  swc1        $f1, 0xC($s0)
    ctx->pc = 0x247b10u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 12), bits); }
label_247b14:
    // 0x247b14: 0xae300000  sw          $s0, 0x0($s1)
    ctx->pc = 0x247b14u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 16));
label_247b18:
    // 0x247b18: 0x8e0f0000  lw          $t7, 0x0($s0)
    ctx->pc = 0x247b18u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_247b1c:
    // 0x247b1c: 0x8dee0028  lw          $t6, 0x28($t7)
    ctx->pc = 0x247b1cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 40)));
label_247b20:
    // 0x247b20: 0x1c0f809  jalr        $t6
label_247b24:
    if (ctx->pc == 0x247B24u) {
        ctx->pc = 0x247B24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x247B20u;
        // 0x247b24: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x247B28u;
        goto label_247b28;
    }
    ctx->pc = 0x247B20u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 14);
        SET_GPR_U32(ctx, 31, 0x247B28u);
        ctx->pc = 0x247B24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x247B20u;
        // 0x247b24: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x247B20u, 0x247B28u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x247B28u;
label_247b28:
    // 0x247b28: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x247b28u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_247b2c:
    // 0x247b2c: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x247b2cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_247b30:
    // 0x247b30: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x247b30u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_247b34:
    // 0x247b34: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x247b34u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_247b38:
    // 0x247b38: 0x3e00008  jr          $ra
label_247b3c:
    if (ctx->pc == 0x247B3Cu) {
        ctx->pc = 0x247B3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x247B38u;
        // 0x247b3c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x247B40u;
        goto label_fallthrough_0x247b38;
    }
    ctx->pc = 0x247B38u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x247B3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x247B38u;
        // 0x247b3c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x247B38u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x247b38:
    ctx->pc = 0x247B40u;
}
