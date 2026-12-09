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

// Function: sub_001BE168
// Address: 0x1be168 - 0x1be218
void sub_001BE168_0x1be168(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001BE168_0x1be168");
#endif

    switch (ctx->pc) {
        case 0x1be168u: goto label_1be168;
        case 0x1be16cu: goto label_1be16c;
        case 0x1be170u: goto label_1be170;
        case 0x1be174u: goto label_1be174;
        case 0x1be178u: goto label_1be178;
        case 0x1be17cu: goto label_1be17c;
        case 0x1be180u: goto label_1be180;
        case 0x1be184u: goto label_1be184;
        case 0x1be188u: goto label_1be188;
        case 0x1be18cu: goto label_1be18c;
        case 0x1be190u: goto label_1be190;
        case 0x1be194u: goto label_1be194;
        case 0x1be198u: goto label_1be198;
        case 0x1be19cu: goto label_1be19c;
        case 0x1be1a0u: goto label_1be1a0;
        case 0x1be1a4u: goto label_1be1a4;
        case 0x1be1a8u: goto label_1be1a8;
        case 0x1be1acu: goto label_1be1ac;
        case 0x1be1b0u: goto label_1be1b0;
        case 0x1be1b4u: goto label_1be1b4;
        case 0x1be1b8u: goto label_1be1b8;
        case 0x1be1bcu: goto label_1be1bc;
        case 0x1be1c0u: goto label_1be1c0;
        case 0x1be1c4u: goto label_1be1c4;
        case 0x1be1c8u: goto label_1be1c8;
        case 0x1be1ccu: goto label_1be1cc;
        case 0x1be1d0u: goto label_1be1d0;
        case 0x1be1d4u: goto label_1be1d4;
        case 0x1be1d8u: goto label_1be1d8;
        case 0x1be1dcu: goto label_1be1dc;
        case 0x1be1e0u: goto label_1be1e0;
        case 0x1be1e4u: goto label_1be1e4;
        case 0x1be1e8u: goto label_1be1e8;
        case 0x1be1ecu: goto label_1be1ec;
        case 0x1be1f0u: goto label_1be1f0;
        case 0x1be1f4u: goto label_1be1f4;
        case 0x1be1f8u: goto label_1be1f8;
        case 0x1be1fcu: goto label_1be1fc;
        case 0x1be200u: goto label_1be200;
        case 0x1be204u: goto label_1be204;
        case 0x1be208u: goto label_1be208;
        case 0x1be20cu: goto label_1be20c;
        case 0x1be210u: goto label_1be210;
        case 0x1be214u: goto label_1be214;
        default: break;
    }

    ctx->pc = 0x1be168u;

label_1be168:
    // 0x1be168: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1be168u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_1be16c:
    // 0x1be16c: 0xffb00010  sd          $s0, 0x10($sp)
    ctx->pc = 0x1be16cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 16));
label_1be170:
    // 0x1be170: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x1be170u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
label_1be174:
    // 0x1be174: 0x8c8f0008  lw          $t7, 0x8($a0)
    ctx->pc = 0x1be174u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
label_1be178:
    // 0x1be178: 0x31ef0006  andi        $t7, $t7, 0x6
    ctx->pc = 0x1be178u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)6);
label_1be17c:
    // 0x1be17c: 0x15e0000a  bnez        $t7, . + 4 + (0xA << 2)
label_1be180:
    if (ctx->pc == 0x1BE180u) {
        ctx->pc = 0x1BE180u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BE17Cu;
        // 0x1be180: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1BE184u;
        goto label_1be184;
    }
    ctx->pc = 0x1BE17Cu;
    {
        const bool branch_taken_0x1be17c = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x1BE180u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BE17Cu;
        // 0x1be180: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1be17c) {
            ctx->pc = 0x1BE1A8u;
            goto label_1be1a8;
        }
    }
    ctx->pc = 0x1BE184u;
label_1be184:
    // 0x1be184: 0x8c850000  lw          $a1, 0x0($a0)
    ctx->pc = 0x1be184u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_1be188:
    // 0x1be188: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1be188u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1be18c:
    // 0x1be18c: 0x3c040038  lui         $a0, 0x38
    ctx->pc = 0x1be18cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)56 << 16));
