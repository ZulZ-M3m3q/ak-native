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

// Function: sub_0012D178
// Address: 0x12d178 - 0x12d428
void sub_0012D178_0x12d178(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0012D178_0x12d178");
#endif

    switch (ctx->pc) {
        case 0x12d1acu: goto label_12d1ac;
        case 0x12d1bcu: goto label_12d1bc;
        case 0x12d1c4u: goto label_12d1c4;
        case 0x12d1d4u: goto label_12d1d4;
        case 0x12d1ecu: goto label_12d1ec;
        case 0x12d1f8u: goto label_12d1f8;
        case 0x12d204u: goto label_12d204;
        case 0x12d214u: goto label_12d214;
        case 0x12d224u: goto label_12d224;
        case 0x12d234u: goto label_12d234;
        case 0x12d270u: goto label_12d270;
        case 0x12d298u: goto label_12d298;
        case 0x12d2b4u: goto label_12d2b4;
        case 0x12d2c4u: goto label_12d2c4;
        case 0x12d2d8u: goto label_12d2d8;
        case 0x12d2e0u: goto label_12d2e0;
        case 0x12d2e4u: goto label_12d2e4;
        case 0x12d2fcu: goto label_12d2fc;
        case 0x12d304u: goto label_12d304;
        case 0x12d324u: goto label_12d324;
        case 0x12d330u: goto label_12d330;
        case 0x12d338u: goto label_12d338;
        case 0x12d364u: goto label_12d364;
        case 0x12d36cu: goto label_12d36c;
        case 0x12d390u: goto label_12d390;
        case 0x12d398u: goto label_12d398;
        case 0x12d3a8u: goto label_12d3a8;
        case 0x12d3b0u: goto label_12d3b0;
        case 0x12d3b8u: goto label_12d3b8;
        case 0x12d3f4u: goto label_12d3f4;
        case 0x12d408u: goto label_12d408;
        case 0x12d410u: goto label_12d410;
        default: break;
    }

    ctx->pc = 0x12d178u;

    // 0x12d178: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x12d178u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x12d17c: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x12d17cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x12d180: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x12d180u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x12d184: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x12d184u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x12d188: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x12d188u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x12d18c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x12d18cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12d190: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x12d190u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
    // 0x12d194: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x12d194u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12d198: 0x8deea080  lw          $t6, -0x5F80($t7)
    ctx->pc = 0x12d198u;
    SET_GPR_S32(ctx, 14, (int32_t)FAST_READ32(0x37A080u));
    // 0x12d19c: 0x8dcf0040  lw          $t7, 0x40($t6)
    ctx->pc = 0x12d19cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 64)));
    // 0x12d1a0: 0x25f10020  addiu       $s1, $t7, 0x20
    ctx->pc = 0x12d1a0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 15), 32));
    // 0x12d1a4: 0xc044828  jal         func_1120A0
    ctx->pc = 0x12D1A4u;
    SET_GPR_U32(ctx, 31, 0x12D1ACu);
    ctx->pc = 0x12D1A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12D1A4u;
    // 0x12d1a8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1120A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1120A0u, 0x12D1A4u, 0x12D1ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12D1ACu;
label_12d1ac:
    // 0x12d1ac: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x12D1ACu;
    {
        const bool branch_taken_0x12d1ac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x12d1ac) {
            ctx->pc = 0x12D1BCu;
            goto label_12d1bc;
        }
    }
    ctx->pc = 0x12D1B4u;
    // 0x12d1b4: 0xc04141c  jal         func_105070
    ctx->pc = 0x12D1B4u;
    SET_GPR_U32(ctx, 31, 0x12D1BCu);
    ctx->pc = 0x105070u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x105070u, 0x12D1B4u, 0x12D1BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12D1BCu;
label_12d1bc:
    // 0x12d1bc: 0xc044828  jal         func_1120A0
    ctx->pc = 0x12D1BCu;
    SET_GPR_U32(ctx, 31, 0x12D1C4u);
    ctx->pc = 0x12D1C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12D1BCu;
    // 0x12d1c0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1120A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1120A0u, 0x12D1BCu, 0x12D1C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12D1C4u;
