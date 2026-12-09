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

// Function: sub_00132EB8
// Address: 0x132eb8 - 0x132f38
void sub_00132EB8_0x132eb8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00132EB8_0x132eb8");
#endif

    switch (ctx->pc) {
        case 0x132eb8u: goto label_132eb8;
        case 0x132ebcu: goto label_132ebc;
        case 0x132ec0u: goto label_132ec0;
        case 0x132ec4u: goto label_132ec4;
        case 0x132ec8u: goto label_132ec8;
        case 0x132eccu: goto label_132ecc;
        case 0x132ed0u: goto label_132ed0;
        case 0x132ed4u: goto label_132ed4;
        case 0x132ed8u: goto label_132ed8;
        case 0x132edcu: goto label_132edc;
        case 0x132ee0u: goto label_132ee0;
        case 0x132ee4u: goto label_132ee4;
        case 0x132ee8u: goto label_132ee8;
        case 0x132eecu: goto label_132eec;
        case 0x132ef0u: goto label_132ef0;
        case 0x132ef4u: goto label_132ef4;
        case 0x132ef8u: goto label_132ef8;
        case 0x132efcu: goto label_132efc;
        case 0x132f00u: goto label_132f00;
        case 0x132f04u: goto label_132f04;
        case 0x132f08u: goto label_132f08;
        case 0x132f0cu: goto label_132f0c;
        case 0x132f10u: goto label_132f10;
        case 0x132f14u: goto label_132f14;
        case 0x132f18u: goto label_132f18;
        case 0x132f1cu: goto label_132f1c;
        case 0x132f20u: goto label_132f20;
        case 0x132f24u: goto label_132f24;
        case 0x132f28u: goto label_132f28;
        case 0x132f2cu: goto label_132f2c;
        case 0x132f30u: goto label_132f30;
        case 0x132f34u: goto label_132f34;
        default: break;
    }

    ctx->pc = 0x132eb8u;

label_132eb8:
    // 0x132eb8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x132eb8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_132ebc:
    // 0x132ebc: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x132ebcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_132ec0:
    // 0x132ec0: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x132ec0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
label_132ec4:
    // 0x132ec4: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x132ec4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
label_132ec8:
    // 0x132ec8: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x132ec8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_132ecc:
    // 0x132ecc: 0x14c00011  bnez        $a2, . + 4 + (0x11 << 2)
label_132ed0:
    if (ctx->pc == 0x132ED0u) {
        ctx->pc = 0x132ED0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x132ECCu;
        // 0x132ed0: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x132ED4u;
        goto label_132ed4;
    }
    ctx->pc = 0x132ECCu;
    {
        const bool branch_taken_0x132ecc = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        ctx->pc = 0x132ED0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x132ECCu;
        // 0x132ed0: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x132ecc) {
            ctx->pc = 0x132F14u;
            goto label_132f14;
        }
    }
    ctx->pc = 0x132ED4u;
label_132ed4:
    // 0x132ed4: 0xc04e254  jal         func_138950
label_132ed8:
    if (ctx->pc == 0x132ED8u) {
        ctx->pc = 0x132EDCu;
        goto label_132edc;
    }
    ctx->pc = 0x132ED4u;
    SET_GPR_U32(ctx, 31, 0x132EDCu);
    ctx->pc = 0x138950u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138950u, 0x132ED4u, 0x132EDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x132EDCu;
label_132edc:
    // 0x132edc: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x132edcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_132ee0:
    // 0x132ee0: 0xc04e37c  jal         func_138DF0
label_132ee4:
    if (ctx->pc == 0x132EE4u) {
        ctx->pc = 0x132EE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x132EE0u;
        // 0x132ee4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x132EE8u;
        goto label_132ee8;
    }
    ctx->pc = 0x132EE0u;
    SET_GPR_U32(ctx, 31, 0x132EE8u);
    ctx->pc = 0x132EE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x132EE0u;
    // 0x132ee4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138DF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138DF0u, 0x132EE0u, 0x132EE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x132EE8u;
label_132ee8:
    // 0x132ee8: 0x8e0f0000  lw          $t7, 0x0($s0)
    ctx->pc = 0x132ee8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_132eec:
    // 0x132eec: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x132eecu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_132ef0:
    // 0x132ef0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x132ef0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_132ef4:
    // 0x132ef4: 0x8de2000c  lw          $v0, 0xC($t7)
    ctx->pc = 0x132ef4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 12)));
label_132ef8:
    // 0x132ef8: 0x40f809  jalr        $v0
label_132efc:
    if (ctx->pc == 0x132EFCu) {
        ctx->pc = 0x132F00u;
        goto label_132f00;
    }
    ctx->pc = 0x132EF8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x132F00u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x132EF8u, 0x132F00u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x132F00u;
label_132f00:
    // 0x132f00: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x132f00u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_132f04:
    // 0x132f04: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x132f04u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_132f08:
    // 0x132f08: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x132f08u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_132f0c:
    // 0x132f0c: 0x3e00008  jr          $ra
label_132f10:
    if (ctx->pc == 0x132F10u) {
        ctx->pc = 0x132F10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x132F0Cu;
        // 0x132f10: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x132F14u;
        goto label_132f14;
    }
    ctx->pc = 0x132F0Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x132F10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x132F0Cu;
        // 0x132f10: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x132F0Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x132F14u;
label_132f14:
    // 0x132f14: 0xc04e254  jal         func_138950
label_132f18:
    if (ctx->pc == 0x132F18u) {
        ctx->pc = 0x132F18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x132F14u;
        // 0x132f18: 0xa0202d  daddu       $a0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x132F1Cu;
        goto label_132f1c;
    }
    ctx->pc = 0x132F14u;
    SET_GPR_U32(ctx, 31, 0x132F1Cu);
    ctx->pc = 0x132F18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x132F14u;
    // 0x132f18: 0xa0202d  daddu       $a0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138950u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138950u, 0x132F14u, 0x132F1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x132F1Cu;
label_132f1c:
    // 0x132f1c: 0x8c4f0000  lw          $t7, 0x0($v0)
    ctx->pc = 0x132f1cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_132f20:
    // 0x132f20: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x132f20u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_132f24:
    // 0x132f24: 0x3c050036  lui         $a1, 0x36
    ctx->pc = 0x132f24u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)54 << 16));
label_132f28:
    // 0x132f28: 0x8de2000c  lw          $v0, 0xC($t7)
    ctx->pc = 0x132f28u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 12)));
label_132f2c:
    // 0x132f2c: 0x1000fff2  b           . + 4 + (-0xE << 2)
label_132f30:
    if (ctx->pc == 0x132F30u) {
        ctx->pc = 0x132F30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x132F2Cu;
        // 0x132f30: 0x24a5cdb8  addiu       $a1, $a1, -0x3248 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294954424));
        ctx->in_delay_slot = false;
        ctx->pc = 0x132F34u;
        goto label_132f34;
    }
    ctx->pc = 0x132F2Cu;
    {
        const bool branch_taken_0x132f2c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x132F30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x132F2Cu;
        // 0x132f30: 0x24a5cdb8  addiu       $a1, $a1, -0x3248 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294954424));
        ctx->in_delay_slot = false;
        if (branch_taken_0x132f2c) {
            ctx->pc = 0x132EF8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_132ef8;
        }
    }
    ctx->pc = 0x132F34u;
label_132f34:
    // 0x132f34: 0x0  nop
    ctx->pc = 0x132f34u;
    // NOP
    ctx->pc = 0x132f38u;
}