label_1be190:
    // 0x1be190: 0xc06ce02  jal         func_1B3808
label_1be194:
    if (ctx->pc == 0x1BE194u) {
        ctx->pc = 0x1BE194u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BE190u;
        // 0x1be194: 0x2484bac0  addiu       $a0, $a0, -0x4540 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294949568));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1BE198u;
        goto label_1be198;
    }
    ctx->pc = 0x1BE190u;
    SET_GPR_U32(ctx, 31, 0x1BE198u);
    ctx->pc = 0x1BE194u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BE190u;
    // 0x1be194: 0x2484bac0  addiu       $a0, $a0, -0x4540 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294949568));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B3808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B3808u, 0x1BE190u, 0x1BE198u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BE198u;
label_1be198:
    // 0x1be198: 0xdfb00010  ld          $s0, 0x10($sp)
    ctx->pc = 0x1be198u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_1be19c:
    // 0x1be19c: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x1be19cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
label_1be1a0:
    // 0x1be1a0: 0x3e00008  jr          $ra
label_1be1a4:
    if (ctx->pc == 0x1BE1A4u) {
        ctx->pc = 0x1BE1A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BE1A0u;
        // 0x1be1a4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1BE1A8u;
        goto label_1be1a8;
    }
    ctx->pc = 0x1BE1A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1BE1A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BE1A0u;
        // 0x1be1a4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1BE1A0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1BE1A8u;
label_1be1a8:
    // 0x1be1a8: 0xc0660b2  jal         func_1982C8
label_1be1ac:
    if (ctx->pc == 0x1BE1ACu) {
        ctx->pc = 0x1BE1B0u;
        goto label_1be1b0;
    }
    ctx->pc = 0x1BE1A8u;
    SET_GPR_U32(ctx, 31, 0x1BE1B0u);
    ctx->pc = 0x1982C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1982C8u, 0x1BE1A8u, 0x1BE1B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BE1B0u;
label_1be1b0:
    // 0x1be1b0: 0x8c4f0000  lw          $t7, 0x0($v0)
    ctx->pc = 0x1be1b0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_1be1b4:
    // 0x1be1b4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1be1b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1be1b8:
    // 0x1be1b8: 0x2405fff2  addiu       $a1, $zero, -0xE
    ctx->pc = 0x1be1b8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967282));
label_1be1bc:
    // 0x1be1bc: 0x8de20038  lw          $v0, 0x38($t7)
    ctx->pc = 0x1be1bcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 56)));
label_1be1c0:
    // 0x1be1c0: 0x40f809  jalr        $v0
label_1be1c4:
    if (ctx->pc == 0x1BE1C4u) {
        ctx->pc = 0x1BE1C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BE1C0u;
        // 0x1be1c4: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1BE1C8u;
        goto label_1be1c8;
    }
    ctx->pc = 0x1BE1C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1BE1C8u);
        ctx->pc = 0x1BE1C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BE1C0u;
        // 0x1be1c4: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1BE1C0u, 0x1BE1C8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1BE1C8u;
label_1be1c8:
    // 0x1be1c8: 0x8e050000  lw          $a1, 0x0($s0)
    ctx->pc = 0x1be1c8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_1be1cc:
    // 0x1be1cc: 0x3c040038  lui         $a0, 0x38
    ctx->pc = 0x1be1ccu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)56 << 16));
label_1be1d0:
    // 0x1be1d0: 0x8fa60000  lw          $a2, 0x0($sp)
    ctx->pc = 0x1be1d0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_1be1d4:
    // 0x1be1d4: 0xc06ce02  jal         func_1B3808
label_1be1d8:
    if (ctx->pc == 0x1BE1D8u) {
        ctx->pc = 0x1BE1D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BE1D4u;
        // 0x1be1d8: 0x2484bac0  addiu       $a0, $a0, -0x4540 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294949568));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1BE1DCu;
        goto label_1be1dc;
    }
    ctx->pc = 0x1BE1D4u;
    SET_GPR_U32(ctx, 31, 0x1BE1DCu);
    ctx->pc = 0x1BE1D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BE1D4u;
    // 0x1be1d8: 0x2484bac0  addiu       $a0, $a0, -0x4540 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294949568));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B3808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B3808u, 0x1BE1D4u, 0x1BE1DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BE1DCu;