label_12d1c4:
    // 0x12d1c4: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x12D1C4u;
    {
        const bool branch_taken_0x12d1c4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x12d1c4) {
            ctx->pc = 0x12D1E4u;
            goto label_12d1e4;
        }
    }
    ctx->pc = 0x12D1CCu;
    // 0x12d1cc: 0xc04141c  jal         func_105070
    ctx->pc = 0x12D1CCu;
    SET_GPR_U32(ctx, 31, 0x12D1D4u);
    ctx->pc = 0x105070u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x105070u, 0x12D1CCu, 0x12D1D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12D1D4u;
label_12d1d4:
    // 0x12d1d4: 0x8e2f0ae4  lw          $t7, 0xAE4($s1)
    ctx->pc = 0x12d1d4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 2788)));
    // 0x12d1d8: 0x240e0001  addiu       $t6, $zero, 0x1
    ctx->pc = 0x12d1d8u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x12d1dc: 0x1e2782a  slt         $t7, $t7, $v0
    ctx->pc = 0x12d1dcu;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 15) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x12d1e0: 0x1cf900a  movz        $s2, $t6, $t7
    ctx->pc = 0x12d1e0u;
    if (GPR_U64(ctx, 15) == 0) SET_GPR_VEC(ctx, 18, GPR_VEC(ctx, 14));
label_12d1e4:
    // 0x12d1e4: 0xc041c66  jal         func_107198
    ctx->pc = 0x12D1E4u;
    SET_GPR_U32(ctx, 31, 0x12D1ECu);
    ctx->pc = 0x12D1E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12D1E4u;
    // 0x12d1e8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x107198u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x107198u, 0x12D1E4u, 0x12D1ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12D1ECu;
label_12d1ec:
    // 0x12d1ec: 0x24050006  addiu       $a1, $zero, 0x6
    ctx->pc = 0x12d1ecu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x12d1f0: 0xc05951e  jal         func_165478
    ctx->pc = 0x12D1F0u;
    SET_GPR_U32(ctx, 31, 0x12D1F8u);
    ctx->pc = 0x12D1F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12D1F0u;
    // 0x12d1f4: 0x24040004  addiu       $a0, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x165478u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x165478u, 0x12D1F0u, 0x12D1F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12D1F8u;
label_12d1f8:
    // 0x12d1f8: 0x3c040036  lui         $a0, 0x36
    ctx->pc = 0x12d1f8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)54 << 16));
    // 0x12d1fc: 0xc0594e8  jal         func_1653A0
    ctx->pc = 0x12D1FCu;
    SET_GPR_U32(ctx, 31, 0x12D204u);
    ctx->pc = 0x12D200u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12D1FCu;
    // 0x12d200: 0x2484ad28  addiu       $a0, $a0, -0x52D8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294946088));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1653A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1653A0u, 0x12D1FCu, 0x12D204u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12D204u;
label_12d204:
    // 0x12d204: 0x8e050000  lw          $a1, 0x0($s0)
    ctx->pc = 0x12d204u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x12d208: 0x3c040036  lui         $a0, 0x36
    ctx->pc = 0x12d208u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)54 << 16));
    // 0x12d20c: 0xc0594e8  jal         func_1653A0
    ctx->pc = 0x12D20Cu;
    SET_GPR_U32(ctx, 31, 0x12D214u);
    ctx->pc = 0x12D210u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12D20Cu;
    // 0x12d210: 0x2484ad48  addiu       $a0, $a0, -0x52B8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294946120));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1653A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1653A0u, 0x12D20Cu, 0x12D214u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12D214u;
label_12d214:
    // 0x12d214: 0x92050004  lbu         $a1, 0x4($s0)
    ctx->pc = 0x12d214u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x12d218: 0x3c040036  lui         $a0, 0x36
    ctx->pc = 0x12d218u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)54 << 16));
    // 0x12d21c: 0xc0594e8  jal         func_1653A0
    ctx->pc = 0x12D21Cu;
    SET_GPR_U32(ctx, 31, 0x12D224u);
    ctx->pc = 0x12D220u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12D21Cu;
    // 0x12d220: 0x2484ad60  addiu       $a0, $a0, -0x52A0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294946144));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1653A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1653A0u, 0x12D21Cu, 0x12D224u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12D224u;
