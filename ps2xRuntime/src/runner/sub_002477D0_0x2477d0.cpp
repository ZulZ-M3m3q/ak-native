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

// Function: sub_002477D0
// Address: 0x2477d0 - 0x247838
void sub_002477D0_0x2477d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002477D0_0x2477d0");
#endif

    switch (ctx->pc) {
        case 0x2477d0u: goto label_2477d0;
        case 0x2477d4u: goto label_2477d4;
        case 0x2477d8u: goto label_2477d8;
        case 0x2477dcu: goto label_2477dc;
        case 0x2477e0u: goto label_2477e0;
        case 0x2477e4u: goto label_2477e4;
        case 0x2477e8u: goto label_2477e8;
        case 0x2477ecu: goto label_2477ec;
        case 0x2477f0u: goto label_2477f0;
        case 0x2477f4u: goto label_2477f4;
        case 0x2477f8u: goto label_2477f8;
        case 0x2477fcu: goto label_2477fc;
        case 0x247800u: goto label_247800;
        case 0x247804u: goto label_247804;
        case 0x247808u: goto label_247808;
        case 0x24780cu: goto label_24780c;
        case 0x247810u: goto label_247810;
        case 0x247814u: goto label_247814;
        case 0x247818u: goto label_247818;
        case 0x24781cu: goto label_24781c;
        case 0x247820u: goto label_247820;
        case 0x247824u: goto label_247824;
        case 0x247828u: goto label_247828;
        case 0x24782cu: goto label_24782c;
        case 0x247830u: goto label_247830;
        case 0x247834u: goto label_247834;
        default: break;
    }

    ctx->pc = 0x2477d0u;

label_2477d0:
    // 0x2477d0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x2477d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_2477d4:
    // 0x2477d4: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x2477d4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
label_2477d8:
    // 0x2477d8: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x2477d8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
label_2477dc:
    // 0x2477dc: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x2477dcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_2477e0:
    // 0x2477e0: 0xc08f07c  jal         func_23C1F0
label_2477e4:
    if (ctx->pc == 0x2477E4u) {
        ctx->pc = 0x2477E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2477E0u;
        // 0x2477e4: 0x24040010  addiu       $a0, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2477E8u;
        goto label_2477e8;
    }
    ctx->pc = 0x2477E0u;
    SET_GPR_U32(ctx, 31, 0x2477E8u);
    ctx->pc = 0x2477E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2477E0u;
    // 0x2477e4: 0x24040010  addiu       $a0, $zero, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23C1F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23C1F0u, 0x2477E0u, 0x2477E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2477E8u;
label_2477e8:
    // 0x2477e8: 0x3c0f0034  lui         $t7, 0x34
    ctx->pc = 0x2477e8u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)52 << 16));
label_2477ec:
    // 0x2477ec: 0xac400004  sw          $zero, 0x4($v0)
    ctx->pc = 0x2477ecu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 0));
label_2477f0:
    // 0x2477f0: 0x25ef76a0  addiu       $t7, $t7, 0x76A0
    ctx->pc = 0x2477f0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 30368));
label_2477f4:
    // 0x2477f4: 0xac400008  sw          $zero, 0x8($v0)
    ctx->pc = 0x2477f4u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 0));
label_2477f8:
    // 0x2477f8: 0xac4f0000  sw          $t7, 0x0($v0)
    ctx->pc = 0x2477f8u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 15));
label_2477fc:
    // 0x2477fc: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x2477fcu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
label_247800:
    // 0x247800: 0x25efb4c8  addiu       $t7, $t7, -0x4B38
    ctx->pc = 0x247800u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294948040));
label_247804:
    // 0x247804: 0xc5e00000  lwc1        $f0, 0x0($t7)
    ctx->pc = 0x247804u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 15), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_247808:
    // 0x247808: 0xe440000c  swc1        $f0, 0xC($v0)
    ctx->pc = 0x247808u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 12), bits); }
label_24780c:
    // 0x24780c: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x24780cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
label_247810:
    // 0x247810: 0x8c4f0000  lw          $t7, 0x0($v0)
    ctx->pc = 0x247810u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_247814:
    // 0x247814: 0x8dee0028  lw          $t6, 0x28($t7)
    ctx->pc = 0x247814u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 40)));
label_247818:
    // 0x247818: 0x1c0f809  jalr        $t6
label_24781c:
    if (ctx->pc == 0x24781Cu) {
        ctx->pc = 0x24781Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x247818u;
        // 0x24781c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x247820u;
        goto label_247820;
    }
    ctx->pc = 0x247818u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 14);
        SET_GPR_U32(ctx, 31, 0x247820u);
        ctx->pc = 0x24781Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x247818u;
        // 0x24781c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x247818u, 0x247820u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x247820u;
label_247820:
    // 0x247820: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x247820u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_247824:
    // 0x247824: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x247824u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_247828:
    // 0x247828: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x247828u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_24782c:
    // 0x24782c: 0x3e00008  jr          $ra
label_247830:
    if (ctx->pc == 0x247830u) {
        ctx->pc = 0x247830u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24782Cu;
        // 0x247830: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x247834u;
        goto label_247834;
    }
    ctx->pc = 0x24782Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x247830u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24782Cu;
        // 0x247830: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24782Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x247834u;
label_247834:
    // 0x247834: 0x0  nop
    ctx->pc = 0x247834u;
    // NOP
    ctx->pc = 0x247838u;
}
