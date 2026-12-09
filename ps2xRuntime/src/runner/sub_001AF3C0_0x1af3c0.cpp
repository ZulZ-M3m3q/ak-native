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

// Function: sub_001AF3C0
// Address: 0x1af3c0 - 0x1af468
void sub_001AF3C0_0x1af3c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001AF3C0_0x1af3c0");
#endif

    switch (ctx->pc) {
        case 0x1af400u: goto label_1af400;
        case 0x1af414u: goto label_1af414;
        case 0x1af42cu: goto label_1af42c;
        case 0x1af434u: goto label_1af434;
        case 0x1af43cu: goto label_1af43c;
        case 0x1af45cu: goto label_1af45c;
        default: break;
    }

    ctx->pc = 0x1af3c0u;

    // 0x1af3c0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1af3c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1af3c4: 0x3c0c1000  lui         $t4, 0x1000
    ctx->pc = 0x1af3c4u;
    SET_GPR_S32(ctx, 12, (int32_t)((uint32_t)4096 << 16));
    // 0x1af3c8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1af3c8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1af3cc: 0x358c9000  ori         $t4, $t4, 0x9000
    ctx->pc = 0x1af3ccu;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 12) | (uint64_t)(uint16_t)36864);
    // 0x1af3d0: 0x8d8f0000  lw          $t7, 0x0($t4)
    ctx->pc = 0x1af3d0u;
    SET_GPR_S32(ctx, 15, (int32_t)runtime->Load32(rdram, ctx, 0x10009000u)); // MMIO: 0x10009000
    // 0x1af3d4: 0x8d8e0000  lw          $t6, 0x0($t4)
    ctx->pc = 0x1af3d4u;
    SET_GPR_S32(ctx, 14, (int32_t)runtime->Load32(rdram, ctx, 0x10009000u)); // MMIO: 0x10009000
    // 0x1af3d8: 0xf7f02  srl         $t7, $t7, 28
    ctx->pc = 0x1af3d8u;
    SET_GPR_S32(ctx, 15, (int32_t)SRL32(GPR_U32(ctx, 15), 28));
    // 0x1af3dc: 0x5c00008  bltz        $t6, . + 4 + (0x8 << 2)
    ctx->pc = 0x1AF3DCu;
    {
        const bool branch_taken_0x1af3dc = (GPR_S64(ctx, 14) < 0);
        ctx->pc = 0x1AF3E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AF3DCu;
        // 0x1af3e0: 0x31ed0007  andi        $t5, $t7, 0x7 (Delay Slot)
        SET_GPR_U64(ctx, 13, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)7);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1af3dc) {
            ctx->pc = 0x1AF400u;
            goto label_1af400;
        }
    }
    ctx->pc = 0x1AF3E4u;
    // 0x1af3e4: 0x240f0007  addiu       $t7, $zero, 0x7
    ctx->pc = 0x1af3e4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x1af3e8: 0x11af0003  beq         $t5, $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x1AF3E8u;
    {
        const bool branch_taken_0x1af3e8 = (GPR_U64(ctx, 13) == GPR_U64(ctx, 15));
        if (branch_taken_0x1af3e8) {
            ctx->pc = 0x1AF3F8u;
            goto label_1af3f8;
        }
    }
    ctx->pc = 0x1AF3F0u;
    // 0x1af3f0: 0x15a00008  bnez        $t5, . + 4 + (0x8 << 2)
    ctx->pc = 0x1AF3F0u;
    {
        const bool branch_taken_0x1af3f0 = (GPR_U64(ctx, 13) != GPR_U64(ctx, 0));
        ctx->pc = 0x1AF3F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AF3F0u;
        // 0x1af3f4: 0x3c0e1000  lui         $t6, 0x1000 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)4096 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1af3f0) {
            ctx->pc = 0x1AF414u;
            goto label_1af414;
        }
    }
    ctx->pc = 0x1AF3F8u;
label_1af3f8:
    // 0x1af3f8: 0xc06bd66  jal         func_1AF598
    ctx->pc = 0x1AF3F8u;
    SET_GPR_U32(ctx, 31, 0x1AF400u);
    ctx->pc = 0x1AF598u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1AF598u, 0x1AF3F8u, 0x1AF400u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AF400u;