label_12d224:
    // 0x12d224: 0x92050005  lbu         $a1, 0x5($s0)
    ctx->pc = 0x12d224u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 5)));
    // 0x12d228: 0x3c040036  lui         $a0, 0x36
    ctx->pc = 0x12d228u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)54 << 16));
    // 0x12d22c: 0xc0594e8  jal         func_1653A0
    ctx->pc = 0x12D22Cu;
    SET_GPR_U32(ctx, 31, 0x12D234u);
    ctx->pc = 0x12D230u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12D22Cu;
    // 0x12d230: 0x2484ad78  addiu       $a0, $a0, -0x5288 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294946168));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1653A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1653A0u, 0x12D22Cu, 0x12D234u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12D234u;
label_12d234:
    // 0x12d234: 0x8e0f0018  lw          $t7, 0x18($s0)
    ctx->pc = 0x12d234u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
    // 0x12d238: 0x8e0c0000  lw          $t4, 0x0($s0)
    ctx->pc = 0x12d238u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x12d23c: 0x25efffff  addiu       $t7, $t7, -0x1
    ctx->pc = 0x12d23cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294967295));
    // 0x12d240: 0x29ee0000  slti        $t6, $t7, 0x0
    ctx->pc = 0x12d240u;
    SET_GPR_U64(ctx, 14, ((int64_t)GPR_S64(ctx, 15) < (int64_t)(int32_t)0) ? 1 : 0);
    // 0x12d244: 0x2d8d0006  sltiu       $t5, $t4, 0x6
    ctx->pc = 0x12d244u;
    SET_GPR_U64(ctx, 13, ((uint64_t)GPR_U64(ctx, 12) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
    // 0x12d248: 0xe780b  movn        $t7, $zero, $t6
    ctx->pc = 0x12d248u;
    if (GPR_U64(ctx, 14) != 0) SET_GPR_VEC(ctx, 15, GPR_VEC(ctx, 0));
    // 0x12d24c: 0x11a00024  beqz        $t5, . + 4 + (0x24 << 2)
    ctx->pc = 0x12D24Cu;
    {
        const bool branch_taken_0x12d24c = (GPR_U64(ctx, 13) == GPR_U64(ctx, 0));
        ctx->pc = 0x12D250u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12D24Cu;
        // 0x12d250: 0xae0f0018  sw          $t7, 0x18($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12d24c) {
            ctx->pc = 0x12D2E0u;
            goto label_12d2e0;
        }
    }
    ctx->pc = 0x12D254u;
    // 0x12d254: 0x3c0e0036  lui         $t6, 0x36
    ctx->pc = 0x12d254u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)54 << 16));
    // 0x12d258: 0xc7880  sll         $t7, $t4, 2
    ctx->pc = 0x12d258u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 12), 2));
    // 0x12d25c: 0x25ceadb0  addiu       $t6, $t6, -0x5250
    ctx->pc = 0x12d25cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294946224));
    // 0x12d260: 0x1ee7821  addu        $t7, $t7, $t6
    ctx->pc = 0x12d260u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
    // 0x12d264: 0x8ded0000  lw          $t5, 0x0($t7)
    ctx->pc = 0x12d264u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x12d268: 0x1a00008  jr          $t5
    ctx->pc = 0x12D268u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 13);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x12D270u: goto label_12d270;
            case 0x12D2BCu: goto label_12d2bc;
            case 0x12D2E0u: goto label_12d2e0;
            case 0x12D2FCu: goto label_12d2fc;
            case 0x12D338u: goto label_12d338;
            case 0x12D408u: goto label_12d408;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x12D268u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x12D270u;
label_12d270:
    // 0x12d270: 0x240f053c  addiu       $t7, $zero, 0x53C
    ctx->pc = 0x12d270u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1340));
    // 0x12d274: 0x24080006  addiu       $t0, $zero, 0x6
    ctx->pc = 0x12d274u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x12d278: 0x24f7818  mult        $t7, $s2, $t7
    ctx->pc = 0x12d278u;
    { int64_t result = (int64_t)GPR_S32(ctx, 18) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 15, (int32_t)result); }
    // 0x12d27c: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x12d27cu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12d280: 0x1f17821  addu        $t7, $t7, $s1
    ctx->pc = 0x12d280u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 17)));
    // 0x12d284: 0x8de60238  lw          $a2, 0x238($t7)
    ctx->pc = 0x12d284u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 568)));
    // 0x12d288: 0x8de400c4  lw          $a0, 0xC4($t7)
    ctx->pc = 0x12d288u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 196)));
    // 0x12d28c: 0xc0382d  daddu       $a3, $a2, $zero
    ctx->pc = 0x12d28cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12d290: 0xc05068c  jal         func_141A30
    ctx->pc = 0x12D290u;
    SET_GPR_U32(ctx, 31, 0x12D298u);
    ctx->pc = 0x12D294u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12D290u;
    // 0x12d294: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x141A30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x141A30u, 0x12D290u, 0x12D298u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12D298u;
