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

// Function: sub_0013D160
// Address: 0x13d160 - 0x13d230
void sub_0013D160_0x13d160(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0013D160_0x13d160");
#endif

    switch (ctx->pc) {
        case 0x13d180u: goto label_13d180;
        case 0x13d198u: goto label_13d198;
        case 0x13d19cu: goto label_13d19c;
        case 0x13d1b8u: goto label_13d1b8;
        case 0x13d1c0u: goto label_13d1c0;
        case 0x13d1d4u: goto label_13d1d4;
        case 0x13d1ecu: goto label_13d1ec;
        case 0x13d1fcu: goto label_13d1fc;
        case 0x13d208u: goto label_13d208;
        case 0x13d20cu: goto label_13d20c;
        case 0x13d218u: goto label_13d218;
        case 0x13d224u: goto label_13d224;
        default: break;
    }

    ctx->pc = 0x13d160u;

    // 0x13d160: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x13d160u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x13d164: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x13d164u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x13d168: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x13d168u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x13d16c: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x13d16cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x13d170: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x13d170u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13d174: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x13d174u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
    // 0x13d178: 0xc04f1c8  jal         func_13C720
    ctx->pc = 0x13D178u;
    SET_GPR_U32(ctx, 31, 0x13D180u);
    ctx->pc = 0x13D17Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13D178u;
    // 0x13d17c: 0x80902d  daddu       $s2, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13C720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13C720u, 0x13D178u, 0x13D180u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13D180u;
label_13d180:
    // 0x13d180: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x13d180u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13d184: 0x1440000c  bnez        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x13D184u;
    {
        const bool branch_taken_0x13d184 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x13D188u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13D184u;
        // 0x13d188: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13d184) {
            ctx->pc = 0x13D1B8u;
            goto label_13d1b8;
        }
    }
    ctx->pc = 0x13D18Cu;
    // 0x13d18c: 0x3c040036  lui         $a0, 0x36
    ctx->pc = 0x13d18cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)54 << 16));
    // 0x13d190: 0xc0594ae  jal         func_1652B8
    ctx->pc = 0x13D190u;
    SET_GPR_U32(ctx, 31, 0x13D198u);
    ctx->pc = 0x13D194u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13D190u;
    // 0x13d194: 0x2484f140  addiu       $a0, $a0, -0xEC0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294963520));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1652B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1652B8u, 0x13D190u, 0x13D198u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13D198u;
label_13d198:
    // 0x13d198: 0x240effff  addiu       $t6, $zero, -0x1
    ctx->pc = 0x13d198u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_13d19c:
    // 0x13d19c: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x13d19cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x13d1a0: 0x1c0102d  daddu       $v0, $t6, $zero
    ctx->pc = 0x13d1a0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13d1a4: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x13d1a4u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x13d1a8: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x13d1a8u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x13d1ac: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x13d1acu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x13d1b0: 0x3e00008  jr          $ra
    ctx->pc = 0x13D1B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x13D1B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13D1B0u;
        // 0x13d1b4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x13D1B0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x13D1B8u;
label_13d1b8:
    // 0x13d1b8: 0xc04ef54  jal         func_13BD50
    ctx->pc = 0x13D1B8u;
    SET_GPR_U32(ctx, 31, 0x13D1C0u);
    ctx->pc = 0x13BD50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13BD50u, 0x13D1B8u, 0x13D1C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13D1C0u;
label_13d1c0:
    // 0x13d1c0: 0xae22004c  sw          $v0, 0x4C($s1)
    ctx->pc = 0x13d1c0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 76), GPR_U32(ctx, 2));
    // 0x13d1c4: 0x1840fff5  blez        $v0, . + 4 + (-0xB << 2)
    ctx->pc = 0x13D1C4u;
    {
        const bool branch_taken_0x13d1c4 = (GPR_S64(ctx, 2) <= 0);
        ctx->pc = 0x13D1C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13D1C4u;
        // 0x13d1c8: 0x240effff  addiu       $t6, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13d1c4) {
            ctx->pc = 0x13D19Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_13d19c;
        }
    }
    ctx->pc = 0x13D1CCu;
    // 0x13d1cc: 0xc0433ea  jal         func_10CFA8
    ctx->pc = 0x13D1CCu;
    SET_GPR_U32(ctx, 31, 0x13D1D4u);
    ctx->pc = 0x13D1D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13D1CCu;
    // 0x13d1d0: 0x8e44004c  lw          $a0, 0x4C($s2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 76)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x10CFA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10CFA8u, 0x13D1CCu, 0x13D1D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13D1D4u;
