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

// Function: sub_0023F870
// Address: 0x23f870 - 0x23f980
void sub_0023F870_0x23f870(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0023F870_0x23f870");
#endif

    ctx->pc = 0x23f870u;

    // 0x23f870: 0x838fa460  lb          $t7, -0x5BA0($gp)
    ctx->pc = 0x23f870u;
    SET_GPR_S32(ctx, 15, (int8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294943840)));
    // 0x23f874: 0x15e0003f  bnez        $t7, . + 4 + (0x3F << 2)
    ctx->pc = 0x23F874u;
    {
        const bool branch_taken_0x23f874 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x23F878u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23F874u;
        // 0x23f878: 0x3c020046  lui         $v0, 0x46 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)70 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23f874) {
            ctx->pc = 0x23F974u;
            goto label_23f974;
        }
    }
    ctx->pc = 0x23F87Cu;
    // 0x23f87c: 0x240c0002  addiu       $t4, $zero, 0x2
    ctx->pc = 0x23f87cu;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x23f880: 0x244d3430  addiu       $t5, $v0, 0x3430
    ctx->pc = 0x23f880u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 2), 13360));
    // 0x23f884: 0x240b0001  addiu       $t3, $zero, 0x1
    ctx->pc = 0x23f884u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x23f888: 0xadac0004  sw          $t4, 0x4($t5)
    ctx->pc = 0x23f888u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 4), GPR_U32(ctx, 12));
    // 0x23f88c: 0x25a90010  addiu       $t1, $t5, 0x10
    ctx->pc = 0x23f88cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 13), 16));
    // 0x23f890: 0xadab0008  sw          $t3, 0x8($t5)
    ctx->pc = 0x23f890u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 8), GPR_U32(ctx, 11));
    // 0x23f894: 0x240f0003  addiu       $t7, $zero, 0x3
    ctx->pc = 0x23f894u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x23f898: 0xada0000c  sw          $zero, 0xC($t5)
    ctx->pc = 0x23f898u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 12), GPR_U32(ctx, 0));
    // 0x23f89c: 0x240e0004  addiu       $t6, $zero, 0x4
    ctx->pc = 0x23f89cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x23f8a0: 0xad2c0004  sw          $t4, 0x4($t1)
    ctx->pc = 0x23f8a0u;
    WRITE32(ADD32(GPR_U32(ctx, 9), 4), GPR_U32(ctx, 12));
    // 0x23f8a4: 0x240affff  addiu       $t2, $zero, -0x1
    ctx->pc = 0x23f8a4u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x23f8a8: 0xad2b000c  sw          $t3, 0xC($t1)
    ctx->pc = 0x23f8a8u;
    WRITE32(ADD32(GPR_U32(ctx, 9), 12), GPR_U32(ctx, 11));
    // 0x23f8ac: 0xad200008  sw          $zero, 0x8($t1)
    ctx->pc = 0x23f8acu;
    WRITE32(ADD32(GPR_U32(ctx, 9), 8), GPR_U32(ctx, 0));
    // 0x23f8b0: 0x25a90020  addiu       $t1, $t5, 0x20
    ctx->pc = 0x23f8b0u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 13), 32));
    // 0x23f8b4: 0xad2c000c  sw          $t4, 0xC($t1)
    ctx->pc = 0x23f8b4u;
    WRITE32(ADD32(GPR_U32(ctx, 9), 12), GPR_U32(ctx, 12));
    // 0x23f8b8: 0xad2c0004  sw          $t4, 0x4($t1)
    ctx->pc = 0x23f8b8u;
    WRITE32(ADD32(GPR_U32(ctx, 9), 4), GPR_U32(ctx, 12));
    // 0x23f8bc: 0xad200008  sw          $zero, 0x8($t1)
    ctx->pc = 0x23f8bcu;
    WRITE32(ADD32(GPR_U32(ctx, 9), 8), GPR_U32(ctx, 0));
    // 0x23f8c0: 0x25a90030  addiu       $t1, $t5, 0x30
    ctx->pc = 0x23f8c0u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 13), 48));
    // 0x23f8c4: 0xad2f000c  sw          $t7, 0xC($t1)
    ctx->pc = 0x23f8c4u;
    WRITE32(ADD32(GPR_U32(ctx, 9), 12), GPR_U32(ctx, 15));
    // 0x23f8c8: 0xad2c0004  sw          $t4, 0x4($t1)
    ctx->pc = 0x23f8c8u;
    WRITE32(ADD32(GPR_U32(ctx, 9), 4), GPR_U32(ctx, 12));
    // 0x23f8cc: 0x3c0f0037  lui         $t7, 0x37
    ctx->pc = 0x23f8ccu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)55 << 16));
    // 0x23f8d0: 0xad2b0008  sw          $t3, 0x8($t1)
    ctx->pc = 0x23f8d0u;
    WRITE32(ADD32(GPR_U32(ctx, 9), 8), GPR_U32(ctx, 11));
    // 0x23f8d4: 0x25efb110  addiu       $t7, $t7, -0x4EF0
    ctx->pc = 0x23f8d4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294947088));
    // 0x23f8d8: 0xac4f3430  sw          $t7, 0x3430($v0)
    ctx->pc = 0x23f8d8u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 13360), GPR_U32(ctx, 15));
    // 0x23f8dc: 0x25a90040  addiu       $t1, $t5, 0x40
    ctx->pc = 0x23f8dcu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 13), 64));
    // 0x23f8e0: 0xad2e000c  sw          $t6, 0xC($t1)
    ctx->pc = 0x23f8e0u;
    WRITE32(ADD32(GPR_U32(ctx, 9), 12), GPR_U32(ctx, 14));
    // 0x23f8e4: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x23f8e4u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x23f8e8: 0xad2c0004  sw          $t4, 0x4($t1)
    ctx->pc = 0x23f8e8u;
    WRITE32(ADD32(GPR_U32(ctx, 9), 4), GPR_U32(ctx, 12));
    // 0x23f8ec: 0x25efb2c0  addiu       $t7, $t7, -0x4D40
    ctx->pc = 0x23f8ecu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294947520));
    // 0x23f8f0: 0xad2b0008  sw          $t3, 0x8($t1)
    ctx->pc = 0x23f8f0u;
    WRITE32(ADD32(GPR_U32(ctx, 9), 8), GPR_U32(ctx, 11));
    // 0x23f8f4: 0xadaf0010  sw          $t7, 0x10($t5)
    ctx->pc = 0x23f8f4u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 16), GPR_U32(ctx, 15));
    // 0x23f8f8: 0x240e0005  addiu       $t6, $zero, 0x5
    ctx->pc = 0x23f8f8u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x23f8fc: 0x25a90050  addiu       $t1, $t5, 0x50
    ctx->pc = 0x23f8fcu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 13), 80));
    // 0x23f900: 0xada00070  sw          $zero, 0x70($t5)
    ctx->pc = 0x23f900u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 112), GPR_U32(ctx, 0));
    // 0x23f904: 0x3c0f0037  lui         $t7, 0x37
    ctx->pc = 0x23f904u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)55 << 16));
    // 0x23f908: 0xad2e000c  sw          $t6, 0xC($t1)
    ctx->pc = 0x23f908u;
    WRITE32(ADD32(GPR_U32(ctx, 9), 12), GPR_U32(ctx, 14));
    // 0x23f90c: 0x25efb120  addiu       $t7, $t7, -0x4EE0
    ctx->pc = 0x23f90cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294947104));
    // 0x23f910: 0xad2c0004  sw          $t4, 0x4($t1)
    ctx->pc = 0x23f910u;
    WRITE32(ADD32(GPR_U32(ctx, 9), 4), GPR_U32(ctx, 12));
    // 0x23f914: 0xadaf0020  sw          $t7, 0x20($t5)
    ctx->pc = 0x23f914u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 32), GPR_U32(ctx, 15));
    // 0x23f918: 0x240e0006  addiu       $t6, $zero, 0x6
    ctx->pc = 0x23f918u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x23f91c: 0xad2a0008  sw          $t2, 0x8($t1)
    ctx->pc = 0x23f91cu;
    WRITE32(ADD32(GPR_U32(ctx, 9), 8), GPR_U32(ctx, 10));
    // 0x23f920: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x23f920u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x23f924: 0x25efb2c8  addiu       $t7, $t7, -0x4D38
    ctx->pc = 0x23f924u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294947528));
    // 0x23f928: 0x25a90060  addiu       $t1, $t5, 0x60
    ctx->pc = 0x23f928u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 13), 96));
    // 0x23f92c: 0xadaf0030  sw          $t7, 0x30($t5)
    ctx->pc = 0x23f92cu;
    WRITE32(ADD32(GPR_U32(ctx, 13), 48), GPR_U32(ctx, 15));
    // 0x23f930: 0xad2e000c  sw          $t6, 0xC($t1)
    ctx->pc = 0x23f930u;
    WRITE32(ADD32(GPR_U32(ctx, 9), 12), GPR_U32(ctx, 14));
    // 0x23f934: 0x3c0f0037  lui         $t7, 0x37
    ctx->pc = 0x23f934u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)55 << 16));
    // 0x23f938: 0xad2c0004  sw          $t4, 0x4($t1)
    ctx->pc = 0x23f938u;
    WRITE32(ADD32(GPR_U32(ctx, 9), 4), GPR_U32(ctx, 12));
    // 0x23f93c: 0x25efb130  addiu       $t7, $t7, -0x4ED0
    ctx->pc = 0x23f93cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294947120));
    // 0x23f940: 0xad2a0008  sw          $t2, 0x8($t1)
    ctx->pc = 0x23f940u;
    WRITE32(ADD32(GPR_U32(ctx, 9), 8), GPR_U32(ctx, 10));
    // 0x23f944: 0xadaf0040  sw          $t7, 0x40($t5)
    ctx->pc = 0x23f944u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 64), GPR_U32(ctx, 15));
    // 0x23f948: 0x25a90070  addiu       $t1, $t5, 0x70
    ctx->pc = 0x23f948u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 13), 112));
    // 0x23f94c: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x23f94cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x23f950: 0xad20000c  sw          $zero, 0xC($t1)
    ctx->pc = 0x23f950u;
    WRITE32(ADD32(GPR_U32(ctx, 9), 12), GPR_U32(ctx, 0));
    // 0x23f954: 0x25efb2d0  addiu       $t7, $t7, -0x4D30
    ctx->pc = 0x23f954u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294947536));
    // 0x23f958: 0xad2b0004  sw          $t3, 0x4($t1)
    ctx->pc = 0x23f958u;
    WRITE32(ADD32(GPR_U32(ctx, 9), 4), GPR_U32(ctx, 11));
    // 0x23f95c: 0xadaf0050  sw          $t7, 0x50($t5)
    ctx->pc = 0x23f95cu;
    WRITE32(ADD32(GPR_U32(ctx, 13), 80), GPR_U32(ctx, 15));
    // 0x23f960: 0xad200008  sw          $zero, 0x8($t1)
    ctx->pc = 0x23f960u;
    WRITE32(ADD32(GPR_U32(ctx, 9), 8), GPR_U32(ctx, 0));
    // 0x23f964: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x23f964u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x23f968: 0x25efb2d8  addiu       $t7, $t7, -0x4D28
    ctx->pc = 0x23f968u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294947544));
    // 0x23f96c: 0xa38ba460  sb          $t3, -0x5BA0($gp)
    ctx->pc = 0x23f96cu;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294943840), (uint8_t)GPR_U32(ctx, 11));
    // 0x23f970: 0xadaf0060  sw          $t7, 0x60($t5)
    ctx->pc = 0x23f970u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 96), GPR_U32(ctx, 15));
label_23f974:
    // 0x23f974: 0x3e00008  jr          $ra
    ctx->pc = 0x23F974u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x23F978u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23F974u;
        // 0x23f978: 0x24423430  addiu       $v0, $v0, 0x3430 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 13360));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23F974u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x23F97Cu;
    // 0x23f97c: 0x0  nop
    ctx->pc = 0x23f97cu;
    // NOP
    ctx->pc = 0x23f980u;
}
