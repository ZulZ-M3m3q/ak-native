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

// Function: sub_00246F00
// Address: 0x246f00 - 0x246f98
void sub_00246F00_0x246f00(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00246F00_0x246f00");
#endif

    switch (ctx->pc) {
        case 0x246f00u: goto label_246f00;
        case 0x246f04u: goto label_246f04;
        case 0x246f08u: goto label_246f08;
        case 0x246f0cu: goto label_246f0c;
        case 0x246f10u: goto label_246f10;
        case 0x246f14u: goto label_246f14;
        case 0x246f18u: goto label_246f18;
        case 0x246f1cu: goto label_246f1c;
        case 0x246f20u: goto label_246f20;
        case 0x246f24u: goto label_246f24;
        case 0x246f28u: goto label_246f28;
        case 0x246f2cu: goto label_246f2c;
        case 0x246f30u: goto label_246f30;
        case 0x246f34u: goto label_246f34;
        case 0x246f38u: goto label_246f38;
        case 0x246f3cu: goto label_246f3c;
        case 0x246f40u: goto label_246f40;
        case 0x246f44u: goto label_246f44;
        case 0x246f48u: goto label_246f48;
        case 0x246f4cu: goto label_246f4c;
        case 0x246f50u: goto label_246f50;
        case 0x246f54u: goto label_246f54;
        case 0x246f58u: goto label_246f58;
        case 0x246f5cu: goto label_246f5c;
        case 0x246f60u: goto label_246f60;
        case 0x246f64u: goto label_246f64;
        case 0x246f68u: goto label_246f68;
        case 0x246f6cu: goto label_246f6c;
        case 0x246f70u: goto label_246f70;
        case 0x246f74u: goto label_246f74;
        case 0x246f78u: goto label_246f78;
        case 0x246f7cu: goto label_246f7c;
        case 0x246f80u: goto label_246f80;
        case 0x246f84u: goto label_246f84;
        case 0x246f88u: goto label_246f88;
        case 0x246f8cu: goto label_246f8c;
        case 0x246f90u: goto label_246f90;
        case 0x246f94u: goto label_246f94;
        default: break;
    }

    ctx->pc = 0x246f00u;

label_246f00:
    // 0x246f00: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x246f00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_246f04:
    // 0x246f04: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x246f04u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
label_246f08:
    // 0x246f08: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x246f08u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
label_246f0c:
    // 0x246f0c: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x246f0cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
label_246f10:
    // 0x246f10: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x246f10u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_246f14:
    // 0x246f14: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x246f14u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
label_246f18:
    // 0x246f18: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x246f18u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_246f1c:
    // 0x246f1c: 0xc08f07c  jal         func_23C1F0
label_246f20:
    if (ctx->pc == 0x246F20u) {
        ctx->pc = 0x246F20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x246F1Cu;
        // 0x246f20: 0x24040010  addiu       $a0, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x246F24u;
        goto label_246f24;
    }
    ctx->pc = 0x246F1Cu;
    SET_GPR_U32(ctx, 31, 0x246F24u);
    ctx->pc = 0x246F20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x246F1Cu;
    // 0x246f20: 0x24040010  addiu       $a0, $zero, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23C1F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23C1F0u, 0x246F1Cu, 0x246F24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x246F24u;
label_246f24:
    // 0x246f24: 0x8e2f003c  lw          $t7, 0x3C($s1)
    ctx->pc = 0x246f24u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 60)));
label_246f28:
    // 0x246f28: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x246f28u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_246f2c:
    // 0x246f2c: 0x8de40000  lw          $a0, 0x0($t7)
    ctx->pc = 0x246f2cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
label_246f30:
    // 0x246f30: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x246f30u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_246f34:
    // 0x246f34: 0x8dc2006c  lw          $v0, 0x6C($t6)
    ctx->pc = 0x246f34u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 108)));
label_246f38:
    // 0x246f38: 0x40f809  jalr        $v0
label_246f3c:
    if (ctx->pc == 0x246F3Cu) {
        ctx->pc = 0x246F40u;
        goto label_246f40;
    }
    ctx->pc = 0x246F38u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x246F40u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x246F38u, 0x246F40u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x246F40u;
