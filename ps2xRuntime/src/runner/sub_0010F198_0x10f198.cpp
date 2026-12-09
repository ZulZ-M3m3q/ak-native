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

// Function: sub_0010F198
// Address: 0x10f198 - 0x10f280
void sub_0010F198_0x10f198(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0010F198_0x10f198");
#endif

    switch (ctx->pc) {
        case 0x10f1f8u: goto label_10f1f8;
        case 0x10f218u: goto label_10f218;
        case 0x10f220u: goto label_10f220;
        case 0x10f250u: goto label_10f250;
        case 0x10f264u: goto label_10f264;
        case 0x10f274u: goto label_10f274;
        default: break;
    }

    ctx->pc = 0x10f198u;

    // 0x10f198: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x10f198u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x10f19c: 0x240f010c  addiu       $t7, $zero, 0x10C
    ctx->pc = 0x10f19cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 268));
    // 0x10f1a0: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x10f1a0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x10f1a4: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x10f1a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x10f1a8: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x10f1a8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
    // 0x10f1ac: 0xffb40020  sd          $s4, 0x20($sp)
    ctx->pc = 0x10f1acu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 20));
    // 0x10f1b0: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x10f1b0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10f1b4: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x10f1b4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x10f1b8: 0xffbf0028  sd          $ra, 0x28($sp)
    ctx->pc = 0x10f1b8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 31));
    // 0x10f1bc: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x10f1bcu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10f1c0: 0x8cae0000  lw          $t6, 0x0($a1)
    ctx->pc = 0x10f1c0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x10f1c4: 0x8e510004  lw          $s1, 0x4($s2)
    ctx->pc = 0x10f1c4u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x10f1c8: 0x1cf7018  mult        $t6, $t6, $t7
    ctx->pc = 0x10f1c8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 14) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 14, (int32_t)result); }
    // 0x10f1cc: 0x24050080  addiu       $a1, $zero, 0x80
    ctx->pc = 0x10f1ccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x10f1d0: 0x8e7021  addu        $t6, $a0, $t6
    ctx->pc = 0x10f1d0u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 14)));
    // 0x10f1d4: 0x340f8004  ori         $t7, $zero, 0x8004
    ctx->pc = 0x10f1d4u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32772);
    // 0x10f1d8: 0x1cf8021  addu        $s0, $t6, $t7
    ctx->pc = 0x10f1d8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x10f1dc: 0x2613008c  addiu       $s3, $s0, 0x8C
    ctx->pc = 0x10f1dcu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 16), 140));
    // 0x10f1e0: 0x26080008  addiu       $t0, $s0, 0x8
    ctx->pc = 0x10f1e0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
    // 0x10f1e4: 0x1220001a  beqz        $s1, . + 4 + (0x1A << 2)
    ctx->pc = 0x10F1E4u;
    {
        const bool branch_taken_0x10f1e4 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x10F1E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10F1E4u;
        // 0x10f1e8: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10f1e4) {
            ctx->pc = 0x10F250u;
            goto label_10f250;
        }
    }
    ctx->pc = 0x10F1ECu;
    // 0x10f1ec: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x10f1ecu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x10f1f0: 0x122f0009  beq         $s1, $t7, . + 4 + (0x9 << 2)
    ctx->pc = 0x10F1F0u;
    {
        const bool branch_taken_0x10f1f0 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 15));
        if (branch_taken_0x10f1f0) {
            ctx->pc = 0x10F218u;
            goto label_10f218;
        }
    }
    ctx->pc = 0x10F1F8u;
label_10f1f8:
    // 0x10f1f8: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x10f1f8u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x10f1fc: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x10f1fcu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x10f200: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x10f200u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x10f204: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x10f204u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x10f208: 0xdfb40020  ld          $s4, 0x20($sp)
    ctx->pc = 0x10f208u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x10f20c: 0xdfbf0028  ld          $ra, 0x28($sp)
    ctx->pc = 0x10f20cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x10f210: 0x3e00008  jr          $ra
    ctx->pc = 0x10F210u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x10F214u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10F210u;
        // 0x10f214: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x10F210u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x10F218u;
