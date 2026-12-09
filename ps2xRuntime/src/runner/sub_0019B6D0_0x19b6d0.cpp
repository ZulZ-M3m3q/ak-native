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

// Function: sub_0019B6D0
// Address: 0x19b6d0 - 0x19b940
void sub_0019B6D0_0x19b6d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0019B6D0_0x19b6d0");
#endif

    switch (ctx->pc) {
        case 0x19b6d0u: goto label_19b6d0;
        case 0x19b6d4u: goto label_19b6d4;
        case 0x19b6d8u: goto label_19b6d8;
        case 0x19b6dcu: goto label_19b6dc;
        case 0x19b6e0u: goto label_19b6e0;
        case 0x19b6e4u: goto label_19b6e4;
        case 0x19b6e8u: goto label_19b6e8;
        case 0x19b6ecu: goto label_19b6ec;
        case 0x19b6f0u: goto label_19b6f0;
        case 0x19b6f4u: goto label_19b6f4;
        case 0x19b6f8u: goto label_19b6f8;
        case 0x19b6fcu: goto label_19b6fc;
        case 0x19b700u: goto label_19b700;
        case 0x19b704u: goto label_19b704;
        case 0x19b708u: goto label_19b708;
        case 0x19b70cu: goto label_19b70c;
        case 0x19b710u: goto label_19b710;
        case 0x19b714u: goto label_19b714;
        case 0x19b718u: goto label_19b718;
        case 0x19b71cu: goto label_19b71c;
        case 0x19b720u: goto label_19b720;
        case 0x19b724u: goto label_19b724;
        case 0x19b728u: goto label_19b728;
        case 0x19b72cu: goto label_19b72c;
        case 0x19b730u: goto label_19b730;
        case 0x19b734u: goto label_19b734;
        case 0x19b738u: goto label_19b738;
        case 0x19b73cu: goto label_19b73c;
        case 0x19b740u: goto label_19b740;
        case 0x19b744u: goto label_19b744;
        case 0x19b748u: goto label_19b748;
        case 0x19b74cu: goto label_19b74c;
        case 0x19b750u: goto label_19b750;
        case 0x19b754u: goto label_19b754;
        case 0x19b758u: goto label_19b758;
        case 0x19b75cu: goto label_19b75c;
        case 0x19b760u: goto label_19b760;
        case 0x19b764u: goto label_19b764;
        case 0x19b768u: goto label_19b768;
        case 0x19b76cu: goto label_19b76c;
        case 0x19b770u: goto label_19b770;
        case 0x19b774u: goto label_19b774;
        case 0x19b778u: goto label_19b778;
        case 0x19b77cu: goto label_19b77c;
        case 0x19b780u: goto label_19b780;
        case 0x19b784u: goto label_19b784;
        case 0x19b788u: goto label_19b788;
        case 0x19b78cu: goto label_19b78c;
        case 0x19b790u: goto label_19b790;
        case 0x19b794u: goto label_19b794;
        case 0x19b798u: goto label_19b798;
        case 0x19b79cu: goto label_19b79c;
        case 0x19b7a0u: goto label_19b7a0;
        case 0x19b7a4u: goto label_19b7a4;
        case 0x19b7a8u: goto label_19b7a8;
        case 0x19b7acu: goto label_19b7ac;
        case 0x19b7b0u: goto label_19b7b0;
        case 0x19b7b4u: goto label_19b7b4;
        case 0x19b7b8u: goto label_19b7b8;
        case 0x19b7bcu: goto label_19b7bc;
        case 0x19b7c0u: goto label_19b7c0;
        case 0x19b7c4u: goto label_19b7c4;
        case 0x19b7c8u: goto label_19b7c8;
        case 0x19b7ccu: goto label_19b7cc;
        case 0x19b7d0u: goto label_19b7d0;
        case 0x19b7d4u: goto label_19b7d4;
        case 0x19b7d8u: goto label_19b7d8;
        case 0x19b7dcu: goto label_19b7dc;
        case 0x19b7e0u: goto label_19b7e0;
        case 0x19b7e4u: goto label_19b7e4;
        case 0x19b7e8u: goto label_19b7e8;
        case 0x19b7ecu: goto label_19b7ec;
        case 0x19b7f0u: goto label_19b7f0;
        case 0x19b7f4u: goto label_19b7f4;
        case 0x19b7f8u: goto label_19b7f8;
        case 0x19b7fcu: goto label_19b7fc;
        case 0x19b800u: goto label_19b800;
        case 0x19b804u: goto label_19b804;
        case 0x19b808u: goto label_19b808;
        case 0x19b80cu: goto label_19b80c;
        case 0x19b810u: goto label_19b810;
        case 0x19b814u: goto label_19b814;
        case 0x19b818u: goto label_19b818;
        case 0x19b81cu: goto label_19b81c;
        case 0x19b820u: goto label_19b820;
        case 0x19b824u: goto label_19b824;
        case 0x19b828u: goto label_19b828;
        case 0x19b82cu: goto label_19b82c;
        case 0x19b830u: goto label_19b830;
        case 0x19b834u: goto label_19b834;
        case 0x19b838u: goto label_19b838;
        case 0x19b83cu: goto label_19b83c;
        case 0x19b840u: goto label_19b840;
        case 0x19b844u: goto label_19b844;
        case 0x19b848u: goto label_19b848;
        case 0x19b84cu: goto label_19b84c;
        case 0x19b850u: goto label_19b850;
        case 0x19b854u: goto label_19b854;
        case 0x19b858u: goto label_19b858;
        case 0x19b85cu: goto label_19b85c;
        case 0x19b860u: goto label_19b860;
        case 0x19b864u: goto label_19b864;
        case 0x19b868u: goto label_19b868;
        case 0x19b86cu: goto label_19b86c;
        case 0x19b870u: goto label_19b870;
        case 0x19b874u: goto label_19b874;
        case 0x19b878u: goto label_19b878;
        case 0x19b87cu: goto label_19b87c;
        case 0x19b880u: goto label_19b880;
        case 0x19b884u: goto label_19b884;
        case 0x19b888u: goto label_19b888;
        case 0x19b88cu: goto label_19b88c;
        case 0x19b890u: goto label_19b890;
        case 0x19b894u: goto label_19b894;
        case 0x19b898u: goto label_19b898;
        case 0x19b89cu: goto label_19b89c;
        case 0x19b8a0u: goto label_19b8a0;
        case 0x19b8a4u: goto label_19b8a4;
        case 0x19b8a8u: goto label_19b8a8;
        case 0x19b8acu: goto label_19b8ac;
        case 0x19b8b0u: goto label_19b8b0;
        case 0x19b8b4u: goto label_19b8b4;
        case 0x19b8b8u: goto label_19b8b8;
        case 0x19b8bcu: goto label_19b8bc;
        case 0x19b8c0u: goto label_19b8c0;
        case 0x19b8c4u: goto label_19b8c4;
        case 0x19b8c8u: goto label_19b8c8;
        case 0x19b8ccu: goto label_19b8cc;
        case 0x19b8d0u: goto label_19b8d0;
        case 0x19b8d4u: goto label_19b8d4;
        case 0x19b8d8u: goto label_19b8d8;
        case 0x19b8dcu: goto label_19b8dc;
        case 0x19b8e0u: goto label_19b8e0;
        case 0x19b8e4u: goto label_19b8e4;
        case 0x19b8e8u: goto label_19b8e8;
        case 0x19b8ecu: goto label_19b8ec;
        case 0x19b8f0u: goto label_19b8f0;
        case 0x19b8f4u: goto label_19b8f4;
        case 0x19b8f8u: goto label_19b8f8;
        case 0x19b8fcu: goto label_19b8fc;
        case 0x19b900u: goto label_19b900;
        case 0x19b904u: goto label_19b904;
        case 0x19b908u: goto label_19b908;
        case 0x19b90cu: goto label_19b90c;
        case 0x19b910u: goto label_19b910;
        case 0x19b914u: goto label_19b914;
        case 0x19b918u: goto label_19b918;
        case 0x19b91cu: goto label_19b91c;
        case 0x19b920u: goto label_19b920;
        case 0x19b924u: goto label_19b924;
        case 0x19b928u: goto label_19b928;
        case 0x19b92cu: goto label_19b92c;
        case 0x19b930u: goto label_19b930;
        case 0x19b934u: goto label_19b934;
        case 0x19b938u: goto label_19b938;
        case 0x19b93cu: goto label_19b93c;
        default: break;
    }

    ctx->pc = 0x19b6d0u;

