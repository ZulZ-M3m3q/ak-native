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

// Function: sub_001AF2C8
// Address: 0x1af2c8 - 0x1af3c0
void sub_001AF2C8_0x1af2c8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001AF2C8_0x1af2c8");
#endif

    switch (ctx->pc) {
        case 0x1af308u: goto label_1af308;
        case 0x1af348u: goto label_1af348;
        case 0x1af360u: goto label_1af360;
        case 0x1af378u: goto label_1af378;
        case 0x1af390u: goto label_1af390;
        case 0x1af398u: goto label_1af398;
        default: break;
    }

    ctx->pc = 0x1af2c8u;

    // 0x1af2c8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1af2c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x1af2cc: 0x3c0f0032  lui         $t7, 0x32
    ctx->pc = 0x1af2ccu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)50 << 16));
    // 0x1af2d0: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1af2d0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1af2d4: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x1af2d4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x1af2d8: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x1af2d8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x1af2dc: 0x25f03800  addiu       $s0, $t7, 0x3800
    ctx->pc = 0x1af2dcu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 15), 14336));
    // 0x1af2e0: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x1af2e0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
    // 0x1af2e4: 0x3c111000  lui         $s1, 0x1000
    ctx->pc = 0x1af2e4u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)4096 << 16));
    // 0x1af2e8: 0xffb40020  sd          $s4, 0x20($sp)
    ctx->pc = 0x1af2e8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 20));
    // 0x1af2ec: 0x3c121000  lui         $s2, 0x1000
    ctx->pc = 0x1af2ecu;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)4096 << 16));
    // 0x1af2f0: 0xffbf0028  sd          $ra, 0x28($sp)
    ctx->pc = 0x1af2f0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 31));
    // 0x1af2f4: 0x3c130037  lui         $s3, 0x37
    ctx->pc = 0x1af2f4u;
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)55 << 16));
    // 0x1af2f8: 0xae000410  sw          $zero, 0x410($s0)
    ctx->pc = 0x1af2f8u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x323C10u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x323C10u, _value); } while (0);
    // 0x1af2fc: 0x3c140037  lui         $s4, 0x37
    ctx->pc = 0x1af2fcu;
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)55 << 16));
    // 0x1af300: 0x36529000  ori         $s2, $s2, 0x9000
    ctx->pc = 0x1af300u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 18) | (uint64_t)(uint16_t)36864);
    // 0x1af304: 0x3631a000  ori         $s1, $s1, 0xA000
    ctx->pc = 0x1af304u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | (uint64_t)(uint16_t)40960);
label_1af308:
    // 0x1af308: 0x8e0f0404  lw          $t7, 0x404($s0)
    ctx->pc = 0x1af308u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 1028)));
    // 0x1af30c: 0x55e00005  bnel        $t7, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x1AF30Cu;
    {
        const bool branch_taken_0x1af30c = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x1af30c) {
            ctx->pc = 0x1AF310u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1AF30Cu;
            // 0x1af310: 0x8e0f0410  lw          $t7, 0x410($s0) (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 1040)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1AF324u;
            goto label_1af324;
        }
    }
    ctx->pc = 0x1AF314u;
    // 0x1af314: 0x8e0f0408  lw          $t7, 0x408($s0)
    ctx->pc = 0x1af314u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 1032)));
    // 0x1af318: 0x51e0001f  beql        $t7, $zero, . + 4 + (0x1F << 2)
    ctx->pc = 0x1AF318u;
    {
        const bool branch_taken_0x1af318 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x1af318) {
            ctx->pc = 0x1AF31Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1AF318u;
            // 0x1af31c: 0xdfb00000  ld          $s0, 0x0($sp) (Delay Slot)
            SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1AF398u;
            goto label_1af398;
        }
    }
    ctx->pc = 0x1AF320u;
    // 0x1af320: 0x8e0f0410  lw          $t7, 0x410($s0)
    ctx->pc = 0x1af320u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 1040)));
label_1af324:
    // 0x1af324: 0x2def003d  sltiu       $t7, $t7, 0x3D
    ctx->pc = 0x1af324u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 15) < (uint64_t)(int64_t)(int32_t)61) ? 1 : 0);
    // 0x1af328: 0x15e0fff7  bnez        $t7, . + 4 + (-0x9 << 2)
    ctx->pc = 0x1AF328u;
    {
        const bool branch_taken_0x1af328 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x1af328) {
            ctx->pc = 0x1AF308u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1af308;
        }
    }
    ctx->pc = 0x1AF330u;
    // 0x1af330: 0x8e0f0404  lw          $t7, 0x404($s0)
    ctx->pc = 0x1af330u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 1028)));
    // 0x1af334: 0x11e00004  beqz        $t7, . + 4 + (0x4 << 2)
    ctx->pc = 0x1AF334u;
    {
        const bool branch_taken_0x1af334 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x1af334) {
            ctx->pc = 0x1AF348u;
            goto label_1af348;
        }
    }
    ctx->pc = 0x1AF33Cu;
    // 0x1af33c: 0x8e050404  lw          $a1, 0x404($s0)
    ctx->pc = 0x1af33cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 1028)));
    // 0x1af340: 0xc0833b4  jal         func_20CED0
    ctx->pc = 0x1AF340u;
    SET_GPR_U32(ctx, 31, 0x1AF348u);
    ctx->pc = 0x1AF344u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AF340u;
    // 0x1af344: 0x2684c7b0  addiu       $a0, $s4, -0x3850 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), 4294952880));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20CED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CED0u, 0x1AF340u, 0x1AF348u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AF348u;
