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

// Function: sub_001600A8
// Address: 0x1600a8 - 0x16022c
void sub_001600A8_0x1600a8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001600A8_0x1600a8");
#endif

    switch (ctx->pc) {
        case 0x160124u: goto label_160124;
        case 0x16013cu: goto label_16013c;
        case 0x160150u: goto label_160150;
        case 0x160158u: goto label_160158;
        case 0x160160u: goto label_160160;
        case 0x160168u: goto label_160168;
        case 0x16017cu: goto label_16017c;
        case 0x160194u: goto label_160194;
        case 0x1601b8u: goto label_1601b8;
        case 0x1601c8u: goto label_1601c8;
        case 0x1601fcu: goto label_1601fc;
        case 0x160210u: goto label_160210;
        case 0x160218u: goto label_160218;
        default: break;
    }

    ctx->pc = 0x1600a8u;

    // 0x1600a8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1600a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1600ac: 0xffbe0010  sd          $fp, 0x10($sp)
    ctx->pc = 0x1600acu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 30));
    // 0x1600b0: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x1600b0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
    // 0x1600b4: 0x3a0f02d  daddu       $fp, $sp, $zero
    ctx->pc = 0x1600b4u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1600b8: 0xafc40000  sw          $a0, 0x0($fp)
    ctx->pc = 0x1600b8u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 0), GPR_U32(ctx, 4));
    // 0x1600bc: 0xafc50004  sw          $a1, 0x4($fp)
    ctx->pc = 0x1600bcu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 4), GPR_U32(ctx, 5));
    // 0x1600c0: 0x8fcf0004  lw          $t7, 0x4($fp)
    ctx->pc = 0x1600c0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
    // 0x1600c4: 0x81ee0000  lb          $t6, 0x0($t7)
    ctx->pc = 0x1600c4u;
    SET_GPR_S32(ctx, 14, (int8_t)READ8(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x1600c8: 0x240f0056  addiu       $t7, $zero, 0x56
    ctx->pc = 0x1600c8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 86));
    // 0x1600cc: 0x15cf0015  bne         $t6, $t7, . + 4 + (0x15 << 2)
    ctx->pc = 0x1600CCu;
    {
        const bool branch_taken_0x1600cc = (GPR_U64(ctx, 14) != GPR_U64(ctx, 15));
        if (branch_taken_0x1600cc) {
            ctx->pc = 0x160124u;
            goto label_160124;
        }
    }
    ctx->pc = 0x1600D4u;
    // 0x1600d4: 0x8fcf0004  lw          $t7, 0x4($fp)
    ctx->pc = 0x1600d4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
    // 0x1600d8: 0x25ef0001  addiu       $t7, $t7, 0x1
    ctx->pc = 0x1600d8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 1));
    // 0x1600dc: 0x81ee0000  lb          $t6, 0x0($t7)
    ctx->pc = 0x1600dcu;
    SET_GPR_S32(ctx, 14, (int8_t)READ8(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x1600e0: 0x240f0033  addiu       $t7, $zero, 0x33
    ctx->pc = 0x1600e0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 51));
    // 0x1600e4: 0x15cf000f  bne         $t6, $t7, . + 4 + (0xF << 2)
    ctx->pc = 0x1600E4u;
    {
        const bool branch_taken_0x1600e4 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 15));
        if (branch_taken_0x1600e4) {
            ctx->pc = 0x160124u;
            goto label_160124;
        }
    }
    ctx->pc = 0x1600ECu;
    // 0x1600ec: 0x8fcf0004  lw          $t7, 0x4($fp)
    ctx->pc = 0x1600ecu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
    // 0x1600f0: 0x25ef0002  addiu       $t7, $t7, 0x2
    ctx->pc = 0x1600f0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 2));
    // 0x1600f4: 0x81ee0000  lb          $t6, 0x0($t7)
    ctx->pc = 0x1600f4u;
    SET_GPR_S32(ctx, 14, (int8_t)READ8(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x1600f8: 0x240f0037  addiu       $t7, $zero, 0x37
    ctx->pc = 0x1600f8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 55));
    // 0x1600fc: 0x15cf0009  bne         $t6, $t7, . + 4 + (0x9 << 2)
    ctx->pc = 0x1600FCu;
    {
        const bool branch_taken_0x1600fc = (GPR_U64(ctx, 14) != GPR_U64(ctx, 15));
        if (branch_taken_0x1600fc) {
            ctx->pc = 0x160124u;
            goto label_160124;
        }
    }
    ctx->pc = 0x160104u;
    // 0x160104: 0x8fcf0004  lw          $t7, 0x4($fp)
    ctx->pc = 0x160104u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
    // 0x160108: 0x25ef0003  addiu       $t7, $t7, 0x3
    ctx->pc = 0x160108u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 3));
    // 0x16010c: 0x81ee0000  lb          $t6, 0x0($t7)
    ctx->pc = 0x16010cu;
    SET_GPR_S32(ctx, 14, (int8_t)READ8(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x160110: 0x240f0033  addiu       $t7, $zero, 0x33
    ctx->pc = 0x160110u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 51));
    // 0x160114: 0x15cf0003  bne         $t6, $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x160114u;
    {
        const bool branch_taken_0x160114 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 15));
        if (branch_taken_0x160114) {
            ctx->pc = 0x160124u;
            goto label_160124;
        }
    }
    ctx->pc = 0x16011Cu;
    // 0x16011c: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x16011Cu;
    {
        const bool branch_taken_0x16011c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x16011c) {
            ctx->pc = 0x16013Cu;
            goto label_16013c;
        }
    }
    ctx->pc = 0x160124u;