label_19b6d0:
    // 0x19b6d0: 0x24ce4000  addiu       $t6, $a2, 0x4000
    ctx->pc = 0x19b6d0u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 6), 16384));
label_19b6d4:
    // 0x19b6d4: 0x30cf8000  andi        $t7, $a2, 0x8000
    ctx->pc = 0x19b6d4u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)32768);
label_19b6d8:
    // 0x19b6d8: 0x31cb8000  andi        $t3, $t6, 0x8000
    ctx->pc = 0x19b6d8u;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 14) & (uint64_t)(uint16_t)32768);
label_19b6dc:
    // 0x19b6dc: 0x30ce3fff  andi        $t6, $a2, 0x3FFF
    ctx->pc = 0x19b6dcu;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)16383);
label_19b6e0:
    // 0x19b6e0: 0x30c64000  andi        $a2, $a2, 0x4000
    ctx->pc = 0x19b6e0u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)16384);
label_19b6e4:
    // 0x19b6e4: 0x10c00003  beqz        $a2, . + 4 + (0x3 << 2)
label_19b6e8:
    if (ctx->pc == 0x19B6E8u) {
        ctx->pc = 0x19B6E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19B6E4u;
        // 0x19b6e8: 0xf6400  sll         $t4, $t7, 16 (Delay Slot)
        SET_GPR_S32(ctx, 12, (int32_t)SLL32(GPR_U32(ctx, 15), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19B6ECu;
        goto label_19b6ec;
    }
    ctx->pc = 0x19B6E4u;
    {
        const bool branch_taken_0x19b6e4 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x19B6E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19B6E4u;
        // 0x19b6e8: 0xf6400  sll         $t4, $t7, 16 (Delay Slot)
        SET_GPR_S32(ctx, 12, (int32_t)SLL32(GPR_U32(ctx, 15), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19b6e4) {
            ctx->pc = 0x19B6F4u;
            goto label_19b6f4;
        }
    }
    ctx->pc = 0x19B6ECu;
label_19b6ec:
    // 0x19b6ec: 0x240f4000  addiu       $t7, $zero, 0x4000
    ctx->pc = 0x19b6ecu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 16384));
label_19b6f0:
    // 0x19b6f0: 0x1ee7023  subu        $t6, $t7, $t6
    ctx->pc = 0x19b6f0u;
    SET_GPR_S32(ctx, 14, (int32_t)SUB32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
label_19b6f4:
    // 0x19b6f4: 0x3c0f002c  lui         $t7, 0x2C
    ctx->pc = 0x19b6f4u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)44 << 16));
