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

// Function: sub_0019CD30
// Address: 0x19cd30 - 0x19cdc0
void sub_0019CD30_0x19cd30(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0019CD30_0x19cd30");
#endif

    switch (ctx->pc) {
        case 0x19cd30u: goto label_19cd30;
        case 0x19cd34u: goto label_19cd34;
        case 0x19cd38u: goto label_19cd38;
        case 0x19cd3cu: goto label_19cd3c;
        case 0x19cd40u: goto label_19cd40;
        case 0x19cd44u: goto label_19cd44;
        case 0x19cd48u: goto label_19cd48;
        case 0x19cd4cu: goto label_19cd4c;
        case 0x19cd50u: goto label_19cd50;
        case 0x19cd54u: goto label_19cd54;
        case 0x19cd58u: goto label_19cd58;
        case 0x19cd5cu: goto label_19cd5c;
        case 0x19cd60u: goto label_19cd60;
        case 0x19cd64u: goto label_19cd64;
        case 0x19cd68u: goto label_19cd68;
        case 0x19cd6cu: goto label_19cd6c;
        case 0x19cd70u: goto label_19cd70;
        case 0x19cd74u: goto label_19cd74;
        case 0x19cd78u: goto label_19cd78;
        case 0x19cd7cu: goto label_19cd7c;
        case 0x19cd80u: goto label_19cd80;
        case 0x19cd84u: goto label_19cd84;
        case 0x19cd88u: goto label_19cd88;
        case 0x19cd8cu: goto label_19cd8c;
        case 0x19cd90u: goto label_19cd90;
        case 0x19cd94u: goto label_19cd94;
        case 0x19cd98u: goto label_19cd98;
        case 0x19cd9cu: goto label_19cd9c;
        case 0x19cda0u: goto label_19cda0;
        case 0x19cda4u: goto label_19cda4;
        case 0x19cda8u: goto label_19cda8;
        case 0x19cdacu: goto label_19cdac;
        case 0x19cdb0u: goto label_19cdb0;
        case 0x19cdb4u: goto label_19cdb4;
        case 0x19cdb8u: goto label_19cdb8;
        case 0x19cdbcu: goto label_19cdbc;
        default: break;
    }

    ctx->pc = 0x19cd30u;

label_19cd30:
    // 0x19cd30: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x19cd30u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_19cd34:
    // 0x19cd34: 0x46006006  mov.s       $f0, $f12
    ctx->pc = 0x19cd34u;
    ctx->f[0] = FPU_MOV_S(ctx->f[12]);
label_19cd38:
    // 0x19cd38: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x19cd38u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
label_19cd3c:
    // 0x19cd3c: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x19cd3cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
label_19cd40:
    // 0x19cd40: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x19cd40u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
label_19cd44:
    // 0x19cd44: 0x25efb86c  addiu       $t7, $t7, -0x4794
    ctx->pc = 0x19cd44u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294948972));
label_19cd48:
    // 0x19cd48: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x19cd48u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_19cd4c:
    // 0x19cd4c: 0x24840030  addiu       $a0, $a0, 0x30
    ctx->pc = 0x19cd4cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 48));
label_19cd50:
    // 0x19cd50: 0xc5ec0000  lwc1        $f12, 0x0($t7)
    ctx->pc = 0x19cd50u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 15), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
label_19cd54:
    // 0x19cd54: 0xae00003c  sw          $zero, 0x3C($s0)
    ctx->pc = 0x19cd54u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 60), GPR_U32(ctx, 0));
label_19cd58:
    // 0x19cd58: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x19cd58u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_19cd5c:
    // 0x19cd5c: 0xe6000030  swc1        $f0, 0x30($s0)
    ctx->pc = 0x19cd5cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 48), bits); }
label_19cd60:
    // 0x19cd60: 0xe60d0034  swc1        $f13, 0x34($s0)
    ctx->pc = 0x19cd60u;
    { float f = ctx->f[13]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 52), bits); }
label_19cd64:
    // 0x19cd64: 0xc068ac0  jal         func_1A2B00
label_19cd68:
    if (ctx->pc == 0x19CD68u) {
        ctx->pc = 0x19CD68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19CD64u;
        // 0x19cd68: 0xe60e0038  swc1        $f14, 0x38($s0) (Delay Slot)
        { float f = ctx->f[14]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 56), bits); }
        ctx->in_delay_slot = false;
        ctx->pc = 0x19CD6Cu;
        goto label_19cd6c;
    }
    ctx->pc = 0x19CD64u;
    SET_GPR_U32(ctx, 31, 0x19CD6Cu);
    ctx->pc = 0x19CD68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19CD64u;
    // 0x19cd68: 0xe60e0038  swc1        $f14, 0x38($s0) (Delay Slot)
    { float f = ctx->f[14]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 56), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A2B00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A2B00u, 0x19CD64u, 0x19CD6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19CD6Cu;
