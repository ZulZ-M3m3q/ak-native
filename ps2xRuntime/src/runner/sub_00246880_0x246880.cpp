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

// Function: sub_00246880
// Address: 0x246880 - 0x2468e8
void sub_00246880_0x246880(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00246880_0x246880");
#endif

    switch (ctx->pc) {
        case 0x246880u: goto label_246880;
        case 0x246884u: goto label_246884;
        case 0x246888u: goto label_246888;
        case 0x24688cu: goto label_24688c;
        case 0x246890u: goto label_246890;
        case 0x246894u: goto label_246894;
        case 0x246898u: goto label_246898;
        case 0x24689cu: goto label_24689c;
        case 0x2468a0u: goto label_2468a0;
        case 0x2468a4u: goto label_2468a4;
        case 0x2468a8u: goto label_2468a8;
        case 0x2468acu: goto label_2468ac;
        case 0x2468b0u: goto label_2468b0;
        case 0x2468b4u: goto label_2468b4;
        case 0x2468b8u: goto label_2468b8;
        case 0x2468bcu: goto label_2468bc;
        case 0x2468c0u: goto label_2468c0;
        case 0x2468c4u: goto label_2468c4;
        case 0x2468c8u: goto label_2468c8;
        case 0x2468ccu: goto label_2468cc;
        case 0x2468d0u: goto label_2468d0;
        case 0x2468d4u: goto label_2468d4;
        case 0x2468d8u: goto label_2468d8;
        case 0x2468dcu: goto label_2468dc;
        case 0x2468e0u: goto label_2468e0;
        case 0x2468e4u: goto label_2468e4;
        default: break;
    }

    ctx->pc = 0x246880u;

label_246880:
    // 0x246880: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x246880u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_246884:
    // 0x246884: 0x8caf0040  lw          $t7, 0x40($a1)
    ctx->pc = 0x246884u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 64)));
label_246888:
    // 0x246888: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x246888u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
label_24688c:
    // 0x24688c: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x24688cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
label_246890:
    // 0x246890: 0xe7b40010  swc1        $f20, 0x10($sp)
    ctx->pc = 0x246890u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 16), bits); }
label_246894:
    // 0x246894: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x246894u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_246898:
    // 0x246898: 0xc5f40124  lwc1        $f20, 0x124($t7)
    ctx->pc = 0x246898u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 15), 292)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
label_24689c:
    // 0x24689c: 0xc08f07c  jal         func_23C1F0
label_2468a0:
    if (ctx->pc == 0x2468A0u) {
        ctx->pc = 0x2468A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24689Cu;
        // 0x2468a0: 0x24040010  addiu       $a0, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2468A4u;
        goto label_2468a4;
    }
    ctx->pc = 0x24689Cu;
    SET_GPR_U32(ctx, 31, 0x2468A4u);
    ctx->pc = 0x2468A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24689Cu;
    // 0x2468a0: 0x24040010  addiu       $a0, $zero, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23C1F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23C1F0u, 0x24689Cu, 0x2468A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2468A4u;
label_2468a4:
    // 0x2468a4: 0x3c0f0034  lui         $t7, 0x34
    ctx->pc = 0x2468a4u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)52 << 16));
label_2468a8:
    // 0x2468a8: 0xe454000c  swc1        $f20, 0xC($v0)
    ctx->pc = 0x2468a8u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 12), bits); }
label_2468ac:
    // 0x2468ac: 0x25ef76a0  addiu       $t7, $t7, 0x76A0
    ctx->pc = 0x2468acu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 30368));
label_2468b0:
    // 0x2468b0: 0xac400004  sw          $zero, 0x4($v0)
    ctx->pc = 0x2468b0u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 0));
label_2468b4:
    // 0x2468b4: 0xac4f0000  sw          $t7, 0x0($v0)
    ctx->pc = 0x2468b4u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 15));
label_2468b8:
    // 0x2468b8: 0xac400008  sw          $zero, 0x8($v0)
    ctx->pc = 0x2468b8u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 0));
label_2468bc:
    // 0x2468bc: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x2468bcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
label_2468c0:
    // 0x2468c0: 0x8c4f0000  lw          $t7, 0x0($v0)
    ctx->pc = 0x2468c0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_2468c4:
    // 0x2468c4: 0x8dee0028  lw          $t6, 0x28($t7)
    ctx->pc = 0x2468c4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 40)));
label_2468c8:
    // 0x2468c8: 0x1c0f809  jalr        $t6
label_2468cc:
    if (ctx->pc == 0x2468CCu) {
        ctx->pc = 0x2468CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2468C8u;
        // 0x2468cc: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2468D0u;
        goto label_2468d0;
    }
    ctx->pc = 0x2468C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 14);
        SET_GPR_U32(ctx, 31, 0x2468D0u);
        ctx->pc = 0x2468CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2468C8u;
        // 0x2468cc: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2468C8u, 0x2468D0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2468D0u;
label_2468d0:
    // 0x2468d0: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x2468d0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_2468d4:
    // 0x2468d4: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x2468d4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_2468d8:
    // 0x2468d8: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x2468d8u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_2468dc:
    // 0x2468dc: 0xc7b40010  lwc1        $f20, 0x10($sp)
    ctx->pc = 0x2468dcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
label_2468e0:
    // 0x2468e0: 0x3e00008  jr          $ra
label_2468e4:
    if (ctx->pc == 0x2468E4u) {
        ctx->pc = 0x2468E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2468E0u;
        // 0x2468e4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2468E8u;
        goto label_fallthrough_0x2468e0;
    }
    ctx->pc = 0x2468E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2468E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2468E0u;
        // 0x2468e4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2468E0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x2468e0:
    ctx->pc = 0x2468E8u;
}