label_19b6f8:
    // 0x19b6f8: 0xe7080  sll         $t6, $t6, 2
    ctx->pc = 0x19b6f8u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 14), 2));
label_19b6fc:
    // 0x19b6fc: 0x25ef7b40  addiu       $t7, $t7, 0x7B40
    ctx->pc = 0x19b6fcu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 31552));
label_19b700:
    // 0x19b700: 0x1cf7021  addu        $t6, $t6, $t7
    ctx->pc = 0x19b700u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
label_19b704:
    // 0x19b704: 0x8dcd0000  lw          $t5, 0x0($t6)
    ctx->pc = 0x19b704u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
label_19b708:
    // 0x19b708: 0x1ac7825  or          $t7, $t5, $t4
    ctx->pc = 0x19b708u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 13) | GPR_U64(ctx, 12));
label_19b70c:
    // 0x19b70c: 0x11600006  beqz        $t3, . + 4 + (0x6 << 2)
label_19b710:
    if (ctx->pc == 0x19B710u) {
        ctx->pc = 0x19B710u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19B70Cu;
        // 0x19b710: 0xacaf0014  sw          $t7, 0x14($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 20), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19B714u;
        goto label_19b714;
    }
    ctx->pc = 0x19B70Cu;
    {
        const bool branch_taken_0x19b70c = (GPR_U64(ctx, 11) == GPR_U64(ctx, 0));
        ctx->pc = 0x19B710u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19B70Cu;
        // 0x19b710: 0xacaf0014  sw          $t7, 0x14($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 20), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19b70c) {
            ctx->pc = 0x19B728u;
            goto label_19b728;
        }
    }
    ctx->pc = 0x19B714u;
label_19b714:
    // 0x19b714: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x19b714u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
label_19b718:
    // 0x19b718: 0x25efb85c  addiu       $t7, $t7, -0x47A4
    ctx->pc = 0x19b718u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294948956));
label_19b71c:
    // 0x19b71c: 0xc5e00000  lwc1        $f0, 0x0($t7)
    ctx->pc = 0x19b71cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 15), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_19b720:
    // 0x19b720: 0x3e00008  jr          $ra
label_19b724:
    if (ctx->pc == 0x19B724u) {
        ctx->pc = 0x19B724u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19B720u;
        // 0x19b724: 0xe4a00010  swc1        $f0, 0x10($a1) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 16), bits); }
        ctx->in_delay_slot = false;
        ctx->pc = 0x19B728u;
        goto label_19b728;
    }
    ctx->pc = 0x19B720u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x19B724u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19B720u;
        // 0x19b724: 0xe4a00010  swc1        $f0, 0x10($a1) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 16), bits); }
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19B720u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x19B728u;
label_19b728:
    // 0x19b728: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x19b728u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
label_19b72c:
    // 0x19b72c: 0x1000fffb  b           . + 4 + (-0x5 << 2)
label_19b730:
    if (ctx->pc == 0x19B730u) {
        ctx->pc = 0x19B730u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19B72Cu;
        // 0x19b730: 0x25efb860  addiu       $t7, $t7, -0x47A0 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294948960));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19B734u;
        goto label_19b734;
    }
    ctx->pc = 0x19B72Cu;
    {
        const bool branch_taken_0x19b72c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x19B730u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19B72Cu;
        // 0x19b730: 0x25efb860  addiu       $t7, $t7, -0x47A0 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294948960));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19b72c) {
            ctx->pc = 0x19B71Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_19b71c;
        }
    }
    ctx->pc = 0x19B734u;
label_19b734:
    // 0x19b734: 0x0  nop
    ctx->pc = 0x19b734u;
    // NOP
label_19b738:
    // 0x19b738: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x19b738u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_19b73c:
    // 0x19b73c: 0x3c0f002e  lui         $t7, 0x2E
    ctx->pc = 0x19b73cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)46 << 16));
label_19b740:
    // 0x19b740: 0xffb00010  sd          $s0, 0x10($sp)
    ctx->pc = 0x19b740u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 16));
label_19b744:
    // 0x19b744: 0x25ef3c40  addiu       $t7, $t7, 0x3C40
    ctx->pc = 0x19b744u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 15424));
label_19b748:
    // 0x19b748: 0xffb20020  sd          $s2, 0x20($sp)
    ctx->pc = 0x19b748u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 18));
label_19b74c:
    // 0x19b74c: 0x1e0582d  daddu       $t3, $t7, $zero
    ctx->pc = 0x19b74cu;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
label_19b750:
    // 0x19b750: 0xffb10018  sd          $s1, 0x18($sp)
    ctx->pc = 0x19b750u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 17));
label_19b754:
    // 0x19b754: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x19b754u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_19b758:
    // 0x19b758: 0xffb30028  sd          $s3, 0x28($sp)
    ctx->pc = 0x19b758u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 19));