label_12d298:
    // 0x12d298: 0x3c040036  lui         $a0, 0x36
    ctx->pc = 0x12d298u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)54 << 16));
    // 0x12d29c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x12d29cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12d2a0: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x12d2a0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12d2a4: 0x2484ad90  addiu       $a0, $a0, -0x5270
    ctx->pc = 0x12d2a4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294946192));
    // 0x12d2a8: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x12d2a8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12d2ac: 0xc050744  jal         func_141D10
    ctx->pc = 0x12D2ACu;
    SET_GPR_U32(ctx, 31, 0x12D2B4u);
    ctx->pc = 0x12D2B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12D2ACu;
    // 0x12d2b0: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x141D10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x141D10u, 0x12D2ACu, 0x12D2B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12D2B4u;
label_12d2b4:
    // 0x12d2b4: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x12d2b4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x12d2b8: 0xae0f0000  sw          $t7, 0x0($s0)
    ctx->pc = 0x12d2b8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 15));
label_12d2bc:
    // 0x12d2bc: 0xc050784  jal         func_141E10
    ctx->pc = 0x12D2BCu;
    SET_GPR_U32(ctx, 31, 0x12D2C4u);
    ctx->pc = 0x141E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x141E10u, 0x12D2BCu, 0x12D2C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12D2C4u;
label_12d2c4:
    // 0x12d2c4: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x12D2C4u;
    {
        const bool branch_taken_0x12d2c4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x12D2C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12D2C4u;
        // 0x12d2c8: 0x240f000d  addiu       $t7, $zero, 0xD (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12d2c4) {
            ctx->pc = 0x12D2E0u;
            goto label_12d2e0;
        }
    }
    ctx->pc = 0x12D2CCu;
    // 0x12d2cc: 0x2404000d  addiu       $a0, $zero, 0xD
    ctx->pc = 0x12d2ccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x12d2d0: 0xc04b790  jal         func_12DE40
    ctx->pc = 0x12D2D0u;
    SET_GPR_U32(ctx, 31, 0x12D2D8u);
    ctx->pc = 0x12D2D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12D2D0u;
    // 0x12d2d4: 0xae0f0008  sw          $t7, 0x8($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x12DE40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12DE40u, 0x12D2D0u, 0x12D2D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12D2D8u;
label_12d2d8:
    // 0x12d2d8: 0x240f0002  addiu       $t7, $zero, 0x2
    ctx->pc = 0x12d2d8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x12d2dc: 0xae0f0000  sw          $t7, 0x0($s0)
    ctx->pc = 0x12d2dcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 15));
label_12d2e0:
    // 0x12d2e0: 0x92020005  lbu         $v0, 0x5($s0)
    ctx->pc = 0x12d2e0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 5)));
label_12d2e4:
    // 0x12d2e4: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x12d2e4u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x12d2e8: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x12d2e8u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x12d2ec: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x12d2ecu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x12d2f0: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x12d2f0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x12d2f4: 0x3e00008  jr          $ra
    ctx->pc = 0x12D2F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x12D2F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12D2F4u;
        // 0x12d2f8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x12D2F4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x12D2FCu;
label_12d2fc:
    // 0x12d2fc: 0xc04b75e  jal         func_12DD78
    ctx->pc = 0x12D2FCu;
    SET_GPR_U32(ctx, 31, 0x12D304u);
    ctx->pc = 0x12D300u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12D2FCu;
    // 0x12d300: 0x8e040008  lw          $a0, 0x8($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x12DD78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12DD78u, 0x12D2FCu, 0x12D304u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12D304u;
