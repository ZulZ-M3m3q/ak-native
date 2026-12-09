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

// Function: sub_0014D908
// Address: 0x14d908 - 0x14da38
void sub_0014D908_0x14d908(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0014D908_0x14d908");
#endif

    switch (ctx->pc) {
        case 0x14d974u: goto label_14d974;
        case 0x14d990u: goto label_14d990;
        case 0x14d9b4u: goto label_14d9b4;
        case 0x14d9c4u: goto label_14d9c4;
        case 0x14d9dcu: goto label_14d9dc;
        case 0x14da04u: goto label_14da04;
        case 0x14da1cu: goto label_14da1c;
        default: break;
    }

    ctx->pc = 0x14d908u;

    // 0x14d908: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x14d908u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x14d90c: 0x3c0f0046  lui         $t7, 0x46
    ctx->pc = 0x14d90cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)70 << 16));
    // 0x14d910: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x14d910u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x14d914: 0x25ef30a0  addiu       $t7, $t7, 0x30A0
    ctx->pc = 0x14d914u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 12448));
    // 0x14d918: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x14d918u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x14d91c: 0x56900  sll         $t5, $a1, 4
    ctx->pc = 0x14d91cu;
    SET_GPR_S32(ctx, 13, (int32_t)SLL32(GPR_U32(ctx, 5), 4));
    // 0x14d920: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x14d920u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x14d924: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x14d924u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
    // 0x14d928: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x14d928u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14d92c: 0xffb40020  sd          $s4, 0x20($sp)
    ctx->pc = 0x14d92cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 20));
    // 0x14d930: 0x1e0902d  daddu       $s2, $t7, $zero
    ctx->pc = 0x14d930u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14d934: 0xffb50028  sd          $s5, 0x28($sp)
    ctx->pc = 0x14d934u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 21));
    // 0x14d938: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x14d938u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14d93c: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x14d93cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x14d940: 0xe0a02d  daddu       $s4, $a3, $zero
    ctx->pc = 0x14d940u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14d944: 0x24060100  addiu       $a2, $zero, 0x100
    ctx->pc = 0x14d944u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    // 0x14d948: 0x8c950028  lw          $s5, 0x28($a0)
    ctx->pc = 0x14d948u;
    SET_GPR_S32(ctx, 21, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 40)));
    // 0x14d94c: 0x8eac0058  lw          $t4, 0x58($s5)
    ctx->pc = 0x14d94cu;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 88)));
    // 0x14d950: 0x1e0202d  daddu       $a0, $t7, $zero
    ctx->pc = 0x14d950u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14d954: 0x8d8e0000  lw          $t6, 0x0($t4)
    ctx->pc = 0x14d954u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 0)));
    // 0x14d958: 0x8dcc000c  lw          $t4, 0xC($t6)
    ctx->pc = 0x14d958u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 12)));
    // 0x14d95c: 0x1c0802d  daddu       $s0, $t6, $zero
    ctx->pc = 0x14d95cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14d960: 0x8dc50008  lw          $a1, 0x8($t6)
    ctx->pc = 0x14d960u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 8)));
    // 0x14d964: 0x1ac6821  addu        $t5, $t5, $t4
    ctx->pc = 0x14d964u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), GPR_U32(ctx, 12)));
    // 0x14d968: 0x8daf0004  lw          $t7, 0x4($t5)
    ctx->pc = 0x14d968u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 4)));
    // 0x14d96c: 0xc08090e  jal         func_202438
    ctx->pc = 0x14D96Cu;
    SET_GPR_U32(ctx, 31, 0x14D974u);
    ctx->pc = 0x14D970u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14D96Cu;
    // 0x14d970: 0xaf2821  addu        $a1, $a1, $t7 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 15)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x202438u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x202438u, 0x14D96Cu, 0x14D974u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14D974u;