label_19b75c:
    // 0x19b75c: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x19b75cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_19b760:
    // 0x19b760: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x19b760u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
label_19b764:
    // 0x19b764: 0x602d  daddu       $t4, $zero, $zero
    ctx->pc = 0x19b764u;
    SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_19b768:
    // 0x19b768: 0x25ed000c  addiu       $t5, $t7, 0xC
    ctx->pc = 0x19b768u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 15), 12));
label_19b76c:
    // 0x19b76c: 0x8daf0000  lw          $t7, 0x0($t5)
    ctx->pc = 0x19b76cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 0)));
label_19b770:
    // 0x19b770: 0x11e0006b  beqz        $t7, . + 4 + (0x6B << 2)
label_19b774:
    if (ctx->pc == 0x19B774u) {
        ctx->pc = 0x19B774u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19B770u;
        // 0x19b774: 0x25ad0004  addiu       $t5, $t5, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19B778u;
        goto label_19b778;
    }
    ctx->pc = 0x19B770u;
    {
        const bool branch_taken_0x19b770 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x19B774u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19B770u;
        // 0x19b774: 0x25ad0004  addiu       $t5, $t5, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19b770) {
            ctx->pc = 0x19B920u;
            goto label_19b920;
        }
    }
    ctx->pc = 0x19B778u;
label_19b778:
    // 0x19b778: 0x258c0001  addiu       $t4, $t4, 0x1
    ctx->pc = 0x19b778u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 1));
label_19b77c:
    // 0x19b77c: 0x2d8f0004  sltiu       $t7, $t4, 0x4
    ctx->pc = 0x19b77cu;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 12) < (uint64_t)(int64_t)(int32_t)4) ? 1 : 0);
label_19b780:
    // 0x19b780: 0x15e0fffa  bnez        $t7, . + 4 + (-0x6 << 2)
label_19b784:
    if (ctx->pc == 0x19B784u) {
        ctx->pc = 0x19B784u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19B780u;
        // 0x19b784: 0x256b0004  addiu       $t3, $t3, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19B788u;
        goto label_19b788;
    }
    ctx->pc = 0x19B780u;
    {
        const bool branch_taken_0x19b780 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x19B784u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19B780u;
        // 0x19b784: 0x256b0004  addiu       $t3, $t3, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19b780) {
            ctx->pc = 0x19B76Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_19b76c;
        }
    }
    ctx->pc = 0x19B788u;
label_19b788:
    // 0x19b788: 0x682d  daddu       $t5, $zero, $zero
    ctx->pc = 0x19b788u;
    SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_19b78c:
    // 0x19b78c: 0xafad0000  sw          $t5, 0x0($sp)
    ctx->pc = 0x19b78cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 13));
label_19b790:
    // 0x19b790: 0x3c0e002e  lui         $t6, 0x2E
    ctx->pc = 0x19b790u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)46 << 16));
label_19b794:
    // 0x19b794: 0x25d33c40  addiu       $s3, $t6, 0x3C40
    ctx->pc = 0x19b794u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 14), 15424));
label_19b798:
    // 0x19b798: 0x8dcf3c40  lw          $t7, 0x3C40($t6)
    ctx->pc = 0x19b798u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 15424)));
label_19b79c:
    // 0x19b79c: 0x8fb10000  lw          $s1, 0x0($sp)
    ctx->pc = 0x19b79cu;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_19b7a0:
    // 0x19b7a0: 0x25ef0001  addiu       $t7, $t7, 0x1
    ctx->pc = 0x19b7a0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 1));
label_19b7a4:
    // 0x19b7a4: 0xc0660b2  jal         func_1982C8
label_19b7a8:
    if (ctx->pc == 0x19B7A8u) {
        ctx->pc = 0x19B7A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19B7A4u;
        // 0x19b7a8: 0xadcf3c40  sw          $t7, 0x3C40($t6) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 14), 15424), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19B7ACu;
        goto label_19b7ac;
    }
    ctx->pc = 0x19B7A4u;
    SET_GPR_U32(ctx, 31, 0x19B7ACu);
    ctx->pc = 0x19B7A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19B7A4u;
    // 0x19b7a8: 0xadcf3c40  sw          $t7, 0x3C40($t6) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 14), 15424), GPR_U32(ctx, 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1982C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1982C8u, 0x19B7A4u, 0x19B7ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19B7ACu;
label_19b7ac:
    // 0x19b7ac: 0x8c4f0000  lw          $t7, 0x0($v0)
    ctx->pc = 0x19b7acu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_19b7b0:
    // 0x19b7b0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x19b7b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_19b7b4:
    // 0x19b7b4: 0x8e050044  lw          $a1, 0x44($s0)
    ctx->pc = 0x19b7b4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 68)));
label_19b7b8:
    // 0x19b7b8: 0x8de20038  lw          $v0, 0x38($t7)
    ctx->pc = 0x19b7b8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 56)));
label_19b7bc:
    // 0x19b7bc: 0x40f809  jalr        $v0
label_19b7c0:
    if (ctx->pc == 0x19B7C0u) {
        ctx->pc = 0x19B7C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19B7BCu;
        // 0x19b7c0: 0x26460008  addiu       $a2, $s2, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 18), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19B7C4u;
        goto label_19b7c4;
    }
    ctx->pc = 0x19B7BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x19B7C4u);
        ctx->pc = 0x19B7C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19B7BCu;
        // 0x19b7c0: 0x26460008  addiu       $a2, $s2, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 18), 8));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19B7BCu, 0x19B7C4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x19B7C4u;
