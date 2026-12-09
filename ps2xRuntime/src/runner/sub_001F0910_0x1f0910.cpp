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

// Function: sub_001F0910
// Address: 0x1f0910 - 0x1f09b8
void sub_001F0910_0x1f0910(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001F0910_0x1f0910");
#endif

    switch (ctx->pc) {
        case 0x1f0978u: goto label_1f0978;
        case 0x1f0998u: goto label_1f0998;
        default: break;
    }

    ctx->pc = 0x1f0910u;

    // 0x1f0910: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1f0910u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x1f0914: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x1f0914u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x1f0918: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x1f0918u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x1f091c: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x1f091cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
    // 0x1f0920: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x1f0920u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f0924: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1f0924u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1f0928: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x1f0928u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f092c: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x1f092cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x1f0930: 0x8cd00000  lw          $s0, 0x0($a2)
    ctx->pc = 0x1f0930u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x1f0934: 0x1200000d  beqz        $s0, . + 4 + (0xD << 2)
    ctx->pc = 0x1F0934u;
    {
        const bool branch_taken_0x1f0934 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F0938u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F0934u;
        // 0x1f0938: 0x80982d  daddu       $s3, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f0934) {
            ctx->pc = 0x1F096Cu;
            goto label_1f096c;
        }
    }
    ctx->pc = 0x1F093Cu;
    // 0x1f093c: 0x8cad0004  lw          $t5, 0x4($a1)
    ctx->pc = 0x1f093cu;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x1f0940: 0x8dae0000  lw          $t6, 0x0($t5)
    ctx->pc = 0x1f0940u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 0)));
    // 0x1f0944: 0x8daf0004  lw          $t7, 0x4($t5)
    ctx->pc = 0x1f0944u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 4)));
    // 0x1f0948: 0x1ee7823  subu        $t7, $t7, $t6
    ctx->pc = 0x1f0948u;
    SET_GPR_S32(ctx, 15, (int32_t)SUB32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
    // 0x1f094c: 0xf7883  sra         $t7, $t7, 2
    ctx->pc = 0x1f094cu;
    SET_GPR_S32(ctx, 15, SRA32(GPR_S32(ctx, 15), 2));
    // 0x1f0950: 0x20f782b  sltu        $t7, $s0, $t7
    ctx->pc = 0x1f0950u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 15)) ? 1 : 0);
    // 0x1f0954: 0x11e00005  beqz        $t7, . + 4 + (0x5 << 2)
    ctx->pc = 0x1F0954u;
    {
        const bool branch_taken_0x1f0954 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F0958u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F0954u;
        // 0x1f0958: 0x107880  sll         $t7, $s0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f0954) {
            ctx->pc = 0x1F096Cu;
            goto label_1f096c;
        }
    }
    ctx->pc = 0x1F095Cu;
    // 0x1f095c: 0x1cf7821  addu        $t7, $t6, $t7
    ctx->pc = 0x1f095cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x1f0960: 0x8dee0000  lw          $t6, 0x0($t7)
    ctx->pc = 0x1f0960u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x1f0964: 0x55c00006  bnel        $t6, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x1F0964u;
    {
        const bool branch_taken_0x1f0964 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 0));
        if (branch_taken_0x1f0964) {
            ctx->pc = 0x1F0968u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1F0964u;
            // 0x1f0968: 0x8daf0000  lw          $t7, 0x0($t5) (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1F0980u;
            goto label_1f0980;
        }
    }
    ctx->pc = 0x1F096Cu;
label_1f096c:
    // 0x1f096c: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x1f096cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
    // 0x1f0970: 0xc07a8f4  jal         func_1EA3D0
    ctx->pc = 0x1F0970u;
    SET_GPR_U32(ctx, 31, 0x1F0978u);
    ctx->pc = 0x1F0974u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F0970u;
    // 0x1f0974: 0x24843b88  addiu       $a0, $a0, 0x3B88 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 15240));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EA3D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EA3D0u, 0x1F0970u, 0x1F0978u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F0978u;
label_1f0978:
    // 0x1f0978: 0x8e2d0004  lw          $t5, 0x4($s1)
    ctx->pc = 0x1f0978u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x1f097c: 0x8daf0000  lw          $t7, 0x0($t5)
    ctx->pc = 0x1f097cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 0)));
label_1f0980:
    // 0x1f0980: 0x107080  sll         $t6, $s0, 2
    ctx->pc = 0x1f0980u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x1f0984: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x1f0984u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f0988: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x1f0988u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f098c: 0x1ee7821  addu        $t7, $t7, $t6
    ctx->pc = 0x1f098cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
    // 0x1f0990: 0xc07c26e  jal         func_1F09B8
    ctx->pc = 0x1F0990u;
    SET_GPR_U32(ctx, 31, 0x1F0998u);
    ctx->pc = 0x1F0994u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F0990u;
    // 0x1f0994: 0x8de60000  lw          $a2, 0x0($t7) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F09B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F09B8u, 0x1F0990u, 0x1F0998u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F0998u;
label_1f0998:
    // 0x1f0998: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1f0998u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1f099c: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x1f099cu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1f09a0: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x1f09a0u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1f09a4: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x1f09a4u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1f09a8: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x1f09a8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1f09ac: 0x3e00008  jr          $ra
    ctx->pc = 0x1F09ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1F09B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F09ACu;
        // 0x1f09b0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1F09ACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1F09B4u;
    // 0x1f09b4: 0x0  nop
    ctx->pc = 0x1f09b4u;
    // NOP
    ctx->pc = 0x1f09b8u;
}
