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

// Function: sub_0013F6E8
// Address: 0x13f6e8 - 0x13f7e0
void sub_0013F6E8_0x13f6e8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0013F6E8_0x13f6e8");
#endif

    switch (ctx->pc) {
        case 0x13f710u: goto label_13f710;
        case 0x13f730u: goto label_13f730;
        case 0x13f748u: goto label_13f748;
        case 0x13f764u: goto label_13f764;
        case 0x13f77cu: goto label_13f77c;
        case 0x13f7b0u: goto label_13f7b0;
        default: break;
    }

    ctx->pc = 0x13f6e8u;

    // 0x13f6e8: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x13f6e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x13f6ec: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x13f6ecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
    // 0x13f6f0: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x13f6f0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x13f6f4: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x13f6f4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x13f6f8: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x13f6f8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x13f6fc: 0xffb40020  sd          $s4, 0x20($sp)
    ctx->pc = 0x13f6fcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 20));
    // 0x13f700: 0xffb50028  sd          $s5, 0x28($sp)
    ctx->pc = 0x13f700u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 21));
    // 0x13f704: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x13f704u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x13f708: 0xc04fbfe  jal         func_13EFF8
    ctx->pc = 0x13F708u;
    SET_GPR_U32(ctx, 31, 0x13F710u);
    ctx->pc = 0x13EFF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13EFF8u, 0x13F708u, 0x13F710u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13F710u;
label_13f710:
    // 0x13f710: 0x8f8d8c08  lw          $t5, -0x73F8($gp)
    ctx->pc = 0x13f710u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937608)));
    // 0x13f714: 0x8daf0054  lw          $t7, 0x54($t5)
    ctx->pc = 0x13f714u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 84)));
    // 0x13f718: 0x25f3ffff  addiu       $s3, $t7, -0x1
    ctx->pc = 0x13f718u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 15), 4294967295));
    // 0x13f71c: 0x6600022  bltz        $s3, . + 4 + (0x22 << 2)
    ctx->pc = 0x13F71Cu;
    {
        const bool branch_taken_0x13f71c = (GPR_S64(ctx, 19) < 0);
        ctx->pc = 0x13F720u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13F71Cu;
        // 0x13f720: 0x240f0060  addiu       $t7, $zero, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 96));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13f71c) {
            ctx->pc = 0x13F7A8u;
            goto label_13f7a8;
        }
    }
    ctx->pc = 0x13F724u;
    // 0x13f724: 0x3c150036  lui         $s5, 0x36
    ctx->pc = 0x13f724u;
    SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)54 << 16));
    // 0x13f728: 0x26f9018  mult        $s2, $s3, $t7
    ctx->pc = 0x13f728u;
    { int64_t result = (int64_t)GPR_S32(ctx, 19) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 18, (int32_t)result); }
    // 0x13f72c: 0x240a02d  daddu       $s4, $s2, $zero
    ctx->pc = 0x13f72cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_13f730:
    // 0x13f730: 0x8da500a8  lw          $a1, 0xA8($t5)
    ctx->pc = 0x13f730u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 168)));
    // 0x13f734: 0x26a4f720  addiu       $a0, $s5, -0x8E0
    ctx->pc = 0x13f734u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), 4294965024));
    // 0x13f738: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x13f738u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13f73c: 0xb22821  addu        $a1, $a1, $s2
    ctx->pc = 0x13f73cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 18)));
    // 0x13f740: 0xc0594ae  jal         func_1652B8
    ctx->pc = 0x13F740u;
    SET_GPR_U32(ctx, 31, 0x13F748u);
    ctx->pc = 0x13F744u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13F740u;
    // 0x13f744: 0x8ca60058  lw          $a2, 0x58($a1) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 88)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1652B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1652B8u, 0x13F740u, 0x13F748u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13F748u;
label_13f748:
    // 0x13f748: 0x8f8d8c08  lw          $t5, -0x73F8($gp)
    ctx->pc = 0x13f748u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937608)));
    // 0x13f74c: 0x8daf00a8  lw          $t7, 0xA8($t5)
    ctx->pc = 0x13f74cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 168)));
    // 0x13f750: 0x24f7821  addu        $t7, $s2, $t7
    ctx->pc = 0x13f750u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 15)));
    // 0x13f754: 0x8dee0058  lw          $t6, 0x58($t7)
    ctx->pc = 0x13f754u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 88)));
    // 0x13f758: 0x19c0000f  blez        $t6, . + 4 + (0xF << 2)
    ctx->pc = 0x13F758u;
    {
        const bool branch_taken_0x13f758 = (GPR_S64(ctx, 14) <= 0);
        ctx->pc = 0x13F75Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13F758u;
        // 0x13f75c: 0x1a0202d  daddu       $a0, $t5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 13) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13f758) {
            ctx->pc = 0x13F798u;
            goto label_13f798;
        }
    }
    ctx->pc = 0x13F760u;
    // 0x13f760: 0x280802d  daddu       $s0, $s4, $zero
    ctx->pc = 0x13f760u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_13f764:
    // 0x13f764: 0x8c8500a8  lw          $a1, 0xA8($a0)
    ctx->pc = 0x13f764u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 168)));
    // 0x13f768: 0x2406ffff  addiu       $a2, $zero, -0x1
    ctx->pc = 0x13f768u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x13f76c: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x13f76cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x13f770: 0x24840074  addiu       $a0, $a0, 0x74
    ctx->pc = 0x13f770u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 116));
    // 0x13f774: 0xc04fffa  jal         func_13FFE8
    ctx->pc = 0x13F774u;
    SET_GPR_U32(ctx, 31, 0x13F77Cu);
    ctx->pc = 0x13F778u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13F774u;
    // 0x13f778: 0xb02821  addu        $a1, $a1, $s0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13FFE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13FFE8u, 0x13F774u, 0x13F77Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13F77Cu;
