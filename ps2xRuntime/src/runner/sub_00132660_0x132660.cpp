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

// Function: sub_00132660
// Address: 0x132660 - 0x1326f0
void sub_00132660_0x132660(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00132660_0x132660");
#endif

    switch (ctx->pc) {
        case 0x132660u: goto label_132660;
        case 0x132664u: goto label_132664;
        case 0x132668u: goto label_132668;
        case 0x13266cu: goto label_13266c;
        case 0x132670u: goto label_132670;
        case 0x132674u: goto label_132674;
        case 0x132678u: goto label_132678;
        case 0x13267cu: goto label_13267c;
        case 0x132680u: goto label_132680;
        case 0x132684u: goto label_132684;
        case 0x132688u: goto label_132688;
        case 0x13268cu: goto label_13268c;
        case 0x132690u: goto label_132690;
        case 0x132694u: goto label_132694;
        case 0x132698u: goto label_132698;
        case 0x13269cu: goto label_13269c;
        case 0x1326a0u: goto label_1326a0;
        case 0x1326a4u: goto label_1326a4;
        case 0x1326a8u: goto label_1326a8;
        case 0x1326acu: goto label_1326ac;
        case 0x1326b0u: goto label_1326b0;
        case 0x1326b4u: goto label_1326b4;
        case 0x1326b8u: goto label_1326b8;
        case 0x1326bcu: goto label_1326bc;
        case 0x1326c0u: goto label_1326c0;
        case 0x1326c4u: goto label_1326c4;
        case 0x1326c8u: goto label_1326c8;
        case 0x1326ccu: goto label_1326cc;
        case 0x1326d0u: goto label_1326d0;
        case 0x1326d4u: goto label_1326d4;
        case 0x1326d8u: goto label_1326d8;
        case 0x1326dcu: goto label_1326dc;
        case 0x1326e0u: goto label_1326e0;
        case 0x1326e4u: goto label_1326e4;
        case 0x1326e8u: goto label_1326e8;
        case 0x1326ecu: goto label_1326ec;
        default: break;
    }

    ctx->pc = 0x132660u;

label_132660:
    // 0x132660: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x132660u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_132664:
    // 0x132664: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x132664u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_132668:
    // 0x132668: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x132668u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
label_13266c:
    // 0x13266c: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x13266cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
label_132670:
    // 0x132670: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x132670u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_132674:
    // 0x132674: 0x8caf0000  lw          $t7, 0x0($a1)
    ctx->pc = 0x132674u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_132678:
    // 0x132678: 0x8de20000  lw          $v0, 0x0($t7)
    ctx->pc = 0x132678u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
label_13267c:
    // 0x13267c: 0x40f809  jalr        $v0
label_132680:
    if (ctx->pc == 0x132680u) {
        ctx->pc = 0x132680u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13267Cu;
        // 0x132680: 0xa0202d  daddu       $a0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x132684u;
        goto label_132684;
    }
    ctx->pc = 0x13267Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x132684u);
        ctx->pc = 0x132680u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13267Cu;
        // 0x132680: 0xa0202d  daddu       $a0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x13267Cu, 0x132684u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x132684u;
label_132684:
    // 0x132684: 0x3842001c  xori        $v0, $v0, 0x1C
    ctx->pc = 0x132684u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)28);
label_132688:
    // 0x132688: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x132688u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_13268c:
    // 0x13268c: 0x2882b  sltu        $s1, $zero, $v0
    ctx->pc = 0x13268cu;
    SET_GPR_U64(ctx, 17, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_132690:
    // 0x132690: 0x2118021  addu        $s0, $s0, $s1
    ctx->pc = 0x132690u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 17)));
label_132694:
    // 0x132694: 0xc040df4  jal         func_1037D0
label_132698:
    if (ctx->pc == 0x132698u) {
        ctx->pc = 0x132698u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x132694u;
        // 0x132698: 0xa20f0008  sb          $t7, 0x8($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 8), (uint8_t)GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        ctx->pc = 0x13269Cu;
        goto label_13269c;
    }
    ctx->pc = 0x132694u;
    SET_GPR_U32(ctx, 31, 0x13269Cu);
    ctx->pc = 0x132698u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x132694u;
    // 0x132698: 0xa20f0008  sb          $t7, 0x8($s0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 16), 8), (uint8_t)GPR_U32(ctx, 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1037D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1037D0u, 0x132694u, 0x13269Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13269Cu;