label_1af400:
    // 0x1af400: 0xf  sync
    ctx->pc = 0x1af400u;
    // SYNC instruction - memory barrier
// In recompiled code, we don't need explicit memory barriers
    // 0x1af404: 0x42000038  ei
    ctx->pc = 0x1af404u;
    ctx->cop0_status |= 0x10000; // Enable interrupts
    // 0x1af408: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1af408u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1af40c: 0x3e00008  jr          $ra
    ctx->pc = 0x1AF40Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1AF410u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AF40Cu;
        // 0x1af410: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1AF40Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1AF414u;
label_1af414:
    // 0x1af414: 0x35cee010  ori         $t6, $t6, 0xE010
    ctx->pc = 0x1af414u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | (uint64_t)(uint16_t)57360);
    // 0x1af418: 0x8dcf0000  lw          $t7, 0x0($t6)
    ctx->pc = 0x1af418u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
    // 0x1af41c: 0x31ef8000  andi        $t7, $t7, 0x8000
    ctx->pc = 0x1af41cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)32768);
    // 0x1af420: 0x11e00006  beqz        $t7, . + 4 + (0x6 << 2)
    ctx->pc = 0x1AF420u;
    {
        const bool branch_taken_0x1af420 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AF424u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AF420u;
        // 0x1af424: 0x3c040037  lui         $a0, 0x37 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1af420) {
            ctx->pc = 0x1AF43Cu;
            goto label_1af43c;
        }
    }
    ctx->pc = 0x1AF428u;
    // 0x1af428: 0x2484c7c8  addiu       $a0, $a0, -0x3838
    ctx->pc = 0x1af428u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294952904));
label_1af42c:
    // 0x1af42c: 0xc0833b4  jal         func_20CED0
    ctx->pc = 0x1AF42Cu;
    SET_GPR_U32(ctx, 31, 0x1AF434u);
    ctx->pc = 0x20CED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CED0u, 0x1AF42Cu, 0x1AF434u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AF434u;
label_1af434:
    // 0x1af434: 0x1000fff2  b           . + 4 + (-0xE << 2)
    ctx->pc = 0x1AF434u;
    {
        const bool branch_taken_0x1af434 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1af434) {
            ctx->pc = 0x1AF400u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1af400;
        }
    }
    ctx->pc = 0x1AF43Cu;
label_1af43c:
    // 0x1af43c: 0x8d8f0000  lw          $t7, 0x0($t4)
    ctx->pc = 0x1af43cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 0)));
    // 0x1af440: 0x3c0e03ff  lui         $t6, 0x3FF
    ctx->pc = 0x1af440u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)1023 << 16));
    // 0x1af444: 0x1ee7824  and         $t7, $t7, $t6
    ctx->pc = 0x1af444u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & GPR_U64(ctx, 14));
    // 0x1af448: 0x51e00004  beql        $t7, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x1AF448u;
    {
        const bool branch_taken_0x1af448 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x1af448) {
            ctx->pc = 0x1AF44Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1AF448u;
            // 0x1af44c: 0x3c040037  lui         $a0, 0x37 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1AF45Cu;
            goto label_1af45c;
        }
    }
    ctx->pc = 0x1AF450u;
    // 0x1af450: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x1af450u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
    // 0x1af454: 0x1000fff5  b           . + 4 + (-0xB << 2)
    ctx->pc = 0x1AF454u;
    {
        const bool branch_taken_0x1af454 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AF458u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AF454u;
        // 0x1af458: 0x2484c7f8  addiu       $a0, $a0, -0x3808 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294952952));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1af454) {
            ctx->pc = 0x1AF42Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1af42c;
        }
    }
    ctx->pc = 0x1AF45Cu;
label_1af45c:
    // 0x1af45c: 0x1000fff3  b           . + 4 + (-0xD << 2)
    ctx->pc = 0x1AF45Cu;
    {
        const bool branch_taken_0x1af45c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AF460u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AF45Cu;
        // 0x1af460: 0x2484c7e0  addiu       $a0, $a0, -0x3820 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294952928));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1af45c) {
            ctx->pc = 0x1AF42Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1af42c;
        }
    }
    ctx->pc = 0x1AF464u;
    // 0x1af464: 0x0  nop
    ctx->pc = 0x1af464u;
    // NOP
    ctx->pc = 0x1af468u;
}