label_246f40:
    // 0x246f40: 0x8e240040  lw          $a0, 0x40($s1)
    ctx->pc = 0x246f40u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 64)));
label_246f44:
    // 0x246f44: 0x22e00  sll         $a1, $v0, 24
    ctx->pc = 0x246f44u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 2), 24));
label_246f48:
    // 0x246f48: 0xc05afa4  jal         func_16BE90
label_246f4c:
    if (ctx->pc == 0x246F4Cu) {
        ctx->pc = 0x246F4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x246F48u;
        // 0x246f4c: 0x52e03  sra         $a1, $a1, 24 (Delay Slot)
        SET_GPR_S32(ctx, 5, SRA32(GPR_S32(ctx, 5), 24));
        ctx->in_delay_slot = false;
        ctx->pc = 0x246F50u;
        goto label_246f50;
    }
    ctx->pc = 0x246F48u;
    SET_GPR_U32(ctx, 31, 0x246F50u);
    ctx->pc = 0x246F4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x246F48u;
    // 0x246f4c: 0x52e03  sra         $a1, $a1, 24 (Delay Slot)
    SET_GPR_S32(ctx, 5, SRA32(GPR_S32(ctx, 5), 24));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16BE90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16BE90u, 0x246F48u, 0x246F50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x246F50u;
label_246f50:
    // 0x246f50: 0x3c0f0034  lui         $t7, 0x34
    ctx->pc = 0x246f50u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)52 << 16));
label_246f54:
    // 0x246f54: 0xa202000c  sb          $v0, 0xC($s0)
    ctx->pc = 0x246f54u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 12), (uint8_t)GPR_U32(ctx, 2));
label_246f58:
    // 0x246f58: 0x25ef7760  addiu       $t7, $t7, 0x7760
    ctx->pc = 0x246f58u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 30560));
label_246f5c:
    // 0x246f5c: 0xae000004  sw          $zero, 0x4($s0)
    ctx->pc = 0x246f5cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 0));
label_246f60:
    // 0x246f60: 0xae0f0000  sw          $t7, 0x0($s0)
    ctx->pc = 0x246f60u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 15));
label_246f64:
    // 0x246f64: 0xae000008  sw          $zero, 0x8($s0)
    ctx->pc = 0x246f64u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 0));
label_246f68:
    // 0x246f68: 0xae500000  sw          $s0, 0x0($s2)
    ctx->pc = 0x246f68u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 16));
label_246f6c:
    // 0x246f6c: 0x8e0f0000  lw          $t7, 0x0($s0)
    ctx->pc = 0x246f6cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_246f70:
    // 0x246f70: 0x8dee0028  lw          $t6, 0x28($t7)
    ctx->pc = 0x246f70u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 40)));
label_246f74:
    // 0x246f74: 0x1c0f809  jalr        $t6
label_246f78:
    if (ctx->pc == 0x246F78u) {
        ctx->pc = 0x246F78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x246F74u;
        // 0x246f78: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x246F7Cu;
        goto label_246f7c;
    }
    ctx->pc = 0x246F74u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 14);
        SET_GPR_U32(ctx, 31, 0x246F7Cu);
        ctx->pc = 0x246F78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x246F74u;
        // 0x246f78: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x246F74u, 0x246F7Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x246F7Cu;
label_246f7c:
    // 0x246f7c: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x246f7cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_246f80:
    // 0x246f80: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x246f80u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_246f84:
    // 0x246f84: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x246f84u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_246f88:
    // 0x246f88: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x246f88u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_246f8c:
    // 0x246f8c: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x246f8cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
label_246f90:
    // 0x246f90: 0x3e00008  jr          $ra
label_246f94:
    if (ctx->pc == 0x246F94u) {
        ctx->pc = 0x246F94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x246F90u;
        // 0x246f94: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x246F98u;
        goto label_fallthrough_0x246f90;
    }
    ctx->pc = 0x246F90u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x246F94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x246F90u;
        // 0x246f94: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x246F90u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x246f90:
    ctx->pc = 0x246F98u;
}