label_1be1dc:
    // 0x1be1dc: 0x8e0f0004  lw          $t7, 0x4($s0)
    ctx->pc = 0x1be1dcu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_1be1e0:
    // 0x1be1e0: 0x2404004e  addiu       $a0, $zero, 0x4E
    ctx->pc = 0x1be1e0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 78));
label_1be1e4:
    // 0x1be1e4: 0x25ed001f  addiu       $t5, $t7, 0x1F
    ctx->pc = 0x1be1e4u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 15), 31));
label_1be1e8:
    // 0x1be1e8: 0x29ee0000  slti        $t6, $t7, 0x0
    ctx->pc = 0x1be1e8u;
    SET_GPR_U64(ctx, 14, ((int64_t)GPR_S64(ctx, 15) < (int64_t)(int32_t)0) ? 1 : 0);
label_1be1ec:
    // 0x1be1ec: 0x1ae780b  movn        $t7, $t5, $t6
    ctx->pc = 0x1be1ecu;
    if (GPR_U64(ctx, 14) != 0) SET_GPR_VEC(ctx, 15, GPR_VEC(ctx, 13));
label_1be1f0:
    // 0x1be1f0: 0x3c103100  lui         $s0, 0x3100
    ctx->pc = 0x1be1f0u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)12544 << 16));
label_1be1f4:
    // 0x1be1f4: 0xf7943  sra         $t7, $t7, 5
    ctx->pc = 0x1be1f4u;
    SET_GPR_S32(ctx, 15, SRA32(GPR_S32(ctx, 15), 5));
label_1be1f8:
    // 0x1be1f8: 0x20f8025  or          $s0, $s0, $t7
    ctx->pc = 0x1be1f8u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | GPR_U64(ctx, 15));
label_1be1fc:
    // 0x1be1fc: 0xc06c12c  jal         func_1B04B0
label_1be200:
    if (ctx->pc == 0x1BE200u) {
        ctx->pc = 0x1BE200u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BE1FCu;
        // 0x1be200: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1BE204u;
        goto label_1be204;
    }
    ctx->pc = 0x1BE1FCu;
    SET_GPR_U32(ctx, 31, 0x1BE204u);
    ctx->pc = 0x1BE200u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BE1FCu;
    // 0x1be200: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B04B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B04B0u, 0x1BE1FCu, 0x1BE204u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BE204u;
label_1be204:
    // 0x1be204: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x1be204u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1be208:
    // 0x1be208: 0xc06c12c  jal         func_1B04B0
label_1be20c:
    if (ctx->pc == 0x1BE20Cu) {
        ctx->pc = 0x1BE20Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BE208u;
        // 0x1be20c: 0x2404004f  addiu       $a0, $zero, 0x4F (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 79));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1BE210u;
        goto label_1be210;
    }
    ctx->pc = 0x1BE208u;
    SET_GPR_U32(ctx, 31, 0x1BE210u);
    ctx->pc = 0x1BE20Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BE208u;
    // 0x1be20c: 0x2404004f  addiu       $a0, $zero, 0x4F (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 79));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B04B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B04B0u, 0x1BE208u, 0x1BE210u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BE210u;
label_1be210:
    // 0x1be210: 0x1000ffe2  b           . + 4 + (-0x1E << 2)
label_1be214:
    if (ctx->pc == 0x1BE214u) {
        ctx->pc = 0x1BE214u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BE210u;
        // 0x1be214: 0xdfb00010  ld          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1BE218u;
        goto label_fallthrough_0x1be210;
    }
    ctx->pc = 0x1BE210u;
    {
        const bool branch_taken_0x1be210 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BE214u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BE210u;
        // 0x1be214: 0xdfb00010  ld          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1be210) {
            ctx->pc = 0x1BE19Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1be19c;
        }
    }
label_fallthrough_0x1be210:
    ctx->pc = 0x1BE218u;
}