label_13d1d4:
    // 0x13d1d4: 0xae220040  sw          $v0, 0x40($s1)
    ctx->pc = 0x13d1d4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 64), GPR_U32(ctx, 2));
    // 0x13d1d8: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x13d1d8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x13d1dc: 0x8e27004c  lw          $a3, 0x4C($s1)
    ctx->pc = 0x13d1dcu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 76)));
    // 0x13d1e0: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x13d1e0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x13d1e4: 0xc065a58  jal         func_196960
    ctx->pc = 0x13D1E4u;
    SET_GPR_U32(ctx, 31, 0x13D1ECu);
    ctx->pc = 0x13D1E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13D1E4u;
    // 0x13d1e8: 0x72a00  sll         $a1, $a3, 8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 7), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x196960u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x196960u, 0x13D1E4u, 0x13D1ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13D1ECu;
label_13d1ec:
    // 0x13d1ec: 0x441000a  bgez        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x13D1ECu;
    {
        const bool branch_taken_0x13d1ec = (GPR_S64(ctx, 2) >= 0);
        ctx->pc = 0x13D1F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13D1ECu;
        // 0x13d1f0: 0x240f0001  addiu       $t7, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13d1ec) {
            ctx->pc = 0x13D218u;
            goto label_13d218;
        }
    }
    ctx->pc = 0x13D1F4u;
    // 0x13d1f4: 0xc0598dc  jal         func_166370
    ctx->pc = 0x13D1F4u;
    SET_GPR_U32(ctx, 31, 0x13D1FCu);
    ctx->pc = 0x13D1F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13D1F4u;
    // 0x13d1f8: 0x8e240040  lw          $a0, 0x40($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 64)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x166370u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166370u, 0x13D1F4u, 0x13D1FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13D1FCu;
label_13d1fc:
    // 0x13d1fc: 0xae200040  sw          $zero, 0x40($s1)
    ctx->pc = 0x13d1fcu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 64), GPR_U32(ctx, 0));
    // 0x13d200: 0xc04340e  jal         func_10D038
    ctx->pc = 0x13D200u;
    SET_GPR_U32(ctx, 31, 0x13D208u);
    ctx->pc = 0x13D204u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13D200u;
    // 0x13d204: 0x8e44004c  lw          $a0, 0x4C($s2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 76)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x10D038u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10D038u, 0x13D200u, 0x13D208u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13D208u;
label_13d208:
    // 0x13d208: 0x240effff  addiu       $t6, $zero, -0x1
    ctx->pc = 0x13d208u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_13d20c:
    // 0x13d20c: 0x240fffff  addiu       $t7, $zero, -0x1
    ctx->pc = 0x13d20cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x13d210: 0x1000ffe2  b           . + 4 + (-0x1E << 2)
    ctx->pc = 0x13D210u;
    {
        const bool branch_taken_0x13d210 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x13D214u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13D210u;
        // 0x13d214: 0xae4f004c  sw          $t7, 0x4C($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 76), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13d210) {
            ctx->pc = 0x13D19Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_13d19c;
        }
    }
    ctx->pc = 0x13D218u;
label_13d218:
    // 0x13d218: 0xa22f0044  sb          $t7, 0x44($s1)
    ctx->pc = 0x13d218u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 68), (uint8_t)GPR_U32(ctx, 15));
    // 0x13d21c: 0xc04340e  jal         func_10D038
    ctx->pc = 0x13D21Cu;
    SET_GPR_U32(ctx, 31, 0x13D224u);
    ctx->pc = 0x13D220u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13D21Cu;
    // 0x13d220: 0x8e44004c  lw          $a0, 0x4C($s2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 76)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x10D038u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10D038u, 0x13D21Cu, 0x13D224u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13D224u;
label_13d224:
    // 0x13d224: 0x1000fff9  b           . + 4 + (-0x7 << 2)
    ctx->pc = 0x13D224u;
    {
        const bool branch_taken_0x13d224 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x13D228u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13D224u;
        // 0x13d228: 0x240e0001  addiu       $t6, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13d224) {
            ctx->pc = 0x13D20Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_13d20c;
        }
    }
    ctx->pc = 0x13D22Cu;
    // 0x13d22c: 0x0  nop
    ctx->pc = 0x13d22cu;
    // NOP
    ctx->pc = 0x13d230u;
}