label_13269c:
    // 0x13269c: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x13269cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_1326a0:
    // 0x1326a0: 0xc0405d6  jal         func_101758
label_1326a4:
    if (ctx->pc == 0x1326A4u) {
        ctx->pc = 0x1326A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1326A0u;
        // 0x1326a4: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1326A8u;
        goto label_1326a8;
    }
    ctx->pc = 0x1326A0u;
    SET_GPR_U32(ctx, 31, 0x1326A8u);
    ctx->pc = 0x1326A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1326A0u;
    // 0x1326a4: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x101758u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x101758u, 0x1326A0u, 0x1326A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1326A8u;
label_1326a8:
    // 0x1326a8: 0x904f0001  lbu         $t7, 0x1($v0)
    ctx->pc = 0x1326a8u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 1)));
label_1326ac:
    // 0x1326ac: 0x11e00006  beqz        $t7, . + 4 + (0x6 << 2)
label_1326b0:
    if (ctx->pc == 0x1326B0u) {
        ctx->pc = 0x1326B4u;
        goto label_1326b4;
    }
    ctx->pc = 0x1326ACu;
    {
        const bool branch_taken_0x1326ac = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x1326ac) {
            ctx->pc = 0x1326C8u;
            goto label_1326c8;
        }
    }
    ctx->pc = 0x1326B4u;
label_1326b4:
    // 0x1326b4: 0xc040df4  jal         func_1037D0
label_1326b8:
    if (ctx->pc == 0x1326B8u) {
        ctx->pc = 0x1326BCu;
        goto label_1326bc;
    }
    ctx->pc = 0x1326B4u;
    SET_GPR_U32(ctx, 31, 0x1326BCu);
    ctx->pc = 0x1037D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1037D0u, 0x1326B4u, 0x1326BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1326BCu;
label_1326bc:
    // 0x1326bc: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x1326bcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_1326c0:
    // 0x1326c0: 0xc040d96  jal         func_103658
label_1326c4:
    if (ctx->pc == 0x1326C4u) {
        ctx->pc = 0x1326C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1326C0u;
        // 0x1326c4: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1326C8u;
        goto label_1326c8;
    }
    ctx->pc = 0x1326C0u;
    SET_GPR_U32(ctx, 31, 0x1326C8u);
    ctx->pc = 0x1326C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1326C0u;
    // 0x1326c4: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x103658u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x103658u, 0x1326C0u, 0x1326C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1326C8u;
label_1326c8:
    // 0x1326c8: 0xc040df4  jal         func_1037D0
label_1326cc:
    if (ctx->pc == 0x1326CCu) {
        ctx->pc = 0x1326D0u;
        goto label_1326d0;
    }
    ctx->pc = 0x1326C8u;
    SET_GPR_U32(ctx, 31, 0x1326D0u);
    ctx->pc = 0x1037D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1037D0u, 0x1326C8u, 0x1326D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1326D0u;
label_1326d0:
    // 0x1326d0: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x1326d0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_1326d4:
    // 0x1326d4: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x1326d4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_1326d8:
    // 0x1326d8: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1326d8u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_1326dc:
    // 0x1326dc: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x1326dcu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_1326e0:
    // 0x1326e0: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1326e0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_1326e4:
    // 0x1326e4: 0x8040d8a  j           func_103628
label_1326e8:
    if (ctx->pc == 0x1326E8u) {
        ctx->pc = 0x1326E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1326E4u;
        // 0x1326e8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1326ECu;
        goto label_1326ec;
    }
    ctx->pc = 0x1326E4u;
    ctx->pc = 0x1326E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1326E4u;
    // 0x1326e8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x103628u;
    sub_00103628_0x103628(rdram, ctx, runtime); return;
    ctx->pc = 0x1326ECu;
label_1326ec:
    // 0x1326ec: 0x0  nop
    ctx->pc = 0x1326ecu;
    // NOP
    ctx->pc = 0x1326f0u;
}