label_19cd6c:
    // 0x19cd6c: 0x8e0f0000  lw          $t7, 0x0($s0)
    ctx->pc = 0x19cd6cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_19cd70:
    // 0x19cd70: 0x11e0000e  beqz        $t7, . + 4 + (0xE << 2)
label_19cd74:
    if (ctx->pc == 0x19CD74u) {
        ctx->pc = 0x19CD74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19CD70u;
        // 0x19cd74: 0x3c0f0032  lui         $t7, 0x32 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)50 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19CD78u;
        goto label_19cd78;
    }
    ctx->pc = 0x19CD70u;
    {
        const bool branch_taken_0x19cd70 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x19CD74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19CD70u;
        // 0x19cd74: 0x3c0f0032  lui         $t7, 0x32 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)50 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19cd70) {
            ctx->pc = 0x19CDACu;
            goto label_19cdac;
        }
    }
    ctx->pc = 0x19CD78u;
label_19cd78:
    // 0x19cd78: 0x8e0e0004  lw          $t6, 0x4($s0)
    ctx->pc = 0x19cd78u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_19cd7c:
    // 0x19cd7c: 0x25ef31a0  addiu       $t7, $t7, 0x31A0
    ctx->pc = 0x19cd7cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 12704));
label_19cd80:
    // 0x19cd80: 0xc60e0038  lwc1        $f14, 0x38($s0)
    ctx->pc = 0x19cd80u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 56)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[14] = f; }
label_19cd84:
    // 0x19cd84: 0xe7080  sll         $t6, $t6, 2
    ctx->pc = 0x19cd84u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 14), 2));
label_19cd88:
    // 0x19cd88: 0xc60c0030  lwc1        $f12, 0x30($s0)
    ctx->pc = 0x19cd88u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
label_19cd8c:
    // 0x19cd8c: 0x1cf7021  addu        $t6, $t6, $t7
    ctx->pc = 0x19cd8cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
label_19cd90:
    // 0x19cd90: 0xc60d0034  lwc1        $f13, 0x34($s0)
    ctx->pc = 0x19cd90u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 52)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
label_19cd94:
    // 0x19cd94: 0x8dcf0000  lw          $t7, 0x0($t6)
    ctx->pc = 0x19cd94u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
label_19cd98:
    // 0x19cd98: 0x8de40024  lw          $a0, 0x24($t7)
    ctx->pc = 0x19cd98u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 36)));
label_19cd9c:
    // 0x19cd9c: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x19cd9cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_19cda0:
    // 0x19cda0: 0x8dcf0018  lw          $t7, 0x18($t6)
    ctx->pc = 0x19cda0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 24)));
label_19cda4:
    // 0x19cda4: 0x1e0f809  jalr        $t7
label_19cda8:
    if (ctx->pc == 0x19CDA8u) {
        ctx->pc = 0x19CDA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19CDA4u;
        // 0x19cda8: 0x8e050054  lw          $a1, 0x54($s0) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 84)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19CDACu;
        goto label_19cdac;
    }
    ctx->pc = 0x19CDA4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x19CDACu);
        ctx->pc = 0x19CDA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19CDA4u;
        // 0x19cda8: 0x8e050054  lw          $a1, 0x54($s0) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 84)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19CDA4u, 0x19CDACu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x19CDACu;
label_19cdac:
    // 0x19cdac: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x19cdacu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_19cdb0:
    // 0x19cdb0: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x19cdb0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_19cdb4:
    // 0x19cdb4: 0x3e00008  jr          $ra
label_19cdb8:
    if (ctx->pc == 0x19CDB8u) {
        ctx->pc = 0x19CDB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19CDB4u;
        // 0x19cdb8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19CDBCu;
        goto label_19cdbc;
    }
    ctx->pc = 0x19CDB4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x19CDB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19CDB4u;
        // 0x19cdb8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19CDB4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x19CDBCu;
label_19cdbc:
    // 0x19cdbc: 0x0  nop
    ctx->pc = 0x19cdbcu;
    // NOP
    ctx->pc = 0x19cdc0u;
}
