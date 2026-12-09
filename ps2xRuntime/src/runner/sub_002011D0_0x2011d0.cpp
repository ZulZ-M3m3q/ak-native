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

// Function: sub_002011D0
// Address: 0x2011d0 - 0x201230
void sub_002011D0_0x2011d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002011D0_0x2011d0");
#endif

    switch (ctx->pc) {
        case 0x2011f8u: goto label_2011f8;
        case 0x201214u: goto label_201214;
        case 0x201224u: goto label_201224;
        default: break;
    }

    ctx->pc = 0x2011d0u;

    // 0x2011d0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x2011d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x2011d4: 0xa0782d  daddu       $t7, $a1, $zero
    ctx->pc = 0x2011d4u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2011d8: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x2011d8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x2011dc: 0xc0382d  daddu       $a3, $a2, $zero
    ctx->pc = 0x2011dcu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2011e0: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x2011e0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x2011e4: 0x1e0302d  daddu       $a2, $t7, $zero
    ctx->pc = 0x2011e4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2011e8: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x2011e8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2011ec: 0x8485000e  lh          $a1, 0xE($a0)
    ctx->pc = 0x2011ecu;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 14)));
    // 0x2011f0: 0xc082798  jal         func_209E60
    ctx->pc = 0x2011F0u;
    SET_GPR_U32(ctx, 31, 0x2011F8u);
    ctx->pc = 0x2011F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2011F0u;
    // 0x2011f4: 0x8c840054  lw          $a0, 0x54($a0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 84)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x209E60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x209E60u, 0x2011F0u, 0x2011F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2011F8u;
label_2011f8:
    // 0x2011f8: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x2011f8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x2011fc: 0x2103f  dsra32      $v0, $v0, 0
    ctx->pc = 0x2011fcu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 0));
    // 0x201200: 0x4420008  bltzl       $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x201200u;
    {
        const bool branch_taken_0x201200 = (GPR_S64(ctx, 2) < 0);
        if (branch_taken_0x201200) {
            ctx->pc = 0x201204u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x201200u;
            // 0x201204: 0x960f000c  lhu         $t7, 0xC($s0) (Delay Slot)
            SET_GPR_ZE32(ctx, 15, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x201224u;
            goto label_201224;
        }
    }
    ctx->pc = 0x201208u;
    // 0x201208: 0x8e0f0050  lw          $t7, 0x50($s0)
    ctx->pc = 0x201208u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 80)));
    // 0x20120c: 0x1e27821  addu        $t7, $t7, $v0
    ctx->pc = 0x20120cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 2)));
    // 0x201210: 0xae0f0050  sw          $t7, 0x50($s0)
    ctx->pc = 0x201210u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 80), GPR_U32(ctx, 15));
label_201214:
    // 0x201214: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x201214u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x201218: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x201218u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x20121c: 0x3e00008  jr          $ra
    ctx->pc = 0x20121Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x201220u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20121Cu;
        // 0x201220: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x20121Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x201224u;
label_201224:
    // 0x201224: 0x31efefff  andi        $t7, $t7, 0xEFFF
    ctx->pc = 0x201224u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)61439);
    // 0x201228: 0x1000fffa  b           . + 4 + (-0x6 << 2)
    ctx->pc = 0x201228u;
    {
        const bool branch_taken_0x201228 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x20122Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x201228u;
        // 0x20122c: 0xa60f000c  sh          $t7, 0xC($s0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 16), 12), (uint16_t)GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x201228) {
            ctx->pc = 0x201214u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_201214;
        }
    }
    ctx->pc = 0x201230u;
}
