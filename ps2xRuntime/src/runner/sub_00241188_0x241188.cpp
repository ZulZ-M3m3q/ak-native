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

// Function: sub_00241188
// Address: 0x241188 - 0x241250
void sub_00241188_0x241188(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00241188_0x241188");
#endif

    switch (ctx->pc) {
        case 0x2411ccu: goto label_2411cc;
        case 0x2411f8u: goto label_2411f8;
        case 0x241234u: goto label_241234;
        default: break;
    }

    ctx->pc = 0x241188u;

    // 0x241188: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x241188u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x24118c: 0xffb20050  sd          $s2, 0x50($sp)
    ctx->pc = 0x24118cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 18));
    // 0x241190: 0xffb00040  sd          $s0, 0x40($sp)
    ctx->pc = 0x241190u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 16));
    // 0x241194: 0xffb10048  sd          $s1, 0x48($sp)
    ctx->pc = 0x241194u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 72), GPR_U64(ctx, 17));
    // 0x241198: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x241198u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24119c: 0xffbf0058  sd          $ra, 0x58($sp)
    ctx->pc = 0x24119cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 88), GPR_U64(ctx, 31));
    // 0x2411a0: 0x8c8f0044  lw          $t7, 0x44($a0)
    ctx->pc = 0x2411a0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 68)));
    // 0x2411a4: 0xafaf0010  sw          $t7, 0x10($sp)
    ctx->pc = 0x2411a4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 15));
    // 0x2411a8: 0x1e0682d  daddu       $t5, $t7, $zero
    ctx->pc = 0x2411a8u;
    SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2411ac: 0xafaf0000  sw          $t7, 0x0($sp)
    ctx->pc = 0x2411acu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 15));
    // 0x2411b0: 0x8def0000  lw          $t7, 0x0($t7)
    ctx->pc = 0x2411b0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x2411b4: 0xafad0020  sw          $t5, 0x20($sp)
    ctx->pc = 0x2411b4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 13));
    // 0x2411b8: 0xafaf0010  sw          $t7, 0x10($sp)
    ctx->pc = 0x2411b8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 15));
    // 0x2411bc: 0x11af001b  beq         $t5, $t7, . + 4 + (0x1B << 2)
    ctx->pc = 0x2411BCu;
    {
        const bool branch_taken_0x2411bc = (GPR_U64(ctx, 13) == GPR_U64(ctx, 15));
        ctx->pc = 0x2411C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2411BCu;
        // 0x2411c0: 0xafaf0030  sw          $t7, 0x30($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2411bc) {
            ctx->pc = 0x24122Cu;
            goto label_24122c;
        }
    }
    ctx->pc = 0x2411C4u;
    // 0x2411c4: 0x3c110035  lui         $s1, 0x35
    ctx->pc = 0x2411c4u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)53 << 16));
    // 0x2411c8: 0x3c100035  lui         $s0, 0x35
    ctx->pc = 0x2411c8u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)53 << 16));
label_2411cc:
    // 0x2411cc: 0x8fad0000  lw          $t5, 0x0($sp)
    ctx->pc = 0x2411ccu;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2411d0: 0xafad0020  sw          $t5, 0x20($sp)
    ctx->pc = 0x2411d0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 13));
    // 0x2411d4: 0x8daf0004  lw          $t7, 0x4($t5)
    ctx->pc = 0x2411d4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 4)));
    // 0x2411d8: 0xafaf0020  sw          $t7, 0x20($sp)
    ctx->pc = 0x2411d8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 15));
    // 0x2411dc: 0x8dee0008  lw          $t6, 0x8($t7)
    ctx->pc = 0x2411dcu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 8)));
    // 0x2411e0: 0x11c0000c  beqz        $t6, . + 4 + (0xC << 2)
    ctx->pc = 0x2411E0u;
    {
        const bool branch_taken_0x2411e0 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        ctx->pc = 0x2411E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2411E0u;
        // 0x2411e4: 0x1c0202d  daddu       $a0, $t6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2411e0) {
            ctx->pc = 0x241214u;
            goto label_241214;
        }
    }
    ctx->pc = 0x2411E8u;
    // 0x2411e8: 0x262581f0  addiu       $a1, $s1, -0x7E10
    ctx->pc = 0x2411e8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 4294935024));
    // 0x2411ec: 0x260681e0  addiu       $a2, $s0, -0x7E20
    ctx->pc = 0x2411ecu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 4294935008));
    // 0x2411f0: 0xc07b2c6  jal         func_1ECB18
    ctx->pc = 0x2411F0u;
    SET_GPR_U32(ctx, 31, 0x2411F8u);
    ctx->pc = 0x2411F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2411F0u;
    // 0x2411f4: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1ECB18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1ECB18u, 0x2411F0u, 0x2411F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2411F8u;