label_14d974:
    // 0x14d974: 0x820f003c  lb          $t7, 0x3C($s0)
    ctx->pc = 0x14d974u;
    SET_GPR_S32(ctx, 15, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 60)));
    // 0x14d978: 0x11e00005  beqz        $t7, . + 4 + (0x5 << 2)
    ctx->pc = 0x14D978u;
    {
        const bool branch_taken_0x14d978 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x14D97Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14D978u;
        // 0x14d97c: 0x2606003c  addiu       $a2, $s0, 0x3C (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 60));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14d978) {
            ctx->pc = 0x14D990u;
            goto label_14d990;
        }
    }
    ctx->pc = 0x14D980u;
    // 0x14d980: 0x2607004c  addiu       $a3, $s0, 0x4C
    ctx->pc = 0x14d980u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 16), 76));
    // 0x14d984: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x14d984u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14d988: 0xc052f88  jal         func_14BE20
    ctx->pc = 0x14D988u;
    SET_GPR_U32(ctx, 31, 0x14D990u);
    ctx->pc = 0x14D98Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14D988u;
    // 0x14d98c: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14BE20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14BE20u, 0x14D988u, 0x14D990u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14D990u;
label_14d990:
    // 0x14d990: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x14d990u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x14d994: 0x2e2f0010  sltiu       $t7, $s1, 0x10
    ctx->pc = 0x14d994u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)16) ? 1 : 0);
    // 0x14d998: 0x15e0fff6  bnez        $t7, . + 4 + (-0xA << 2)
    ctx->pc = 0x14D998u;
    {
        const bool branch_taken_0x14d998 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x14D99Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14D998u;
        // 0x14d99c: 0x26100030  addiu       $s0, $s0, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 48));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14d998) {
            ctx->pc = 0x14D974u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_14d974;
        }
    }
    ctx->pc = 0x14D9A0u;
    // 0x14d9a0: 0x8eaf0058  lw          $t7, 0x58($s5)
    ctx->pc = 0x14d9a0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 88)));
    // 0x14d9a4: 0x660001d  bltz        $s3, . + 4 + (0x1D << 2)
    ctx->pc = 0x14D9A4u;
    {
        const bool branch_taken_0x14d9a4 = (GPR_S64(ctx, 19) < 0);
        ctx->pc = 0x14D9A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14D9A4u;
        // 0x14d9a8: 0x8ded0000  lw          $t5, 0x0($t7) (Delay Slot)
        SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14d9a4) {
            ctx->pc = 0x14DA1Cu;
            goto label_14da1c;
        }
    }
    ctx->pc = 0x14D9ACu;
    // 0x14d9ac: 0x44936000  mtc1        $s3, $f12
    ctx->pc = 0x14d9acu;
    { uint32_t bits = GPR_U32(ctx, 19); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x14d9b0: 0x46806320  cvt.s.w     $f12, $f12
    ctx->pc = 0x14d9b0u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[12], sizeof(tmp)); ctx->f[12] = FPU_CVT_S_W(tmp); }
label_14d9b4:
    // 0x14d9b4: 0x6800013  bltz        $s4, . + 4 + (0x13 << 2)
    ctx->pc = 0x14D9B4u;
    {
        const bool branch_taken_0x14d9b4 = (GPR_S64(ctx, 20) < 0);
        ctx->pc = 0x14D9B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14D9B4u;
        // 0x14d9b8: 0x147042  srl         $t6, $s4, 1 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)SRL32(GPR_U32(ctx, 20), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14d9b4) {
            ctx->pc = 0x14DA04u;
            goto label_14da04;
        }
    }
    ctx->pc = 0x14D9BCu;
    // 0x14d9bc: 0x44947000  mtc1        $s4, $f14
    ctx->pc = 0x14d9bcu;
    { uint32_t bits = GPR_U32(ctx, 20); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x14d9c0: 0x468073a0  cvt.s.w     $f14, $f14
    ctx->pc = 0x14d9c0u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[14], sizeof(tmp)); ctx->f[14] = FPU_CVT_S_W(tmp); }
