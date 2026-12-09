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

// Function: sub_0020B120
// Address: 0x20b120 - 0x20b1f8
void sub_0020B120_0x20b120(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0020B120_0x20b120");
#endif

    switch (ctx->pc) {
        case 0x20b160u: goto label_20b160;
        case 0x20b168u: goto label_20b168;
        case 0x20b1a8u: goto label_20b1a8;
        case 0x20b1b8u: goto label_20b1b8;
        case 0x20b1c0u: goto label_20b1c0;
        case 0x20b1c8u: goto label_20b1c8;
        case 0x20b1d0u: goto label_20b1d0;
        case 0x20b1d8u: goto label_20b1d8;
        case 0x20b1e0u: goto label_20b1e0;
        case 0x20b1e8u: goto label_20b1e8;
        case 0x20b1f0u: goto label_20b1f0;
        default: break;
    }

    ctx->pc = 0x20b120u;

    // 0x20b120: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x20b120u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x20b124: 0xffb10010  sd          $s1, 0x10($sp)
    ctx->pc = 0x20b124u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 17));
    // 0x20b128: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x20b128u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20b12c: 0xffb60060  sd          $s6, 0x60($sp)
    ctx->pc = 0x20b12cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 22));
    // 0x20b130: 0xffb50050  sd          $s5, 0x50($sp)
    ctx->pc = 0x20b130u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 21));
    // 0x20b134: 0x3c160046  lui         $s6, 0x46
    ctx->pc = 0x20b134u;
    SET_GPR_S32(ctx, 22, (int32_t)((uint32_t)70 << 16));
    // 0x20b138: 0xffb40040  sd          $s4, 0x40($sp)
    ctx->pc = 0x20b138u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 20));
    // 0x20b13c: 0x3c150037  lui         $s5, 0x37
    ctx->pc = 0x20b13cu;
    SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)55 << 16));
    // 0x20b140: 0xffb30030  sd          $s3, 0x30($sp)
    ctx->pc = 0x20b140u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 19));
    // 0x20b144: 0x24140001  addiu       $s4, $zero, 0x1
    ctx->pc = 0x20b144u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x20b148: 0xffb20020  sd          $s2, 0x20($sp)
    ctx->pc = 0x20b148u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 18));
    // 0x20b14c: 0x24130002  addiu       $s3, $zero, 0x2
    ctx->pc = 0x20b14cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x20b150: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x20b150u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x20b154: 0x26320008  addiu       $s2, $s1, 0x8
    ctx->pc = 0x20b154u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
    // 0x20b158: 0xffbf0070  sd          $ra, 0x70($sp)
    ctx->pc = 0x20b158u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 31));
    // 0x20b15c: 0x26300009  addiu       $s0, $s1, 0x9
    ctx->pc = 0x20b15cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 9));
label_20b160:
    // 0x20b160: 0xc082918  jal         func_20A460
    ctx->pc = 0x20B160u;
    SET_GPR_U32(ctx, 31, 0x20B168u);
    ctx->pc = 0x20B164u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20B160u;
    // 0x20b164: 0x8ec49e10  lw          $a0, -0x61F0($s6) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 4294942224)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20A460u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20A460u, 0x20B160u, 0x20B168u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20B168u;
label_20b168:
    // 0x20b168: 0x8e230000  lw          $v1, 0x0($s1)
    ctx->pc = 0x20b168u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x20b16c: 0x306301ff  andi        $v1, $v1, 0x1FF
    ctx->pc = 0x20b16cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)511);
    // 0x20b170: 0x24640001  addiu       $a0, $v1, 0x1
    ctx->pc = 0x20b170u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x20b174: 0x31840  sll         $v1, $v1, 1
    ctx->pc = 0x20b174u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x20b178: 0xae240000  sw          $a0, 0x0($s1)
    ctx->pc = 0x20b178u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 4));
    // 0x20b17c: 0x2431021  addu        $v0, $s2, $v1
    ctx->pc = 0x20b17cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 3)));
    // 0x20b180: 0x2033021  addu        $a2, $s0, $v1
    ctx->pc = 0x20b180u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
    // 0x20b184: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x20b184u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x20b188: 0x1054000f  beq         $v0, $s4, . + 4 + (0xF << 2)
    ctx->pc = 0x20B188u;
    {
        const bool branch_taken_0x20b188 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 20));
        ctx->pc = 0x20B18Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20B188u;
        // 0x20b18c: 0x28450002  slti        $a1, $v0, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 5, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)2) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x20b188) {
            ctx->pc = 0x20B1C8u;
            goto label_20b1c8;
        }
    }
    ctx->pc = 0x20B190u;
    // 0x20b190: 0x10a00005  beqz        $a1, . + 4 + (0x5 << 2)
    ctx->pc = 0x20B190u;
    {
        const bool branch_taken_0x20b190 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x20B194u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20B190u;
        // 0x20b194: 0x26a45e20  addiu       $a0, $s5, 0x5E20 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), 24096));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20b190) {
            ctx->pc = 0x20B1A8u;
            goto label_20b1a8;
        }
    }
    ctx->pc = 0x20B198u;
    // 0x20b198: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x20B198u;
    {
        const bool branch_taken_0x20b198 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x20B19Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20B198u;
        // 0x20b19c: 0xc0182d  daddu       $v1, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20b198) {
            ctx->pc = 0x20B1B8u;
            goto label_20b1b8;
        }
    }
    ctx->pc = 0x20B1A0u;
    // 0x20b1a0: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x20B1A0u;
    {
        const bool branch_taken_0x20b1a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x20b1a0) {
            ctx->pc = 0x20B1E8u;
            goto label_20b1e8;
        }
    }
    ctx->pc = 0x20B1A8u;