label_2411f8:
    // 0x2411f8: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x2411F8u;
    {
        const bool branch_taken_0x2411f8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2411FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2411F8u;
        // 0x2411fc: 0x8faf0000  lw          $t7, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2411f8) {
            ctx->pc = 0x241210u;
            goto label_241210;
        }
    }
    ctx->pc = 0x241200u;
    // 0x241200: 0xafaf0020  sw          $t7, 0x20($sp)
    ctx->pc = 0x241200u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 15));
    // 0x241204: 0x8dee0004  lw          $t6, 0x4($t7)
    ctx->pc = 0x241204u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4)));
    // 0x241208: 0xafae0020  sw          $t6, 0x20($sp)
    ctx->pc = 0x241208u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 14));
    // 0x24120c: 0xadc00008  sw          $zero, 0x8($t6)
    ctx->pc = 0x24120cu;
    WRITE32(ADD32(GPR_U32(ctx, 14), 8), GPR_U32(ctx, 0));
label_241210:
    // 0x241210: 0x8fad0000  lw          $t5, 0x0($sp)
    ctx->pc = 0x241210u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_241214:
    // 0x241214: 0x8daf0004  lw          $t7, 0x4($t5)
    ctx->pc = 0x241214u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 4)));
    // 0x241218: 0x8fae0010  lw          $t6, 0x10($sp)
    ctx->pc = 0x241218u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x24121c: 0xafaf0000  sw          $t7, 0x0($sp)
    ctx->pc = 0x24121cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 15));
    // 0x241220: 0xafaf0020  sw          $t7, 0x20($sp)
    ctx->pc = 0x241220u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 15));
    // 0x241224: 0x15eeffe9  bne         $t7, $t6, . + 4 + (-0x17 << 2)
    ctx->pc = 0x241224u;
    {
        const bool branch_taken_0x241224 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 14));
        ctx->pc = 0x241228u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x241224u;
        // 0x241228: 0xafae0030  sw          $t6, 0x30($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 14));
        ctx->in_delay_slot = false;
        if (branch_taken_0x241224) {
            ctx->pc = 0x2411CCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2411cc;
        }
    }
    ctx->pc = 0x24122Cu;
label_24122c:
    // 0x24122c: 0xc08efc2  jal         func_23BF08
    ctx->pc = 0x24122Cu;
    SET_GPR_U32(ctx, 31, 0x241234u);
    ctx->pc = 0x241230u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24122Cu;
    // 0x241230: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23BF08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23BF08u, 0x24122Cu, 0x241234u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x241234u;
label_241234:
    // 0x241234: 0xdfb00040  ld          $s0, 0x40($sp)
    ctx->pc = 0x241234u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x241238: 0xdfb10048  ld          $s1, 0x48($sp)
    ctx->pc = 0x241238u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x24123c: 0xdfb20050  ld          $s2, 0x50($sp)
    ctx->pc = 0x24123cu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x241240: 0xdfbf0058  ld          $ra, 0x58($sp)
    ctx->pc = 0x241240u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x241244: 0x3e00008  jr          $ra
    ctx->pc = 0x241244u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x241248u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x241244u;
        // 0x241248: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x241244u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x24124Cu;
    // 0x24124c: 0x0  nop
    ctx->pc = 0x24124cu;
    // NOP
    ctx->pc = 0x241250u;
}