label_160124:
    // 0x160124: 0x8f8f92c0  lw          $t7, -0x6D40($gp)
    ctx->pc = 0x160124u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939328)));
    // 0x160128: 0x35ef0002  ori         $t7, $t7, 0x2
    ctx->pc = 0x160128u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)2);
    // 0x16012c: 0xaf8f92c0  sw          $t7, -0x6D40($gp)
    ctx->pc = 0x16012cu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294939328), GPR_U32(ctx, 15));
    // 0x160130: 0x240effff  addiu       $t6, $zero, -0x1
    ctx->pc = 0x160130u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x160134: 0x1000002b  b           . + 4 + (0x2B << 2)
    ctx->pc = 0x160134u;
    {
        const bool branch_taken_0x160134 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x160138u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x160134u;
        // 0x160138: 0xafce000c  sw          $t6, 0xC($fp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 30), 12), GPR_U32(ctx, 14));
        ctx->in_delay_slot = false;
        if (branch_taken_0x160134) {
            ctx->pc = 0x1601E4u;
            goto label_1601e4;
        }
    }
    ctx->pc = 0x16013Cu;
label_16013c:
    // 0x16013c: 0x3c04003f  lui         $a0, 0x3F
    ctx->pc = 0x16013cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)63 << 16));
    // 0x160140: 0x2484ac60  addiu       $a0, $a0, -0x53A0
    ctx->pc = 0x160140u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294945888));
    // 0x160144: 0x24050060  addiu       $a1, $zero, 0x60
    ctx->pc = 0x160144u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 96));
    // 0x160148: 0xc05842c  jal         func_1610B0
    ctx->pc = 0x160148u;
    SET_GPR_U32(ctx, 31, 0x160150u);
    ctx->pc = 0x16014Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x160148u;
    // 0x16014c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1610B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1610B0u, 0x160148u, 0x160150u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x160150u;
label_160150:
    // 0x160150: 0xc0593fe  jal         func_164FF8
    ctx->pc = 0x160150u;
    SET_GPR_U32(ctx, 31, 0x160158u);
    ctx->pc = 0x164FF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x164FF8u, 0x160150u, 0x160158u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x160158u;
label_160158:
    // 0x160158: 0xc057458  jal         func_15D160
    ctx->pc = 0x160158u;
    SET_GPR_U32(ctx, 31, 0x160160u);
    ctx->pc = 0x15D160u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15D160u, 0x160158u, 0x160160u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x160160u;
label_160160:
    // 0x160160: 0xc05793e  jal         func_15E4F8
    ctx->pc = 0x160160u;
    SET_GPR_U32(ctx, 31, 0x160168u);
    ctx->pc = 0x15E4F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15E4F8u, 0x160160u, 0x160168u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x160168u;
label_160168:
    // 0x160168: 0x938e9346  lbu         $t6, -0x6CBA($gp)
    ctx->pc = 0x160168u;
    SET_GPR_ZE32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294939462)));
    // 0x16016c: 0x31cf00ff  andi        $t7, $t6, 0xFF
    ctx->pc = 0x16016cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 14) & (uint64_t)(uint16_t)255);
    // 0x160170: 0x15e00017  bnez        $t7, . + 4 + (0x17 << 2)
    ctx->pc = 0x160170u;
    {
        const bool branch_taken_0x160170 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x160170) {
            ctx->pc = 0x1601D0u;
            goto label_1601d0;
        }
    }
    ctx->pc = 0x160178u;
    // 0x160178: 0xafc00008  sw          $zero, 0x8($fp)
    ctx->pc = 0x160178u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 8), GPR_U32(ctx, 0));
label_16017c:
    // 0x16017c: 0x8fcf0008  lw          $t7, 0x8($fp)
    ctx->pc = 0x16017cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x160180: 0x29ef000f  slti        $t7, $t7, 0xF
    ctx->pc = 0x160180u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 15) < (int64_t)(int32_t)15) ? 1 : 0);
    // 0x160184: 0x15e00003  bnez        $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x160184u;
    {
        const bool branch_taken_0x160184 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x160184) {
            ctx->pc = 0x160194u;
            goto label_160194;
        }
    }
    ctx->pc = 0x16018Cu;
    // 0x16018c: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x16018Cu;
    {
        const bool branch_taken_0x16018c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x16018c) {
            ctx->pc = 0x1601C8u;
            goto label_1601c8;
        }
    }
    ctx->pc = 0x160194u;
