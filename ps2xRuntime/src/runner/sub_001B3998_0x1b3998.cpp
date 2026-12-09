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

// Function: sub_001B3998
// Address: 0x1b3998 - 0x1b3a28
void sub_001B3998_0x1b3998(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001B3998_0x1b3998");
#endif

    switch (ctx->pc) {
        case 0x1b39d8u: goto label_1b39d8;
        case 0x1b39dcu: goto label_1b39dc;
        case 0x1b39f8u: goto label_1b39f8;
        case 0x1b39fcu: goto label_1b39fc;
        case 0x1b3a04u: goto label_1b3a04;
        default: break;
    }

    ctx->pc = 0x1b3998u;

    // 0x1b3998: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1b3998u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1b399c: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x1b399cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x1b39a0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1b39a0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1b39a4: 0x25efbc38  addiu       $t7, $t7, -0x43C8
    ctx->pc = 0x1b39a4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294949944));
    // 0x1b39a8: 0xc5ec0000  lwc1        $f12, 0x0($t7)
    ctx->pc = 0x1b39a8u;
    { uint32_t bits = FAST_READ32(0x37BC38u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x1b39ac: 0x8c8f0004  lw          $t7, 0x4($a0)
    ctx->pc = 0x1b39acu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x1b39b0: 0x51e0000a  beql        $t7, $zero, . + 4 + (0xA << 2)
    ctx->pc = 0x1B39B0u;
    {
        const bool branch_taken_0x1b39b0 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b39b0) {
            ctx->pc = 0x1B39B4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1B39B0u;
            // 0x1b39b4: 0x3c0f0038  lui         $t7, 0x38 (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1B39DCu;
            goto label_1b39dc;
        }
    }
    ctx->pc = 0x1B39B8u;
    // 0x1b39b8: 0x95ee0008  lhu         $t6, 0x8($t7)
    ctx->pc = 0x1b39b8u;
    SET_GPR_ZE32(ctx, 14, (uint16_t)READ16(ADD32(GPR_U32(ctx, 15), 8)));
    // 0x1b39bc: 0x240f0031  addiu       $t7, $zero, 0x31
    ctx->pc = 0x1b39bcu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 49));
    // 0x1b39c0: 0x11cf0005  beq         $t6, $t7, . + 4 + (0x5 << 2)
    ctx->pc = 0x1B39C0u;
    {
        const bool branch_taken_0x1b39c0 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 15));
        ctx->pc = 0x1B39C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B39C0u;
        // 0x1b39c4: 0x2dcf0032  sltiu       $t7, $t6, 0x32 (Delay Slot)
        SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 14) < (uint64_t)(int64_t)(int32_t)50) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b39c0) {
            ctx->pc = 0x1B39D8u;
            goto label_1b39d8;
        }
    }
    ctx->pc = 0x1B39C8u;
    // 0x1b39c8: 0x11e0000e  beqz        $t7, . + 4 + (0xE << 2)
    ctx->pc = 0x1B39C8u;
    {
        const bool branch_taken_0x1b39c8 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B39CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B39C8u;
        // 0x1b39cc: 0x240f0030  addiu       $t7, $zero, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b39c8) {
            ctx->pc = 0x1B3A04u;
            goto label_1b3a04;
        }
    }
    ctx->pc = 0x1B39D0u;
    // 0x1b39d0: 0x11cf0009  beq         $t6, $t7, . + 4 + (0x9 << 2)
    ctx->pc = 0x1B39D0u;
    {
        const bool branch_taken_0x1b39d0 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 15));
        ctx->pc = 0x1B39D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B39D0u;
        // 0x1b39d4: 0x3c0f0038  lui         $t7, 0x38 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b39d0) {
            ctx->pc = 0x1B39F8u;
            goto label_1b39f8;
        }
    }
    ctx->pc = 0x1B39D8u;
label_1b39d8:
    // 0x1b39d8: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x1b39d8u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
label_1b39dc:
    // 0x1b39dc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1b39dcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1b39e0: 0x25efbc44  addiu       $t7, $t7, -0x43BC
    ctx->pc = 0x1b39e0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294949956));
    // 0x1b39e4: 0x3c040032  lui         $a0, 0x32
    ctx->pc = 0x1b39e4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)50 << 16));
    // 0x1b39e8: 0xc5ed0000  lwc1        $f13, 0x0($t7)
    ctx->pc = 0x1b39e8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 15), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x1b39ec: 0x24843c80  addiu       $a0, $a0, 0x3C80
    ctx->pc = 0x1b39ecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 15488));
    // 0x1b39f0: 0x80640b6  j           func_1902D8
    ctx->pc = 0x1B39F0u;
    ctx->pc = 0x1B39F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B39F0u;
    // 0x1b39f4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1902D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1902D8u, 0x1B39F0u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x1B39F8u;
label_1b39f8:
    // 0x1b39f8: 0x25efbc3c  addiu       $t7, $t7, -0x43C4
    ctx->pc = 0x1b39f8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294949948));
label_1b39fc:
    // 0x1b39fc: 0x1000fff6  b           . + 4 + (-0xA << 2)
    ctx->pc = 0x1B39FCu;
    {
        const bool branch_taken_0x1b39fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B3A00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B39FCu;
        // 0x1b3a00: 0xc5ec0000  lwc1        $f12, 0x0($t7) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 15), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b39fc) {
            ctx->pc = 0x1B39D8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1b39d8;
        }
    }
    ctx->pc = 0x1B3A04u;
label_1b3a04:
    // 0x1b3a04: 0x240f0032  addiu       $t7, $zero, 0x32
    ctx->pc = 0x1b3a04u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 50));
    // 0x1b3a08: 0x11cf0005  beq         $t6, $t7, . + 4 + (0x5 << 2)
    ctx->pc = 0x1B3A08u;
    {
        const bool branch_taken_0x1b3a08 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 15));
        ctx->pc = 0x1B3A0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B3A08u;
        // 0x1b3a0c: 0x3c0f0038  lui         $t7, 0x38 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b3a08) {
            ctx->pc = 0x1B3A20u;
            goto label_1b3a20;
        }
    }
    ctx->pc = 0x1B3A10u;
    // 0x1b3a10: 0x240f003a  addiu       $t7, $zero, 0x3A
    ctx->pc = 0x1b3a10u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 58));
    // 0x1b3a14: 0x55cffff1  bnel        $t6, $t7, . + 4 + (-0xF << 2)
    ctx->pc = 0x1B3A14u;
    {
        const bool branch_taken_0x1b3a14 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 15));
        if (branch_taken_0x1b3a14) {
            ctx->pc = 0x1B3A18u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1B3A14u;
            // 0x1b3a18: 0x3c0f0038  lui         $t7, 0x38 (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1B39DCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1b39dc;
        }
    }
    ctx->pc = 0x1B3A1Cu;
    // 0x1b3a1c: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x1b3a1cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
label_1b3a20:
    // 0x1b3a20: 0x1000fff6  b           . + 4 + (-0xA << 2)
    ctx->pc = 0x1B3A20u;
    {
        const bool branch_taken_0x1b3a20 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B3A24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B3A20u;
        // 0x1b3a24: 0x25efbc40  addiu       $t7, $t7, -0x43C0 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294949952));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b3a20) {
            ctx->pc = 0x1B39FCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1b39fc;
        }
    }
    ctx->pc = 0x1B3A28u;
}