label_10f218:
    // 0x10f218: 0xc042a06  jal         func_10A818
    ctx->pc = 0x10F218u;
    SET_GPR_U32(ctx, 31, 0x10F220u);
    ctx->pc = 0x10F21Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10F218u;
    // 0x10f21c: 0x2604008c  addiu       $a0, $s0, 0x8C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 140));
    ctx->in_delay_slot = false;
    ctx->pc = 0x10A818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10A818u, 0x10F218u, 0x10F220u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10F220u;
label_10f220:
    // 0x10f220: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x10f220u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10f224: 0x1040fff4  beqz        $v0, . + 4 + (-0xC << 2)
    ctx->pc = 0x10F224u;
    {
        const bool branch_taken_0x10f224 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x10F228u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10F224u;
        // 0x10f228: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10f224) {
            ctx->pc = 0x10F1F8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_10f1f8;
        }
    }
    ctx->pc = 0x10F22Cu;
    // 0x10f22c: 0xa2110088  sb          $s1, 0x88($s0)
    ctx->pc = 0x10f22cu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 136), (uint8_t)GPR_U32(ctx, 17));
    // 0x10f230: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x10f230u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x10f234: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x10f234u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x10f238: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x10f238u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x10f23c: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x10f23cu;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x10f240: 0xdfb40020  ld          $s4, 0x20($sp)
    ctx->pc = 0x10f240u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x10f244: 0xdfbf0028  ld          $ra, 0x28($sp)
    ctx->pc = 0x10f244u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x10f248: 0x8043912  j           func_10E448
    ctx->pc = 0x10F248u;
    ctx->pc = 0x10F24Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10F248u;
    // 0x10f24c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x10E448u;
    sub_0010E448_0x10e448(rdram, ctx, runtime); return;
    ctx->pc = 0x10F250u;
label_10f250:
    // 0x10f250: 0x3c060038  lui         $a2, 0x38
    ctx->pc = 0x10f250u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)56 << 16));
    // 0x10f254: 0x3c070038  lui         $a3, 0x38
    ctx->pc = 0x10f254u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)56 << 16));
    // 0x10f258: 0x24c69f00  addiu       $a2, $a2, -0x6100
    ctx->pc = 0x10f258u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294942464));
    // 0x10f25c: 0xc0803d2  jal         func_200F48
    ctx->pc = 0x10F25Cu;
    SET_GPR_U32(ctx, 31, 0x10F264u);
    ctx->pc = 0x10F260u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10F25Cu;
    // 0x10f260: 0x24e79f08  addiu       $a3, $a3, -0x60F8 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294942472));
    ctx->in_delay_slot = false;
    ctx->pc = 0x200F48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x200F48u, 0x10F25Cu, 0x10F264u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10F264u;
label_10f264:
    // 0x10f264: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x10f264u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10f268: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x10f268u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x10f26c: 0xc0429f0  jal         func_10A7C0
    ctx->pc = 0x10F26Cu;
    SET_GPR_U32(ctx, 31, 0x10F274u);
    ctx->pc = 0x10F270u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10F26Cu;
    // 0x10f270: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x10A7C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10A7C0u, 0x10F26Cu, 0x10F274u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10F274u;
label_10f274:
    // 0x10f274: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x10f274u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x10f278: 0x1000ffdf  b           . + 4 + (-0x21 << 2)
    ctx->pc = 0x10F278u;
    {
        const bool branch_taken_0x10f278 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x10F27Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10F278u;
        // 0x10f27c: 0xae4f0004  sw          $t7, 0x4($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 4), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10f278) {
            ctx->pc = 0x10F1F8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_10f1f8;
        }
    }
    ctx->pc = 0x10F280u;
}