label_12d304:
    // 0x12d304: 0x8c4e0040  lw          $t6, 0x40($v0)
    ctx->pc = 0x12d304u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 64)));
    // 0x12d308: 0x8dcf0000  lw          $t7, 0x0($t6)
    ctx->pc = 0x12d308u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
    // 0x12d30c: 0x29ef0005  slti        $t7, $t7, 0x5
    ctx->pc = 0x12d30cu;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 15) < (int64_t)(int32_t)5) ? 1 : 0);
    // 0x12d310: 0x39ef0001  xori        $t7, $t7, 0x1
    ctx->pc = 0x12d310u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) ^ (uint64_t)(uint16_t)1);
    // 0x12d314: 0x51e0fff3  beql        $t7, $zero, . + 4 + (-0xD << 2)
    ctx->pc = 0x12D314u;
    {
        const bool branch_taken_0x12d314 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x12d314) {
            ctx->pc = 0x12D318u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x12D314u;
            // 0x12d318: 0x92020005  lbu         $v0, 0x5($s0) (Delay Slot)
            SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 5)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x12D2E4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_12d2e4;
        }
    }
    ctx->pc = 0x12D31Cu;
    // 0x12d31c: 0xc0507a2  jal         func_141E88
    ctx->pc = 0x12D31Cu;
    SET_GPR_U32(ctx, 31, 0x12D324u);
    ctx->pc = 0x12D320u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12D31Cu;
    // 0x12d320: 0x2404ffff  addiu       $a0, $zero, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x141E88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x141E88u, 0x12D31Cu, 0x12D324u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12D324u;
label_12d324:
    // 0x12d324: 0x240f0096  addiu       $t7, $zero, 0x96
    ctx->pc = 0x12d324u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 150));
    // 0x12d328: 0x240e0003  addiu       $t6, $zero, 0x3
    ctx->pc = 0x12d328u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x12d32c: 0xae0f0018  sw          $t7, 0x18($s0)
    ctx->pc = 0x12d32cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 15));
label_12d330:
    // 0x12d330: 0x1000ffeb  b           . + 4 + (-0x15 << 2)
    ctx->pc = 0x12D330u;
    {
        const bool branch_taken_0x12d330 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x12D334u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12D330u;
        // 0x12d334: 0xae0e0000  sw          $t6, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 14));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12d330) {
            ctx->pc = 0x12D2E0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_12d2e0;
        }
    }
    ctx->pc = 0x12D338u;
label_12d338:
    // 0x12d338: 0x8e0e0018  lw          $t6, 0x18($s0)
    ctx->pc = 0x12d338u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
    // 0x12d33c: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x12d33cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x12d340: 0x55cf000b  bnel        $t6, $t7, . + 4 + (0xB << 2)
    ctx->pc = 0x12D340u;
    {
        const bool branch_taken_0x12d340 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 15));
        if (branch_taken_0x12d340) {
            ctx->pc = 0x12D344u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x12D340u;
            // 0x12d344: 0x920f0004  lbu         $t7, 0x4($s0) (Delay Slot)
            SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x12D370u;
            goto label_12d370;
        }
    }
    ctx->pc = 0x12D348u;
    // 0x12d348: 0x8e04000c  lw          $a0, 0xC($s0)
    ctx->pc = 0x12d348u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x12d34c: 0x3c050038  lui         $a1, 0x38
    ctx->pc = 0x12d34cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)56 << 16));
    // 0x12d350: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x12d350u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12d354: 0x24a5a390  addiu       $a1, $a1, -0x5C70
    ctx->pc = 0x12d354u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294943632));
    // 0x12d358: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x12d358u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12d35c: 0xc05cf02  jal         func_173C08
    ctx->pc = 0x12D35Cu;
    SET_GPR_U32(ctx, 31, 0x12D364u);
    ctx->pc = 0x12D360u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12D35Cu;
    // 0x12d360: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x173C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x173C08u, 0x12D35Cu, 0x12D364u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12D364u;
label_12d364:
    // 0x12d364: 0xc04b44c  jal         func_12D130
    ctx->pc = 0x12D364u;
    SET_GPR_U32(ctx, 31, 0x12D36Cu);
    ctx->pc = 0x12D368u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12D364u;
    // 0x12d368: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x12D130u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12D130u, 0x12D364u, 0x12D36Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12D36Cu;
label_12d36c:
    // 0x12d36c: 0x920f0004  lbu         $t7, 0x4($s0)
    ctx->pc = 0x12d36cu;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 4)));