label_160194:
    // 0x160194: 0x8fce0008  lw          $t6, 0x8($fp)
    ctx->pc = 0x160194u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x160198: 0x240f0808  addiu       $t7, $zero, 0x808
    ctx->pc = 0x160198u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 2056));
    // 0x16019c: 0x1cf7018  mult        $t6, $t6, $t7
    ctx->pc = 0x16019cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 14) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 14, (int32_t)result); }
    // 0x1601a0: 0x3c0f0029  lui         $t7, 0x29
    ctx->pc = 0x1601a0u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)41 << 16));
    // 0x1601a4: 0x25efeba0  addiu       $t7, $t7, -0x1460
    ctx->pc = 0x1601a4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294962080));
    // 0x1601a8: 0x1cf7821  addu        $t7, $t6, $t7
    ctx->pc = 0x1601a8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x1601ac: 0x1e0202d  daddu       $a0, $t7, $zero
    ctx->pc = 0x1601acu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1601b0: 0xc057418  jal         func_15D060
    ctx->pc = 0x1601B0u;
    SET_GPR_U32(ctx, 31, 0x1601B8u);
    ctx->pc = 0x1601B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1601B0u;
    // 0x1601b4: 0x24050800  addiu       $a1, $zero, 0x800 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2048));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15D060u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15D060u, 0x1601B0u, 0x1601B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1601B8u;
label_1601b8:
    // 0x1601b8: 0x8fcf0008  lw          $t7, 0x8($fp)
    ctx->pc = 0x1601b8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x1601bc: 0x25ef0001  addiu       $t7, $t7, 0x1
    ctx->pc = 0x1601bcu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 1));
    // 0x1601c0: 0x1000ffee  b           . + 4 + (-0x12 << 2)
    ctx->pc = 0x1601C0u;
    {
        const bool branch_taken_0x1601c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1601C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1601C0u;
        // 0x1601c4: 0xafcf0008  sw          $t7, 0x8($fp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 30), 8), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1601c0) {
            ctx->pc = 0x16017Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_16017c;
        }
    }
    ctx->pc = 0x1601C8u;
label_1601c8:
    // 0x1601c8: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x1601c8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1601cc: 0xa38f9346  sb          $t7, -0x6CBA($gp)
    ctx->pc = 0x1601ccu;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294939462), (uint8_t)GPR_U32(ctx, 15));
label_1601d0:
    // 0x1601d0: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x1601d0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1601d4: 0xaf8f92dc  sw          $t7, -0x6D24($gp)
    ctx->pc = 0x1601d4u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294939356), GPR_U32(ctx, 15));
    // 0x1601d8: 0xaf809308  sw          $zero, -0x6CF8($gp)
    ctx->pc = 0x1601d8u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294939400), GPR_U32(ctx, 0));
    // 0x1601dc: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x1601dcu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1601e0: 0xafcf000c  sw          $t7, 0xC($fp)
    ctx->pc = 0x1601e0u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 12), GPR_U32(ctx, 15));
label_1601e4:
    // 0x1601e4: 0x8fc2000c  lw          $v0, 0xC($fp)
    ctx->pc = 0x1601e4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 12)));
    // 0x1601e8: 0x3c0e82d  daddu       $sp, $fp, $zero
    ctx->pc = 0x1601e8u;
    SET_GPR_U64(ctx, 29, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1601ec: 0xdfbe0010  ld          $fp, 0x10($sp)
    ctx->pc = 0x1601ecu;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1601f0: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x1601f0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1601f4: 0x3e00008  jr          $ra
    ctx->pc = 0x1601F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1601F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1601F4u;
        // 0x1601f8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1601F4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1601FCu;
label_1601fc:
    // 0x1601fc: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1601fcu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x160200: 0xffbe0000  sd          $fp, 0x0($sp)
    ctx->pc = 0x160200u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 30));
    // 0x160204: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x160204u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x160208: 0xc05945d  jal         func_165174
    ctx->pc = 0x160208u;
    SET_GPR_U32(ctx, 31, 0x160210u);
    ctx->pc = 0x16020Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x160208u;
    // 0x16020c: 0x3a0f02d  daddu       $fp, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x165174u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x165174u, 0x160208u, 0x160210u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x160210u;
label_160210:
    // 0x160210: 0xc058440  jal         func_161100
    ctx->pc = 0x160210u;
    SET_GPR_U32(ctx, 31, 0x160218u);
    ctx->pc = 0x161100u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x161100u, 0x160210u, 0x160218u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x160218u;
label_160218:
    // 0x160218: 0x3c0e82d  daddu       $sp, $fp, $zero
    ctx->pc = 0x160218u;
    SET_GPR_U64(ctx, 29, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16021c: 0xdfbe0000  ld          $fp, 0x0($sp)
    ctx->pc = 0x16021cu;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x160220: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x160220u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x160224: 0x3e00008  jr          $ra
    ctx->pc = 0x160224u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x160228u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x160224u;
        // 0x160228: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x160224u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x16022Cu;
}
