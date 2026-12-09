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

// Function: sub_002402C0
// Address: 0x2402c0 - 0x240428
void sub_002402C0_0x2402c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002402C0_0x2402c0");
#endif

    ctx->pc = 0x2402c0u;

    // 0x2402c0: 0x838fa448  lb          $t7, -0x5BB8($gp)
    ctx->pc = 0x2402c0u;
    SET_GPR_S32(ctx, 15, (int8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294943816)));
    // 0x2402c4: 0x15e00056  bnez        $t7, . + 4 + (0x56 << 2)
    ctx->pc = 0x2402C4u;
    {
        const bool branch_taken_0x2402c4 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x2402C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2402C4u;
        // 0x2402c8: 0x3c020046  lui         $v0, 0x46 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)70 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2402c4) {
            ctx->pc = 0x240420u;
            goto label_240420;
        }
    }
    ctx->pc = 0x2402CCu;
    // 0x2402cc: 0x240c0001  addiu       $t4, $zero, 0x1
    ctx->pc = 0x2402ccu;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2402d0: 0x244d36a0  addiu       $t5, $v0, 0x36A0
    ctx->pc = 0x2402d0u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 2), 13984));
    // 0x2402d4: 0x240b0002  addiu       $t3, $zero, 0x2
    ctx->pc = 0x2402d4u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2402d8: 0xada00004  sw          $zero, 0x4($t5)
    ctx->pc = 0x2402d8u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 4), GPR_U32(ctx, 0));
    // 0x2402dc: 0x25aa0010  addiu       $t2, $t5, 0x10
    ctx->pc = 0x2402dcu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 13), 16));
    // 0x2402e0: 0xada00008  sw          $zero, 0x8($t5)
    ctx->pc = 0x2402e0u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 8), GPR_U32(ctx, 0));
    // 0x2402e4: 0x240f0003  addiu       $t7, $zero, 0x3
    ctx->pc = 0x2402e4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x2402e8: 0xada0000c  sw          $zero, 0xC($t5)
    ctx->pc = 0x2402e8u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 12), GPR_U32(ctx, 0));
    // 0x2402ec: 0x240e0004  addiu       $t6, $zero, 0x4
    ctx->pc = 0x2402ecu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x2402f0: 0xad400004  sw          $zero, 0x4($t2)
    ctx->pc = 0x2402f0u;
    WRITE32(ADD32(GPR_U32(ctx, 10), 4), GPR_U32(ctx, 0));
    // 0x2402f4: 0xad4c000c  sw          $t4, 0xC($t2)
    ctx->pc = 0x2402f4u;
    WRITE32(ADD32(GPR_U32(ctx, 10), 12), GPR_U32(ctx, 12));
    // 0x2402f8: 0xad400008  sw          $zero, 0x8($t2)
    ctx->pc = 0x2402f8u;
    WRITE32(ADD32(GPR_U32(ctx, 10), 8), GPR_U32(ctx, 0));
    // 0x2402fc: 0x25aa0020  addiu       $t2, $t5, 0x20
    ctx->pc = 0x2402fcu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 13), 32));
    // 0x240300: 0xad4b000c  sw          $t3, 0xC($t2)
    ctx->pc = 0x240300u;
    WRITE32(ADD32(GPR_U32(ctx, 10), 12), GPR_U32(ctx, 11));
    // 0x240304: 0xad400004  sw          $zero, 0x4($t2)
    ctx->pc = 0x240304u;
    WRITE32(ADD32(GPR_U32(ctx, 10), 4), GPR_U32(ctx, 0));
    // 0x240308: 0xad400008  sw          $zero, 0x8($t2)
    ctx->pc = 0x240308u;
    WRITE32(ADD32(GPR_U32(ctx, 10), 8), GPR_U32(ctx, 0));
    // 0x24030c: 0x25aa0030  addiu       $t2, $t5, 0x30
    ctx->pc = 0x24030cu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 13), 48));
    // 0x240310: 0xad4f000c  sw          $t7, 0xC($t2)
    ctx->pc = 0x240310u;
    WRITE32(ADD32(GPR_U32(ctx, 10), 12), GPR_U32(ctx, 15));
    // 0x240314: 0xad400004  sw          $zero, 0x4($t2)
    ctx->pc = 0x240314u;
    WRITE32(ADD32(GPR_U32(ctx, 10), 4), GPR_U32(ctx, 0));
    // 0x240318: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x240318u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x24031c: 0xad400008  sw          $zero, 0x8($t2)
    ctx->pc = 0x24031cu;
    WRITE32(ADD32(GPR_U32(ctx, 10), 8), GPR_U32(ctx, 0));
    // 0x240320: 0x25efb348  addiu       $t7, $t7, -0x4CB8
    ctx->pc = 0x240320u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294947656));
    // 0x240324: 0xac4f36a0  sw          $t7, 0x36A0($v0)
    ctx->pc = 0x240324u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 13984), GPR_U32(ctx, 15));
    // 0x240328: 0x25aa0040  addiu       $t2, $t5, 0x40
    ctx->pc = 0x240328u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 13), 64));
    // 0x24032c: 0xad4e000c  sw          $t6, 0xC($t2)
    ctx->pc = 0x24032cu;
    WRITE32(ADD32(GPR_U32(ctx, 10), 12), GPR_U32(ctx, 14));
    // 0x240330: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x240330u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x240334: 0xad400004  sw          $zero, 0x4($t2)
    ctx->pc = 0x240334u;
    WRITE32(ADD32(GPR_U32(ctx, 10), 4), GPR_U32(ctx, 0));
    // 0x240338: 0x25efb350  addiu       $t7, $t7, -0x4CB0
    ctx->pc = 0x240338u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294947664));
    // 0x24033c: 0xad400008  sw          $zero, 0x8($t2)
    ctx->pc = 0x24033cu;
    WRITE32(ADD32(GPR_U32(ctx, 10), 8), GPR_U32(ctx, 0));
    // 0x240340: 0xadaf0010  sw          $t7, 0x10($t5)
    ctx->pc = 0x240340u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 16), GPR_U32(ctx, 15));
    // 0x240344: 0x240e0005  addiu       $t6, $zero, 0x5
    ctx->pc = 0x240344u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x240348: 0x25aa0050  addiu       $t2, $t5, 0x50
    ctx->pc = 0x240348u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 13), 80));
    // 0x24034c: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x24034cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x240350: 0xad4e000c  sw          $t6, 0xC($t2)
    ctx->pc = 0x240350u;
    WRITE32(ADD32(GPR_U32(ctx, 10), 12), GPR_U32(ctx, 14));
    // 0x240354: 0x25efb358  addiu       $t7, $t7, -0x4CA8
    ctx->pc = 0x240354u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294947672));
    // 0x240358: 0xad400004  sw          $zero, 0x4($t2)
    ctx->pc = 0x240358u;
    WRITE32(ADD32(GPR_U32(ctx, 10), 4), GPR_U32(ctx, 0));
    // 0x24035c: 0xadaf0020  sw          $t7, 0x20($t5)
    ctx->pc = 0x24035cu;
    WRITE32(ADD32(GPR_U32(ctx, 13), 32), GPR_U32(ctx, 15));
    // 0x240360: 0x240e0006  addiu       $t6, $zero, 0x6
    ctx->pc = 0x240360u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x240364: 0xad400008  sw          $zero, 0x8($t2)
    ctx->pc = 0x240364u;
    WRITE32(ADD32(GPR_U32(ctx, 10), 8), GPR_U32(ctx, 0));
    // 0x240368: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x240368u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x24036c: 0x25efb360  addiu       $t7, $t7, -0x4CA0
    ctx->pc = 0x24036cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294947680));
    // 0x240370: 0x25aa0060  addiu       $t2, $t5, 0x60
    ctx->pc = 0x240370u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 13), 96));
    // 0x240374: 0xadaf0030  sw          $t7, 0x30($t5)
    ctx->pc = 0x240374u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 48), GPR_U32(ctx, 15));
    // 0x240378: 0xad4e000c  sw          $t6, 0xC($t2)
    ctx->pc = 0x240378u;
    WRITE32(ADD32(GPR_U32(ctx, 10), 12), GPR_U32(ctx, 14));
    // 0x24037c: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x24037cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x240380: 0xad4b0004  sw          $t3, 0x4($t2)
    ctx->pc = 0x240380u;
    WRITE32(ADD32(GPR_U32(ctx, 10), 4), GPR_U32(ctx, 11));
    // 0x240384: 0x25efb368  addiu       $t7, $t7, -0x4C98
    ctx->pc = 0x240384u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294947688));
    // 0x240388: 0xad400008  sw          $zero, 0x8($t2)
    ctx->pc = 0x240388u;
    WRITE32(ADD32(GPR_U32(ctx, 10), 8), GPR_U32(ctx, 0));
    // 0x24038c: 0xadaf0040  sw          $t7, 0x40($t5)
    ctx->pc = 0x24038cu;
    WRITE32(ADD32(GPR_U32(ctx, 13), 64), GPR_U32(ctx, 15));
    // 0x240390: 0x240e0007  addiu       $t6, $zero, 0x7
    ctx->pc = 0x240390u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x240394: 0x25aa0070  addiu       $t2, $t5, 0x70
    ctx->pc = 0x240394u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 13), 112));
    // 0x240398: 0x3c0f0037  lui         $t7, 0x37
    ctx->pc = 0x240398u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)55 << 16));
    // 0x24039c: 0xad4e000c  sw          $t6, 0xC($t2)
    ctx->pc = 0x24039cu;
    WRITE32(ADD32(GPR_U32(ctx, 10), 12), GPR_U32(ctx, 14));
    // 0x2403a0: 0x25efb2b8  addiu       $t7, $t7, -0x4D48
    ctx->pc = 0x2403a0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294947512));
    // 0x2403a4: 0xad4b0004  sw          $t3, 0x4($t2)
    ctx->pc = 0x2403a4u;
    WRITE32(ADD32(GPR_U32(ctx, 10), 4), GPR_U32(ctx, 11));
    // 0x2403a8: 0xadaf0050  sw          $t7, 0x50($t5)
    ctx->pc = 0x2403a8u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 80), GPR_U32(ctx, 15));
    // 0x2403ac: 0xad4c0008  sw          $t4, 0x8($t2)
    ctx->pc = 0x2403acu;
    WRITE32(ADD32(GPR_U32(ctx, 10), 8), GPR_U32(ctx, 12));
    // 0x2403b0: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x2403b0u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x2403b4: 0x25efb370  addiu       $t7, $t7, -0x4C90
    ctx->pc = 0x2403b4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294947696));
    // 0x2403b8: 0x25aa0080  addiu       $t2, $t5, 0x80
    ctx->pc = 0x2403b8u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 13), 128));
    // 0x2403bc: 0xadaf0060  sw          $t7, 0x60($t5)
    ctx->pc = 0x2403bcu;
    WRITE32(ADD32(GPR_U32(ctx, 13), 96), GPR_U32(ctx, 15));
    // 0x2403c0: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x2403c0u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x2403c4: 0x25efb378  addiu       $t7, $t7, -0x4C88
    ctx->pc = 0x2403c4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294947704));
    // 0x2403c8: 0xadaf0070  sw          $t7, 0x70($t5)
    ctx->pc = 0x2403c8u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 112), GPR_U32(ctx, 15));
    // 0x2403cc: 0x3c0f0037  lui         $t7, 0x37
    ctx->pc = 0x2403ccu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)55 << 16));
    // 0x2403d0: 0x25efb2c8  addiu       $t7, $t7, -0x4D38
    ctx->pc = 0x2403d0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294947528));
    // 0x2403d4: 0xadaf0080  sw          $t7, 0x80($t5)
    ctx->pc = 0x2403d4u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 128), GPR_U32(ctx, 15));
    // 0x2403d8: 0x240f0008  addiu       $t7, $zero, 0x8
    ctx->pc = 0x2403d8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x2403dc: 0xad4f000c  sw          $t7, 0xC($t2)
    ctx->pc = 0x2403dcu;
    WRITE32(ADD32(GPR_U32(ctx, 10), 12), GPR_U32(ctx, 15));
    // 0x2403e0: 0x3c0f0037  lui         $t7, 0x37
    ctx->pc = 0x2403e0u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)55 << 16));
    // 0x2403e4: 0xad4b0004  sw          $t3, 0x4($t2)
    ctx->pc = 0x2403e4u;
    WRITE32(ADD32(GPR_U32(ctx, 10), 4), GPR_U32(ctx, 11));
    // 0x2403e8: 0x25efb2d8  addiu       $t7, $t7, -0x4D28
    ctx->pc = 0x2403e8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294947544));
    // 0x2403ec: 0xad4c0008  sw          $t4, 0x8($t2)
    ctx->pc = 0x2403ecu;
    WRITE32(ADD32(GPR_U32(ctx, 10), 8), GPR_U32(ctx, 12));
    // 0x2403f0: 0xadaf0090  sw          $t7, 0x90($t5)
    ctx->pc = 0x2403f0u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 144), GPR_U32(ctx, 15));
    // 0x2403f4: 0x25aa0090  addiu       $t2, $t5, 0x90
    ctx->pc = 0x2403f4u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 13), 144));
    // 0x2403f8: 0xada000a0  sw          $zero, 0xA0($t5)
    ctx->pc = 0x2403f8u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 160), GPR_U32(ctx, 0));
    // 0x2403fc: 0x240f0009  addiu       $t7, $zero, 0x9
    ctx->pc = 0x2403fcu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x240400: 0xad4b0004  sw          $t3, 0x4($t2)
    ctx->pc = 0x240400u;
    WRITE32(ADD32(GPR_U32(ctx, 10), 4), GPR_U32(ctx, 11));
    // 0x240404: 0xad4f000c  sw          $t7, 0xC($t2)
    ctx->pc = 0x240404u;
    WRITE32(ADD32(GPR_U32(ctx, 10), 12), GPR_U32(ctx, 15));
    // 0x240408: 0xad4c0008  sw          $t4, 0x8($t2)
    ctx->pc = 0x240408u;
    WRITE32(ADD32(GPR_U32(ctx, 10), 8), GPR_U32(ctx, 12));
    // 0x24040c: 0x25aa00a0  addiu       $t2, $t5, 0xA0
    ctx->pc = 0x24040cu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 13), 160));
    // 0x240410: 0xad40000c  sw          $zero, 0xC($t2)
    ctx->pc = 0x240410u;
    WRITE32(ADD32(GPR_U32(ctx, 10), 12), GPR_U32(ctx, 0));
    // 0x240414: 0xad4c0004  sw          $t4, 0x4($t2)
    ctx->pc = 0x240414u;
    WRITE32(ADD32(GPR_U32(ctx, 10), 4), GPR_U32(ctx, 12));
    // 0x240418: 0xad400008  sw          $zero, 0x8($t2)
    ctx->pc = 0x240418u;
    WRITE32(ADD32(GPR_U32(ctx, 10), 8), GPR_U32(ctx, 0));
    // 0x24041c: 0xa38ca448  sb          $t4, -0x5BB8($gp)
    ctx->pc = 0x24041cu;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294943816), (uint8_t)GPR_U32(ctx, 12));
label_240420:
    // 0x240420: 0x3e00008  jr          $ra
    ctx->pc = 0x240420u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x240424u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x240420u;
        // 0x240424: 0x244236a0  addiu       $v0, $v0, 0x36A0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 13984));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x240420u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x240428u;
}