label_19b7c4:
    // 0x19b7c4: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x19b7c4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_19b7c8:
    // 0x19b7c8: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x19b7c8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_19b7cc:
    // 0x19b7cc: 0xc066eaa  jal         func_19BAA8
label_19b7d0:
    if (ctx->pc == 0x19B7D0u) {
        ctx->pc = 0x19B7D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19B7CCu;
        // 0x19b7d0: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19B7D4u;
        goto label_19b7d4;
    }
    ctx->pc = 0x19B7CCu;
    SET_GPR_U32(ctx, 31, 0x19B7D4u);
    ctx->pc = 0x19B7D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19B7CCu;
    // 0x19b7d0: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x19BAA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19BAA8u, 0x19B7CCu, 0x19B7D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19B7D4u;
label_19b7d4:
    // 0x19b7d4: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x19b7d4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_19b7d8:
    // 0x19b7d8: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x19b7d8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_19b7dc:
    // 0x19b7dc: 0xc066e50  jal         func_19B940
label_19b7e0:
    if (ctx->pc == 0x19B7E0u) {
        ctx->pc = 0x19B7E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19B7DCu;
        // 0x19b7e0: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19B7E4u;
        goto label_19b7e4;
    }
    ctx->pc = 0x19B7DCu;
    SET_GPR_U32(ctx, 31, 0x19B7E4u);
    ctx->pc = 0x19B7E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19B7DCu;
    // 0x19b7e0: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x19B940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19B940u, 0x19B7DCu, 0x19B7E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19B7E4u;
label_19b7e4:
    // 0x19b7e4: 0x8e0f0040  lw          $t7, 0x40($s0)
    ctx->pc = 0x19b7e4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 64)));
label_19b7e8:
    // 0x19b7e8: 0x31ef000f  andi        $t7, $t7, 0xF
    ctx->pc = 0x19b7e8u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)15);
label_19b7ec:
    // 0x19b7ec: 0x11e0000f  beqz        $t7, . + 4 + (0xF << 2)
label_19b7f0:
    if (ctx->pc == 0x19B7F0u) {
        ctx->pc = 0x19B7F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19B7ECu;
        // 0x19b7f0: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19B7F4u;
        goto label_19b7f4;
    }
    ctx->pc = 0x19B7ECu;
    {
        const bool branch_taken_0x19b7ec = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x19B7F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19B7ECu;
        // 0x19b7f0: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19b7ec) {
            ctx->pc = 0x19B82Cu;
            goto label_19b82c;
        }
    }
    ctx->pc = 0x19B7F4u;
label_19b7f4:
    // 0x19b7f4: 0x3c0f002e  lui         $t7, 0x2E
    ctx->pc = 0x19b7f4u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)46 << 16));
label_19b7f8:
    // 0x19b7f8: 0x25ef4580  addiu       $t7, $t7, 0x4580
    ctx->pc = 0x19b7f8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 17792));
label_19b7fc:
    // 0x19b7fc: 0x25ed0068  addiu       $t5, $t7, 0x68
    ctx->pc = 0x19b7fcu;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 15), 104));
label_19b800:
    // 0x19b800: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x19b800u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_19b804:
    // 0x19b804: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x19b804u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_19b808:
    // 0x19b808: 0x70621488  pextlw      $v0, $v1, $v0
    ctx->pc = 0x19b808u;
    SET_GPR_VEC(ctx, 2, PS2_PEXTLW(GPR_VEC(ctx, 3), GPR_VEC(ctx, 2)));
label_19b80c:
    // 0x19b80c: 0x8e030008  lw          $v1, 0x8($s0)
    ctx->pc = 0x19b80cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_19b810:
    // 0x19b810: 0x70621389  pcpyld      $v0, $v1, $v0
    ctx->pc = 0x19b810u;
    SET_GPR_VEC(ctx, 2, PS2_PCPYLD(GPR_VEC(ctx, 3), GPR_VEC(ctx, 2)));
label_19b814:
    // 0x19b814: 0x48a2a800  qmtc2.ni    $v0, $vf21
    ctx->pc = 0x19b814u;
    ctx->vu0_vf[21] = _mm_castsi128_ps(GPR_VEC(ctx, 2));
label_19b818:
    // 0x19b818: 0xada0005c  sw          $zero, 0x5C($t5)
    ctx->pc = 0x19b818u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 92), GPR_U32(ctx, 0));
label_19b81c:
    // 0x19b81c: 0x25ef00b0  addiu       $t7, $t7, 0xB0
    ctx->pc = 0x19b81cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 176));
label_19b820:
    // 0x19b820: 0x8dee0004  lw          $t6, 0x4($t7)
    ctx->pc = 0x19b820u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4)));
label_19b824:
    // 0x19b824: 0x35ce000c  ori         $t6, $t6, 0xC
    ctx->pc = 0x19b824u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | (uint64_t)(uint16_t)12);
label_19b828:
    // 0x19b828: 0xadee0004  sw          $t6, 0x4($t7)
    ctx->pc = 0x19b828u;
    WRITE32(ADD32(GPR_U32(ctx, 15), 4), GPR_U32(ctx, 14));