label_13f77c:
    // 0x13f77c: 0x8f8d8c08  lw          $t5, -0x73F8($gp)
    ctx->pc = 0x13f77cu;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937608)));
    // 0x13f780: 0x8dae00a8  lw          $t6, 0xA8($t5)
    ctx->pc = 0x13f780u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 168)));
    // 0x13f784: 0x20e7021  addu        $t6, $s0, $t6
    ctx->pc = 0x13f784u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 14)));
    // 0x13f788: 0x8dcf0058  lw          $t7, 0x58($t6)
    ctx->pc = 0x13f788u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 88)));
    // 0x13f78c: 0x22f782a  slt         $t7, $s1, $t7
    ctx->pc = 0x13f78cu;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 15)) ? 1 : 0);
    // 0x13f790: 0x15e0fff4  bnez        $t7, . + 4 + (-0xC << 2)
    ctx->pc = 0x13F790u;
    {
        const bool branch_taken_0x13f790 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x13F794u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13F790u;
        // 0x13f794: 0x1a0202d  daddu       $a0, $t5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 13) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13f790) {
            ctx->pc = 0x13F764u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_13f764;
        }
    }
    ctx->pc = 0x13F798u;
label_13f798:
    // 0x13f798: 0x2652ffa0  addiu       $s2, $s2, -0x60
    ctx->pc = 0x13f798u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4294967200));
    // 0x13f79c: 0x2673ffff  addiu       $s3, $s3, -0x1
    ctx->pc = 0x13f79cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 4294967295));
    // 0x13f7a0: 0x661ffe3  bgez        $s3, . + 4 + (-0x1D << 2)
    ctx->pc = 0x13F7A0u;
    {
        const bool branch_taken_0x13f7a0 = (GPR_S64(ctx, 19) >= 0);
        ctx->pc = 0x13F7A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13F7A0u;
        // 0x13f7a4: 0x2694ffa0  addiu       $s4, $s4, -0x60 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 4294967200));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13f7a0) {
            ctx->pc = 0x13F730u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_13f730;
        }
    }
    ctx->pc = 0x13F7A8u;
label_13f7a8:
    // 0x13f7a8: 0xc0500ce  jal         func_140338
    ctx->pc = 0x13F7A8u;
    SET_GPR_U32(ctx, 31, 0x13F7B0u);
    ctx->pc = 0x13F7ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13F7A8u;
    // 0x13f7ac: 0x25a4008c  addiu       $a0, $t5, 0x8C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 13), 140));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140338u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140338u, 0x13F7A8u, 0x13F7B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13F7B0u;
label_13f7b0:
    // 0x13f7b0: 0x8f848c08  lw          $a0, -0x73F8($gp)
    ctx->pc = 0x13f7b0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937608)));
    // 0x13f7b4: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x13f7b4u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x13f7b8: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x13f7b8u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x13f7bc: 0x2484005c  addiu       $a0, $a0, 0x5C
    ctx->pc = 0x13f7bcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 92));
    // 0x13f7c0: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x13f7c0u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x13f7c4: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x13f7c4u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x13f7c8: 0xdfb40020  ld          $s4, 0x20($sp)
    ctx->pc = 0x13f7c8u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x13f7cc: 0xdfb50028  ld          $s5, 0x28($sp)
    ctx->pc = 0x13f7ccu;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x13f7d0: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x13f7d0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x13f7d4: 0x80500ce  j           func_140338
    ctx->pc = 0x13F7D4u;
    ctx->pc = 0x13F7D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13F7D4u;
    // 0x13f7d8: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140338u;
    sub_00140338_0x140338(rdram, ctx, runtime); return;
    ctx->pc = 0x13F7DCu;
    // 0x13f7dc: 0x0  nop
    ctx->pc = 0x13f7dcu;
    // NOP
    ctx->pc = 0x13f7e0u;
}