label_20b1a8:
    // 0x20b1a8: 0x1053000b  beq         $v0, $s3, . + 4 + (0xB << 2)
    ctx->pc = 0x20B1A8u;
    {
        const bool branch_taken_0x20b1a8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 19));
        ctx->pc = 0x20B1ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20B1A8u;
        // 0x20b1ac: 0x2031821  addu        $v1, $s0, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20b1a8) {
            ctx->pc = 0x20B1D8u;
            goto label_20b1d8;
        }
    }
    ctx->pc = 0x20B1B0u;
    // 0x20b1b0: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x20B1B0u;
    {
        const bool branch_taken_0x20b1b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x20b1b0) {
            ctx->pc = 0x20B1E8u;
            goto label_20b1e8;
        }
    }
    ctx->pc = 0x20B1B8u;
label_20b1b8:
    // 0x20b1b8: 0xc0828d4  jal         func_20A350
    ctx->pc = 0x20B1B8u;
    SET_GPR_U32(ctx, 31, 0x20B1C0u);
    ctx->pc = 0x20B1BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20B1B8u;
    // 0x20b1bc: 0x90640000  lbu         $a0, 0x0($v1) (Delay Slot)
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20A350u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20A350u, 0x20B1B8u, 0x20B1C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20B1C0u;
label_20b1c0:
    // 0x20b1c0: 0x1000ffe7  b           . + 4 + (-0x19 << 2)
    ctx->pc = 0x20B1C0u;
    {
        const bool branch_taken_0x20b1c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x20b1c0) {
            ctx->pc = 0x20B160u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_20b160;
        }
    }
    ctx->pc = 0x20B1C8u;
label_20b1c8:
    // 0x20b1c8: 0xc0828b4  jal         func_20A2D0
    ctx->pc = 0x20B1C8u;
    SET_GPR_U32(ctx, 31, 0x20B1D0u);
    ctx->pc = 0x20B1CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20B1C8u;
    // 0x20b1cc: 0x90c40000  lbu         $a0, 0x0($a2) (Delay Slot)
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20A2D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20A2D0u, 0x20B1C8u, 0x20B1D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20B1D0u;
label_20b1d0:
    // 0x20b1d0: 0x1000ffe3  b           . + 4 + (-0x1D << 2)
    ctx->pc = 0x20B1D0u;
    {
        const bool branch_taken_0x20b1d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x20b1d0) {
            ctx->pc = 0x20B160u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_20b160;
        }
    }
    ctx->pc = 0x20B1D8u;
label_20b1d8:
    // 0x20b1d8: 0xc0828e4  jal         func_20A390
    ctx->pc = 0x20B1D8u;
    SET_GPR_U32(ctx, 31, 0x20B1E0u);
    ctx->pc = 0x20B1DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20B1D8u;
    // 0x20b1dc: 0x90640000  lbu         $a0, 0x0($v1) (Delay Slot)
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20A390u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20A390u, 0x20B1D8u, 0x20B1E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20B1E0u;
label_20b1e0:
    // 0x20b1e0: 0x1000ffdf  b           . + 4 + (-0x21 << 2)
    ctx->pc = 0x20B1E0u;
    {
        const bool branch_taken_0x20b1e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x20b1e0) {
            ctx->pc = 0x20B160u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_20b160;
        }
    }
    ctx->pc = 0x20B1E8u;
label_20b1e8:
    // 0x20b1e8: 0xc0833d4  jal         func_20CF50
    ctx->pc = 0x20B1E8u;
    SET_GPR_U32(ctx, 31, 0x20B1F0u);
    ctx->pc = 0x20CF50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CF50u, 0x20B1E8u, 0x20B1F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20B1F0u;
label_20b1f0:
    // 0x20b1f0: 0x1000ffdb  b           . + 4 + (-0x25 << 2)
    ctx->pc = 0x20B1F0u;
    {
        const bool branch_taken_0x20b1f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x20b1f0) {
            ctx->pc = 0x20B160u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_20b160;
        }
    }
    ctx->pc = 0x20B1F8u;
}