label_19b82c:
    // 0x19b82c: 0x8e060040  lw          $a2, 0x40($s0)
    ctx->pc = 0x19b82cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 64)));
label_19b830:
    // 0x19b830: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x19b830u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_19b834:
    // 0x19b834: 0xc06f0fa  jal         func_1BC3E8
label_19b838:
    if (ctx->pc == 0x19B838u) {
        ctx->pc = 0x19B838u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19B834u;
        // 0x19b838: 0x8fa50000  lw          $a1, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19B83Cu;
        goto label_19b83c;
    }
    ctx->pc = 0x19B834u;
    SET_GPR_U32(ctx, 31, 0x19B83Cu);
    ctx->pc = 0x19B838u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19B834u;
    // 0x19b838: 0x8fa50000  lw          $a1, 0x0($sp) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BC3E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BC3E8u, 0x19B834u, 0x19B83Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19B83Cu;
label_19b83c:
    // 0x19b83c: 0x8fb20000  lw          $s2, 0x0($sp)
    ctx->pc = 0x19b83cu;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_19b840:
    // 0x19b840: 0x2328823  subu        $s1, $s1, $s2
    ctx->pc = 0x19b840u;
    SET_GPR_S32(ctx, 17, (int32_t)SUB32(GPR_U32(ctx, 17), GPR_U32(ctx, 18)));
label_19b844:
    // 0x19b844: 0x1220001e  beqz        $s1, . + 4 + (0x1E << 2)
label_19b848:
    if (ctx->pc == 0x19B848u) {
        ctx->pc = 0x19B848u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19B844u;
        // 0x19b848: 0x3c0f002e  lui         $t7, 0x2E (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)46 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19B84Cu;
        goto label_19b84c;
    }
    ctx->pc = 0x19B844u;
    {
        const bool branch_taken_0x19b844 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x19B848u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19B844u;
        // 0x19b848: 0x3c0f002e  lui         $t7, 0x2E (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)46 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19b844) {
            ctx->pc = 0x19B8C0u;
            goto label_19b8c0;
        }
    }
    ctx->pc = 0x19B84Cu;
label_19b84c:
    // 0x19b84c: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x19b84cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_19b850:
    // 0x19b850: 0x25ef3c80  addiu       $t7, $t7, 0x3C80
    ctx->pc = 0x19b850u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 15488));
label_19b854:
    // 0x19b854: 0x8df00014  lw          $s0, 0x14($t7)
    ctx->pc = 0x19b854u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 20)));
label_19b858:
    // 0x19b858: 0x2117021  addu        $t6, $s0, $s1
    ctx->pc = 0x19b858u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 17)));
label_19b85c:
    // 0x19b85c: 0xc06ca38  jal         func_1B28E0
label_19b860:
    if (ctx->pc == 0x19B860u) {
        ctx->pc = 0x19B860u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19B85Cu;
        // 0x19b860: 0xadee0014  sw          $t6, 0x14($t7) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 15), 20), GPR_U32(ctx, 14));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19B864u;
        goto label_19b864;
    }
    ctx->pc = 0x19B85Cu;
    SET_GPR_U32(ctx, 31, 0x19B864u);
    ctx->pc = 0x19B860u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19B85Cu;
    // 0x19b860: 0xadee0014  sw          $t6, 0x14($t7) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 15), 20), GPR_U32(ctx, 14));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B28E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B28E0u, 0x19B85Cu, 0x19B864u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19B864u;
label_19b864:
    // 0x19b864: 0x3c0f1000  lui         $t7, 0x1000
    ctx->pc = 0x19b864u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)4096 << 16));
label_19b868:
    // 0x19b868: 0x116102  srl         $t4, $s1, 4
    ctx->pc = 0x19b868u;
    SET_GPR_S32(ctx, 12, (int32_t)SRL32(GPR_U32(ctx, 17), 4));
label_19b86c:
    // 0x19b86c: 0x35efd020  ori         $t7, $t7, 0xD020
    ctx->pc = 0x19b86cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)53280);
label_19b870:
    // 0x19b870: 0x3c0e0fff  lui         $t6, 0xFFF
    ctx->pc = 0x19b870u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)4095 << 16));
label_19b874:
    // 0x19b874: 0xadec0000  sw          $t4, 0x0($t7)
    ctx->pc = 0x19b874u;
    WRITE32(ADD32(GPR_U32(ctx, 15), 0), GPR_U32(ctx, 12));
label_19b878:
    // 0x19b878: 0x35ceffff  ori         $t6, $t6, 0xFFFF
    ctx->pc = 0x19b878u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | (uint64_t)(uint16_t)65535);
label_19b87c:
    // 0x19b87c: 0x3c0d1000  lui         $t5, 0x1000
    ctx->pc = 0x19b87cu;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)4096 << 16));
label_19b880:
    // 0x19b880: 0x20e8024  and         $s0, $s0, $t6
    ctx->pc = 0x19b880u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & GPR_U64(ctx, 14));
label_19b884:
    // 0x19b884: 0x35add010  ori         $t5, $t5, 0xD010
    ctx->pc = 0x19b884u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) | (uint64_t)(uint16_t)53264);
label_19b888:
    // 0x19b888: 0x3c0f1000  lui         $t7, 0x1000
    ctx->pc = 0x19b888u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)4096 << 16));