label_1af348:
    // 0x1af348: 0x8e0f0408  lw          $t7, 0x408($s0)
    ctx->pc = 0x1af348u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 1032)));
    // 0x1af34c: 0x11e00004  beqz        $t7, . + 4 + (0x4 << 2)
    ctx->pc = 0x1AF34Cu;
    {
        const bool branch_taken_0x1af34c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x1af34c) {
            ctx->pc = 0x1AF360u;
            goto label_1af360;
        }
    }
    ctx->pc = 0x1AF354u;
    // 0x1af354: 0x8e050408  lw          $a1, 0x408($s0)
    ctx->pc = 0x1af354u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 1032)));
    // 0x1af358: 0xc0833b4  jal         func_20CED0
    ctx->pc = 0x1AF358u;
    SET_GPR_U32(ctx, 31, 0x1AF360u);
    ctx->pc = 0x1AF35Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AF358u;
    // 0x1af35c: 0x2664c7a0  addiu       $a0, $s3, -0x3860 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 4294952864));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20CED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CED0u, 0x1AF358u, 0x1AF360u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AF360u;
label_1af360:
    // 0x1af360: 0x8e4f0000  lw          $t7, 0x0($s2)
    ctx->pc = 0x1af360u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x1af364: 0x31ef0100  andi        $t7, $t7, 0x100
    ctx->pc = 0x1af364u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)256);
    // 0x1af368: 0x11e00003  beqz        $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x1AF368u;
    {
        const bool branch_taken_0x1af368 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x1af368) {
            ctx->pc = 0x1AF378u;
            goto label_1af378;
        }
    }
    ctx->pc = 0x1AF370u;
    // 0x1af370: 0xc06be64  jal         func_1AF990
    ctx->pc = 0x1AF370u;
    SET_GPR_U32(ctx, 31, 0x1AF378u);
    ctx->pc = 0x1AF990u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1AF990u, 0x1AF370u, 0x1AF378u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AF378u;
label_1af378:
    // 0x1af378: 0x8e2f0000  lw          $t7, 0x0($s1)
    ctx->pc = 0x1af378u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x1af37c: 0x31ef0100  andi        $t7, $t7, 0x100
    ctx->pc = 0x1af37cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)256);
    // 0x1af380: 0x51e0ffe1  beql        $t7, $zero, . + 4 + (-0x1F << 2)
    ctx->pc = 0x1AF380u;
    {
        const bool branch_taken_0x1af380 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x1af380) {
            ctx->pc = 0x1AF384u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1AF380u;
            // 0x1af384: 0xae000410  sw          $zero, 0x410($s0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 16), 1040), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1AF308u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1af308;
        }
    }
    ctx->pc = 0x1AF388u;
    // 0x1af388: 0xc06bec6  jal         func_1AFB18
    ctx->pc = 0x1AF388u;
    SET_GPR_U32(ctx, 31, 0x1AF390u);
    ctx->pc = 0x1AFB18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1AFB18u, 0x1AF388u, 0x1AF390u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AF390u;
label_1af390:
    // 0x1af390: 0x1000ffdd  b           . + 4 + (-0x23 << 2)
    ctx->pc = 0x1AF390u;
    {
        const bool branch_taken_0x1af390 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AF394u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AF390u;
        // 0x1af394: 0xae000410  sw          $zero, 0x410($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 1040), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1af390) {
            ctx->pc = 0x1AF308u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1af308;
        }
    }
    ctx->pc = 0x1AF398u;
label_1af398:
    // 0x1af398: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1af398u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1af39c: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x1af39cu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1af3a0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1af3a0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1af3a4: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x1af3a4u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1af3a8: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x1af3a8u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1af3ac: 0xdfb40020  ld          $s4, 0x20($sp)
    ctx->pc = 0x1af3acu;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1af3b0: 0xdfbf0028  ld          $ra, 0x28($sp)
    ctx->pc = 0x1af3b0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1af3b4: 0x80798d8  j           func_1E6360
    ctx->pc = 0x1AF3B4u;
    ctx->pc = 0x1AF3B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AF3B4u;
    // 0x1af3b8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E6360u;
    sub_001E6360_0x1e6360(rdram, ctx, runtime); return;
    ctx->pc = 0x1AF3BCu;
    // 0x1af3bc: 0x0  nop
    ctx->pc = 0x1af3bcu;
    // NOP
    ctx->pc = 0x1af3c0u;
}