label_12d370:
    // 0x12d370: 0x15e0000b  bnez        $t7, . + 4 + (0xB << 2)
    ctx->pc = 0x12D370u;
    {
        const bool branch_taken_0x12d370 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x12D374u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12D370u;
        // 0x12d374: 0x3c0e0028  lui         $t6, 0x28 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)40 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12d370) {
            ctx->pc = 0x12D3A0u;
            goto label_12d3a0;
        }
    }
    ctx->pc = 0x12D378u;
    // 0x12d378: 0x8dcf7a4c  lw          $t7, 0x7A4C($t6)
    ctx->pc = 0x12d378u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 31308)));
    // 0x12d37c: 0x31ef00f4  andi        $t7, $t7, 0xF4
    ctx->pc = 0x12d37cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)244);
    // 0x12d380: 0x15e00007  bnez        $t7, . + 4 + (0x7 << 2)
    ctx->pc = 0x12D380u;
    {
        const bool branch_taken_0x12d380 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x12d380) {
            ctx->pc = 0x12D3A0u;
            goto label_12d3a0;
        }
    }
    ctx->pc = 0x12D388u;
    // 0x12d388: 0xc040df4  jal         func_1037D0
    ctx->pc = 0x12D388u;
    SET_GPR_U32(ctx, 31, 0x12D390u);
    ctx->pc = 0x1037D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1037D0u, 0x12D388u, 0x12D390u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12D390u;
label_12d390:
    // 0x12d390: 0xc041270  jal         func_1049C0
    ctx->pc = 0x12D390u;
    SET_GPR_U32(ctx, 31, 0x12D398u);
    ctx->pc = 0x12D394u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12D390u;
    // 0x12d394: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1049C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1049C0u, 0x12D390u, 0x12D398u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12D398u;
label_12d398:
    // 0x12d398: 0x5040ffd2  beql        $v0, $zero, . + 4 + (-0x2E << 2)
    ctx->pc = 0x12D398u;
    {
        const bool branch_taken_0x12d398 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x12d398) {
            ctx->pc = 0x12D39Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x12D398u;
            // 0x12d39c: 0x92020005  lbu         $v0, 0x5($s0) (Delay Slot)
            SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 5)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x12D2E4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_12d2e4;
        }
    }
    ctx->pc = 0x12D3A0u;
label_12d3a0:
    // 0x12d3a0: 0xc05064e  jal         func_141938
    ctx->pc = 0x12D3A0u;
    SET_GPR_U32(ctx, 31, 0x12D3A8u);
    ctx->pc = 0x141938u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x141938u, 0x12D3A0u, 0x12D3A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12D3A8u;
label_12d3a8:
    // 0x12d3a8: 0xc040df4  jal         func_1037D0
    ctx->pc = 0x12D3A8u;
    SET_GPR_U32(ctx, 31, 0x12D3B0u);
    ctx->pc = 0x1037D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1037D0u, 0x12D3A8u, 0x12D3B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12D3B0u;
label_12d3b0:
    // 0x12d3b0: 0xc04125c  jal         func_104970
    ctx->pc = 0x12D3B0u;
    SET_GPR_U32(ctx, 31, 0x12D3B8u);
    ctx->pc = 0x12D3B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12D3B0u;
    // 0x12d3b4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x104970u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x104970u, 0x12D3B0u, 0x12D3B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12D3B8u;