label_14d9c4:
    // 0x14d9c4: 0x8da40034  lw          $a0, 0x34($t5)
    ctx->pc = 0x14d9c4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 52)));
    // 0x14d9c8: 0x3c050046  lui         $a1, 0x46
    ctx->pc = 0x14d9c8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)70 << 16));
    // 0x14d9cc: 0x44806800  mtc1        $zero, $f13
    ctx->pc = 0x14d9ccu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x14d9d0: 0x24a530a0  addiu       $a1, $a1, 0x30A0
    ctx->pc = 0x14d9d0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 12448));
    // 0x14d9d4: 0xc0544ac  jal         func_1512B0
    ctx->pc = 0x14D9D4u;
    SET_GPR_U32(ctx, 31, 0x14D9DCu);
    ctx->pc = 0x14D9D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14D9D4u;
    // 0x14d9d8: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1512B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1512B0u, 0x14D9D4u, 0x14D9DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14D9DCu;
label_14d9dc:
    // 0x14d9dc: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x14d9dcu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x14d9e0: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x14d9e0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14d9e4: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x14d9e4u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x14d9e8: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x14d9e8u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x14d9ec: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x14d9ecu;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x14d9f0: 0xdfb40020  ld          $s4, 0x20($sp)
    ctx->pc = 0x14d9f0u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x14d9f4: 0xdfb50028  ld          $s5, 0x28($sp)
    ctx->pc = 0x14d9f4u;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x14d9f8: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x14d9f8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x14d9fc: 0x3e00008  jr          $ra
    ctx->pc = 0x14D9FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x14DA00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14D9FCu;
        // 0x14da00: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x14D9FCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x14DA04u;
label_14da04:
    // 0x14da04: 0x328f0001  andi        $t7, $s4, 0x1
    ctx->pc = 0x14da04u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 20) & (uint64_t)(uint16_t)1);
    // 0x14da08: 0x1ee7825  or          $t7, $t7, $t6
    ctx->pc = 0x14da08u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | GPR_U64(ctx, 14));
    // 0x14da0c: 0x448f7000  mtc1        $t7, $f14
    ctx->pc = 0x14da0cu;
    { uint32_t bits = GPR_U32(ctx, 15); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x14da10: 0x468073a0  cvt.s.w     $f14, $f14
    ctx->pc = 0x14da10u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[14], sizeof(tmp)); ctx->f[14] = FPU_CVT_S_W(tmp); }
    // 0x14da14: 0x1000ffeb  b           . + 4 + (-0x15 << 2)
    ctx->pc = 0x14DA14u;
    {
        const bool branch_taken_0x14da14 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x14DA18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14DA14u;
        // 0x14da18: 0x460e7380  add.s       $f14, $f14, $f14 (Delay Slot)
        ctx->f[14] = FPU_ADD_S(ctx->f[14], ctx->f[14]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x14da14) {
            ctx->pc = 0x14D9C4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_14d9c4;
        }
    }
    ctx->pc = 0x14DA1Cu;
label_14da1c:
    // 0x14da1c: 0x137042  srl         $t6, $s3, 1
    ctx->pc = 0x14da1cu;
    SET_GPR_S32(ctx, 14, (int32_t)SRL32(GPR_U32(ctx, 19), 1));
    // 0x14da20: 0x326f0001  andi        $t7, $s3, 0x1
    ctx->pc = 0x14da20u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)1);
    // 0x14da24: 0x1ee7825  or          $t7, $t7, $t6
    ctx->pc = 0x14da24u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | GPR_U64(ctx, 14));
    // 0x14da28: 0x448f6000  mtc1        $t7, $f12
    ctx->pc = 0x14da28u;
    { uint32_t bits = GPR_U32(ctx, 15); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x14da2c: 0x46806320  cvt.s.w     $f12, $f12
    ctx->pc = 0x14da2cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[12], sizeof(tmp)); ctx->f[12] = FPU_CVT_S_W(tmp); }
    // 0x14da30: 0x1000ffe0  b           . + 4 + (-0x20 << 2)
    ctx->pc = 0x14DA30u;
    {
        const bool branch_taken_0x14da30 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x14DA34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14DA30u;
        // 0x14da34: 0x460c6300  add.s       $f12, $f12, $f12 (Delay Slot)
        ctx->f[12] = FPU_ADD_S(ctx->f[12], ctx->f[12]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x14da30) {
            ctx->pc = 0x14D9B4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_14d9b4;
        }
    }
    ctx->pc = 0x14DA38u;
}