label_19b88c:
    // 0x19b88c: 0xadb00000  sw          $s0, 0x0($t5)
    ctx->pc = 0x19b88cu;
    WRITE32(ADD32(GPR_U32(ctx, 13), 0), GPR_U32(ctx, 16));
label_19b890:
    // 0x19b890: 0x324c3fff  andi        $t4, $s2, 0x3FFF
    ctx->pc = 0x19b890u;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)16383);
label_19b894:
    // 0x19b894: 0x35efd080  ori         $t7, $t7, 0xD080
    ctx->pc = 0x19b894u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)53376);
label_19b898:
    // 0x19b898: 0x3c0e1000  lui         $t6, 0x1000
    ctx->pc = 0x19b898u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)4096 << 16));
label_19b89c:
    // 0x19b89c: 0xadec0000  sw          $t4, 0x0($t7)
    ctx->pc = 0x19b89cu;
    runtime->Store32(rdram, ctx, ADD32(GPR_U32(ctx, 15), 0), GPR_U32(ctx, 12)); // MMIO: 0x1000d080
label_19b8a0:
    // 0x19b8a0: 0x240d0100  addiu       $t5, $zero, 0x100
    ctx->pc = 0x19b8a0u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
label_19b8a4:
    // 0x19b8a4: 0x35cee010  ori         $t6, $t6, 0xE010
    ctx->pc = 0x19b8a4u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | (uint64_t)(uint16_t)57360);
label_19b8a8:
    // 0x19b8a8: 0xadcd0000  sw          $t5, 0x0($t6)
    ctx->pc = 0x19b8a8u;
    runtime->Store32(rdram, ctx, ADD32(GPR_U32(ctx, 14), 0), GPR_U32(ctx, 13)); // MMIO: 0x1000e010
label_19b8ac:
    // 0x19b8ac: 0x3c0f1000  lui         $t7, 0x1000
    ctx->pc = 0x19b8acu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)4096 << 16));
label_19b8b0:
    // 0x19b8b0: 0x35efd000  ori         $t7, $t7, 0xD000
    ctx->pc = 0x19b8b0u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)53248);
label_19b8b4:
    // 0x19b8b4: 0xae720008  sw          $s2, 0x8($s3)
    ctx->pc = 0x19b8b4u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 8), GPR_U32(ctx, 18));
label_19b8b8:
    // 0x19b8b8: 0xaded0000  sw          $t5, 0x0($t7)
    ctx->pc = 0x19b8b8u;
    runtime->Store32(rdram, ctx, ADD32(GPR_U32(ctx, 15), 0), GPR_U32(ctx, 13)); // MMIO: 0x1000d000
label_19b8bc:
    // 0x19b8bc: 0x8fb20000  lw          $s2, 0x0($sp)
    ctx->pc = 0x19b8bcu;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_19b8c0:
    // 0x19b8c0: 0x8e6f0008  lw          $t7, 0x8($s3)
    ctx->pc = 0x19b8c0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 8)));
label_19b8c4:
    // 0x19b8c4: 0x164f0012  bne         $s2, $t7, . + 4 + (0x12 << 2)
label_19b8c8:
    if (ctx->pc == 0x19B8C8u) {
        ctx->pc = 0x19B8C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19B8C4u;
        // 0x19b8c8: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19B8CCu;
        goto label_19b8cc;
    }
    ctx->pc = 0x19B8C4u;
    {
        const bool branch_taken_0x19b8c4 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 15));
        ctx->pc = 0x19B8C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19B8C4u;
        // 0x19b8c8: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19b8c4) {
            ctx->pc = 0x19B910u;
            goto label_19b910;
        }
    }
    ctx->pc = 0x19B8CCu;
label_19b8cc:
    // 0x19b8cc: 0xae720004  sw          $s2, 0x4($s3)
    ctx->pc = 0x19b8ccu;
    WRITE32(ADD32(GPR_U32(ctx, 19), 4), GPR_U32(ctx, 18));
label_19b8d0:
    // 0x19b8d0: 0xae600008  sw          $zero, 0x8($s3)
    ctx->pc = 0x19b8d0u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 8), GPR_U32(ctx, 0));
label_19b8d4:
    // 0x19b8d4: 0x3c0e002e  lui         $t6, 0x2E
    ctx->pc = 0x19b8d4u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)46 << 16));
label_19b8d8:
    // 0x19b8d8: 0x8dcf3c40  lw          $t7, 0x3C40($t6)
    ctx->pc = 0x19b8d8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 15424)));
label_19b8dc:
    // 0x19b8dc: 0x25c43c40  addiu       $a0, $t6, 0x3C40
    ctx->pc = 0x19b8dcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 14), 15424));
label_19b8e0:
    // 0x19b8e0: 0x25efffff  addiu       $t7, $t7, -0x1
    ctx->pc = 0x19b8e0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294967295));
label_19b8e4:
    // 0x19b8e4: 0x1de00003  bgtz        $t7, . + 4 + (0x3 << 2)