label_12d3b8:
    // 0x12d3b8: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x12D3B8u;
    {
        const bool branch_taken_0x12d3b8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x12d3b8) {
            ctx->pc = 0x12D3ECu;
            goto label_12d3ec;
        }
    }
    ctx->pc = 0x12D3C0u;
    // 0x12d3c0: 0x3c0e0028  lui         $t6, 0x28
    ctx->pc = 0x12d3c0u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)40 << 16));
    // 0x12d3c4: 0x8dcf7a4c  lw          $t7, 0x7A4C($t6)
    ctx->pc = 0x12d3c4u;
    SET_GPR_S32(ctx, 15, (int32_t)FAST_READ32(0x287A4Cu));
    // 0x12d3c8: 0x31ef00f4  andi        $t7, $t7, 0xF4
    ctx->pc = 0x12d3c8u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)244);
    // 0x12d3cc: 0x11e00007  beqz        $t7, . + 4 + (0x7 << 2)
    ctx->pc = 0x12D3CCu;
    {
        const bool branch_taken_0x12d3cc = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x12D3D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12D3CCu;
        // 0x12d3d0: 0x3c0f0038  lui         $t7, 0x38 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12d3cc) {
            ctx->pc = 0x12D3ECu;
            goto label_12d3ec;
        }
    }
    ctx->pc = 0x12D3D4u;
    // 0x12d3d4: 0x8defa080  lw          $t7, -0x5F80($t7)
    ctx->pc = 0x12d3d4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4294942848)));
    // 0x12d3d8: 0x11e00004  beqz        $t7, . + 4 + (0x4 << 2)
    ctx->pc = 0x12D3D8u;
    {
        const bool branch_taken_0x12d3d8 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x12d3d8) {
            ctx->pc = 0x12D3ECu;
            goto label_12d3ec;
        }
    }
    ctx->pc = 0x12D3E0u;
    // 0x12d3e0: 0x8dee0040  lw          $t6, 0x40($t7)
    ctx->pc = 0x12d3e0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 64)));
    // 0x12d3e4: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x12d3e4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x12d3e8: 0xa1cf000e  sb          $t7, 0xE($t6)
    ctx->pc = 0x12d3e8u;
    WRITE8(ADD32(GPR_U32(ctx, 14), 14), (uint8_t)GPR_U32(ctx, 15));
label_12d3ec:
    // 0x12d3ec: 0xc04b75e  jal         func_12DD78
    ctx->pc = 0x12D3ECu;
    SET_GPR_U32(ctx, 31, 0x12D3F4u);
    ctx->pc = 0x12D3F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12D3ECu;
    // 0x12d3f0: 0x8e040008  lw          $a0, 0x8($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x12DD78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12DD78u, 0x12D3ECu, 0x12D3F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12D3F4u;
label_12d3f4:
    // 0x12d3f4: 0x8c4d0040  lw          $t5, 0x40($v0)
    ctx->pc = 0x12d3f4u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 64)));
    // 0x12d3f8: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x12d3f8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x12d3fc: 0x240e0004  addiu       $t6, $zero, 0x4
    ctx->pc = 0x12d3fcu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x12d400: 0x1000ffcb  b           . + 4 + (-0x35 << 2)
    ctx->pc = 0x12D400u;
    {
        const bool branch_taken_0x12d400 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x12D404u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12D400u;
        // 0x12d404: 0xa1af0010  sb          $t7, 0x10($t5) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 13), 16), (uint8_t)GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12d400) {
            ctx->pc = 0x12D330u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_12d330;
        }
    }
    ctx->pc = 0x12D408u;
label_12d408:
    // 0x12d408: 0xc04b75e  jal         func_12DD78
    ctx->pc = 0x12D408u;
    SET_GPR_U32(ctx, 31, 0x12D410u);
    ctx->pc = 0x12D40Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12D408u;
    // 0x12d40c: 0x8e040008  lw          $a0, 0x8($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x12DD78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12DD78u, 0x12D408u, 0x12D410u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12D410u;
label_12d410:
    // 0x12d410: 0x5440ffb4  bnel        $v0, $zero, . + 4 + (-0x4C << 2)
    ctx->pc = 0x12D410u;
    {
        const bool branch_taken_0x12d410 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x12d410) {
            ctx->pc = 0x12D414u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x12D410u;
            // 0x12d414: 0x92020005  lbu         $v0, 0x5($s0) (Delay Slot)
            SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 5)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x12D2E4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_12d2e4;
        }
    }
    ctx->pc = 0x12D418u;
    // 0x12d418: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x12d418u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x12d41c: 0x240e0005  addiu       $t6, $zero, 0x5
    ctx->pc = 0x12d41cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x12d420: 0x1000ffc3  b           . + 4 + (-0x3D << 2)
    ctx->pc = 0x12D420u;
    {
        const bool branch_taken_0x12d420 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x12D424u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12D420u;
        // 0x12d424: 0xa20f0005  sb          $t7, 0x5($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 5), (uint8_t)GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12d420) {
            ctx->pc = 0x12D330u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_12d330;
        }
    }
    ctx->pc = 0x12D428u;
}