label_19b8e8:
    if (ctx->pc == 0x19B8E8u) {
        ctx->pc = 0x19B8E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19B8E4u;
        // 0x19b8e8: 0xadcf3c40  sw          $t7, 0x3C40($t6) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 14), 15424), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19B8ECu;
        goto label_19b8ec;
    }
    ctx->pc = 0x19B8E4u;
    {
        const bool branch_taken_0x19b8e4 = (GPR_S64(ctx, 15) > 0);
        ctx->pc = 0x19B8E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19B8E4u;
        // 0x19b8e8: 0xadcf3c40  sw          $t7, 0x3C40($t6) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 14), 15424), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19b8e4) {
            ctx->pc = 0x19B8F4u;
            goto label_19b8f4;
        }
    }
    ctx->pc = 0x19B8ECu;
label_19b8ec:
    // 0x19b8ec: 0xc06ca38  jal         func_1B28E0
label_19b8f0:
    if (ctx->pc == 0x19B8F0u) {
        ctx->pc = 0x19B8F4u;
        goto label_19b8f4;
    }
    ctx->pc = 0x19B8ECu;
    SET_GPR_U32(ctx, 31, 0x19B8F4u);
    ctx->pc = 0x1B28E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B28E0u, 0x19B8ECu, 0x19B8F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19B8F4u;
label_19b8f4:
    // 0x19b8f4: 0xdfb00010  ld          $s0, 0x10($sp)
    ctx->pc = 0x19b8f4u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_19b8f8:
    // 0x19b8f8: 0xdfb10018  ld          $s1, 0x18($sp)
    ctx->pc = 0x19b8f8u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 24)));
label_19b8fc:
    // 0x19b8fc: 0xdfb20020  ld          $s2, 0x20($sp)
    ctx->pc = 0x19b8fcu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_19b900:
    // 0x19b900: 0xdfb30028  ld          $s3, 0x28($sp)
    ctx->pc = 0x19b900u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 40)));
label_19b904:
    // 0x19b904: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x19b904u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
label_19b908:
    // 0x19b908: 0x3e00008  jr          $ra
label_19b90c:
    if (ctx->pc == 0x19B90Cu) {
        ctx->pc = 0x19B90Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19B908u;
        // 0x19b90c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19B910u;
        goto label_19b910;
    }
    ctx->pc = 0x19B908u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x19B90Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19B908u;
        // 0x19b90c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19B908u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x19B910u;
label_19b910:
    // 0x19b910: 0xc0928ba  jal         func_24A2E8
label_19b914:
    if (ctx->pc == 0x19B914u) {
        ctx->pc = 0x19B914u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19B910u;
        // 0x19b914: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19B918u;
        goto label_19b918;
    }
    ctx->pc = 0x19B910u;
    SET_GPR_U32(ctx, 31, 0x19B918u);
    ctx->pc = 0x19B914u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19B910u;
    // 0x19b914: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24A2E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24A2E8u, 0x19B910u, 0x19B918u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19B918u;
label_19b918:
    // 0x19b918: 0x1000ffef  b           . + 4 + (-0x11 << 2)
label_19b91c:
    if (ctx->pc == 0x19B91Cu) {
        ctx->pc = 0x19B91Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19B918u;
        // 0x19b91c: 0x3c0e002e  lui         $t6, 0x2E (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)46 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19B920u;
        goto label_19b920;
    }
    ctx->pc = 0x19B918u;
    {
        const bool branch_taken_0x19b918 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x19B91Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19B918u;
        // 0x19b91c: 0x3c0e002e  lui         $t6, 0x2E (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)46 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19b918) {
            ctx->pc = 0x19B8D8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_19b8d8;
        }
    }
    ctx->pc = 0x19B920u;
label_19b920:
    // 0x19b920: 0x240d0c00  addiu       $t5, $zero, 0xC00
    ctx->pc = 0x19b920u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 3072));
label_19b924:
    // 0x19b924: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x19b924u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_19b928:
    // 0x19b928: 0x18d6818  mult        $t5, $t4, $t5
    ctx->pc = 0x19b928u;
    { int64_t result = (int64_t)GPR_S32(ctx, 12) * (int64_t)GPR_S32(ctx, 13); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 13, (int32_t)result); }
label_19b92c:
    // 0x19b92c: 0xad6f000c  sw          $t7, 0xC($t3)
    ctx->pc = 0x19b92cu;
    WRITE32(ADD32(GPR_U32(ctx, 11), 12), GPR_U32(ctx, 15));
label_19b930:
    // 0x19b930: 0x3c0e7000  lui         $t6, 0x7000
    ctx->pc = 0x19b930u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)28672 << 16));
label_19b934:
    // 0x19b934: 0x1000ff95  b           . + 4 + (-0x6B << 2)
label_19b938:
    if (ctx->pc == 0x19B938u) {
        ctx->pc = 0x19B938u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19B934u;
        // 0x19b938: 0x1ae6821  addu        $t5, $t5, $t6 (Delay Slot)
        SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), GPR_U32(ctx, 14)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19B93Cu;
        goto label_19b93c;
    }
    ctx->pc = 0x19B934u;
    {
        const bool branch_taken_0x19b934 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x19B938u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19B934u;
        // 0x19b938: 0x1ae6821  addu        $t5, $t5, $t6 (Delay Slot)
        SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), GPR_U32(ctx, 14)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19b934) {
            ctx->pc = 0x19B78Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_19b78c;
        }
    }
    ctx->pc = 0x19B93Cu;
label_19b93c:
    // 0x19b93c: 0x0  nop
    ctx->pc = 0x19b93cu;
    // NOP
    ctx->pc = 0x19b940u;
}
