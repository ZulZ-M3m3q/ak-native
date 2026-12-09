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

// Function: sub_0011F940
// Address: 0x11f940 - 0x11fa88
void sub_0011F940_0x11f940(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0011F940_0x11f940");
#endif

    switch (ctx->pc) {
        case 0x11f9acu: goto label_11f9ac;
        case 0x11f9c0u: goto label_11f9c0;
        case 0x11f9c8u: goto label_11f9c8;
        case 0x11f9ecu: goto label_11f9ec;
        case 0x11fa58u: goto label_11fa58;
        case 0x11fa78u: goto label_11fa78;
        case 0x11fa80u: goto label_11fa80;
        default: break;
    }

    ctx->pc = 0x11f940u;

    // 0x11f940: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x11f940u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x11f944: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x11f944u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x11f948: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x11f948u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x11f94c: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x11f94cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x11f950: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x11f950u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
    // 0x11f954: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x11f954u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x11f958: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x11f958u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x11f95c: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x11f95cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11f960: 0x8cf10000  lw          $s1, 0x0($a3)
    ctx->pc = 0x11f960u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x11f964: 0x8deea080  lw          $t6, -0x5F80($t7)
    ctx->pc = 0x11f964u;
    SET_GPR_S32(ctx, 14, (int32_t)FAST_READ32(0x37A080u));
    // 0x11f968: 0x8cf20004  lw          $s2, 0x4($a3)
    ctx->pc = 0x11f968u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 4)));
    // 0x11f96c: 0x8dcd0040  lw          $t5, 0x40($t6)
    ctx->pc = 0x11f96cu;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 64)));
    // 0x11f970: 0x8f8f8660  lw          $t7, -0x79A0($gp)
    ctx->pc = 0x11f970u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936160)));
    // 0x11f974: 0x8dac0024  lw          $t4, 0x24($t5)
    ctx->pc = 0x11f974u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 36)));
    // 0x11f978: 0x8dee0040  lw          $t6, 0x40($t7)
    ctx->pc = 0x11f978u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 64)));
    // 0x11f97c: 0x117880  sll         $t7, $s1, 2
    ctx->pc = 0x11f97cu;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
    // 0x11f980: 0x1ee7821  addu        $t7, $t7, $t6
    ctx->pc = 0x11f980u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
    // 0x11f984: 0x8d8e0004  lw          $t6, 0x4($t4)
    ctx->pc = 0x11f984u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 4)));
    // 0x11f988: 0x11c0003d  beqz        $t6, . + 4 + (0x3D << 2)
    ctx->pc = 0x11F988u;
    {
        const bool branch_taken_0x11f988 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        ctx->pc = 0x11F98Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11F988u;
        // 0x11f98c: 0x8ded0018  lw          $t5, 0x18($t7) (Delay Slot)
        SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 24)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11f988) {
            ctx->pc = 0x11FA80u;
            goto label_11fa80;
        }
    }
    ctx->pc = 0x11F990u;
    // 0x11f990: 0x8dcf0000  lw          $t7, 0x0($t6)
    ctx->pc = 0x11f990u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
    // 0x11f994: 0x39ef0002  xori        $t7, $t7, 0x2
    ctx->pc = 0x11f994u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) ^ (uint64_t)(uint16_t)2);
    // 0x11f998: 0x55e00004  bnel        $t7, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x11F998u;
    {
        const bool branch_taken_0x11f998 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x11f998) {
            ctx->pc = 0x11F99Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x11F998u;
            // 0x11f99c: 0x702d  daddu       $t6, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x11F9ACu;
            goto label_11f9ac;
        }
    }
    ctx->pc = 0x11F9A0u;
    // 0x11f9a0: 0x8dce010c  lw          $t6, 0x10C($t6)
    ctx->pc = 0x11f9a0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 268)));
    // 0x11f9a4: 0x8dcf0020  lw          $t7, 0x20($t6)
    ctx->pc = 0x11f9a4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 32)));
    // 0x11f9a8: 0x1cf7021  addu        $t6, $t6, $t7
    ctx->pc = 0x11f9a8u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
label_11f9ac:
    // 0x11f9ac: 0x11c00032  beqz        $t6, . + 4 + (0x32 << 2)
    ctx->pc = 0x11F9ACu;
    {
        const bool branch_taken_0x11f9ac = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        ctx->pc = 0x11F9B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11F9ACu;
        // 0x11f9b0: 0x240f0130  addiu       $t7, $zero, 0x130 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 304));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11f9ac) {
            ctx->pc = 0x11FA78u;
            goto label_11fa78;
        }
    }
    ctx->pc = 0x11F9B4u;
    // 0x11f9b4: 0x1af7818  mult        $t7, $t5, $t7
    ctx->pc = 0x11f9b4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 13) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 15, (int32_t)result); }
    // 0x11f9b8: 0x1cf7821  addu        $t7, $t6, $t7
    ctx->pc = 0x11f9b8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x11f9bc: 0x25f00008  addiu       $s0, $t7, 0x8
    ctx->pc = 0x11f9bcu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 15), 8));
label_11f9c0:
    // 0x11f9c0: 0xc047dba  jal         func_11F6E8
    ctx->pc = 0x11F9C0u;
    SET_GPR_U32(ctx, 31, 0x11F9C8u);
    ctx->pc = 0x11F9C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11F9C0u;
    // 0x11f9c4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11F6E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11F6E8u, 0x11F9C0u, 0x11F9C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11F9C8u;
label_11f9c8:
    // 0x11f9c8: 0x127900  sll         $t7, $s2, 4
    ctx->pc = 0x11f9c8u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 18), 4));
    // 0x11f9cc: 0x8e0d0034  lw          $t5, 0x34($s0)
    ctx->pc = 0x11f9ccu;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 52)));
    // 0x11f9d0: 0x1f07821  addu        $t7, $t7, $s0
    ctx->pc = 0x11f9d0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 16)));
    // 0x11f9d4: 0x260c0040  addiu       $t4, $s0, 0x40
    ctx->pc = 0x11f9d4u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 16), 64));
    // 0x11f9d8: 0x8dee0040  lw          $t6, 0x40($t7)
    ctx->pc = 0x11f9d8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 64)));
    // 0x11f9dc: 0x1a0502d  daddu       $t2, $t5, $zero
    ctx->pc = 0x11f9dcu;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 13) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11f9e0: 0x240b0002  addiu       $t3, $zero, 0x2
    ctx->pc = 0x11f9e0u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x11f9e4: 0x1ae8021  addu        $s0, $t5, $t6
    ctx->pc = 0x11f9e4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 13), GPR_U32(ctx, 14)));
    // 0x11f9e8: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x11f9e8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_11f9ec:
    // 0x11f9ec: 0x8d8f0000  lw          $t7, 0x0($t4)
    ctx->pc = 0x11f9ecu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 0)));
    // 0x11f9f0: 0x256bffff  addiu       $t3, $t3, -0x1
    ctx->pc = 0x11f9f0u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), 4294967295));
    // 0x11f9f4: 0x14f7821  addu        $t7, $t2, $t7
    ctx->pc = 0x11f9f4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 10), GPR_U32(ctx, 15)));
    // 0x11f9f8: 0x258c0010  addiu       $t4, $t4, 0x10
    ctx->pc = 0x11f9f8u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 16));
    // 0x11f9fc: 0xcf702a  slt         $t6, $a2, $t7
    ctx->pc = 0x11f9fcu;
    SET_GPR_U64(ctx, 14, ((int64_t)GPR_S64(ctx, 6) < (int64_t)GPR_S64(ctx, 15)) ? 1 : 0);
    // 0x11fa00: 0x561fffa  bgez        $t3, . + 4 + (-0x6 << 2)
    ctx->pc = 0x11FA00u;
    {
        const bool branch_taken_0x11fa00 = (GPR_S64(ctx, 11) >= 0);
        ctx->pc = 0x11FA04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11FA00u;
        // 0x11fa04: 0x1ee300b  movn        $a2, $t7, $t6 (Delay Slot)
        if (GPR_U64(ctx, 14) != 0) SET_GPR_VEC(ctx, 6, GPR_VEC(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11fa00) {
            ctx->pc = 0x11F9ECu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_11f9ec;
        }
    }
    ctx->pc = 0x11FA08u;
    // 0x11fa08: 0x240b0064  addiu       $t3, $zero, 0x64
    ctx->pc = 0x11fa08u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x11fa0c: 0x682d  daddu       $t5, $zero, $zero
    ctx->pc = 0x11fa0cu;
    SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11fa10: 0x20b7018  mult        $t6, $s0, $t3
    ctx->pc = 0x11fa10u;
    { int64_t result = (int64_t)GPR_S32(ctx, 16) * (int64_t)GPR_S32(ctx, 11); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 14, (int32_t)result); }
    // 0x11fa14: 0x240c0001  addiu       $t4, $zero, 0x1
    ctx->pc = 0x11fa14u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x11fa18: 0x1a6782a  slt         $t7, $t5, $a2
    ctx->pc = 0x11fa18u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 13) < (int64_t)GPR_S64(ctx, 6)) ? 1 : 0);
    // 0x11fa1c: 0x3c040035  lui         $a0, 0x35
    ctx->pc = 0x11fa1cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)53 << 16));
    // 0x11fa20: 0x18f300a  movz        $a2, $t4, $t7
    ctx->pc = 0x11fa20u;
    if (GPR_U64(ctx, 15) == 0) SET_GPR_VEC(ctx, 6, GPR_VEC(ctx, 12));
    // 0x11fa24: 0x26250001  addiu       $a1, $s1, 0x1
    ctx->pc = 0x11fa24u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x11fa28: 0x50c00001  beql        $a2, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x11FA28u;
    {
        const bool branch_taken_0x11fa28 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x11fa28) {
            ctx->pc = 0x11FA2Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x11FA28u;
            // 0x11fa2c: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x11FA30u;
            goto label_11fa30;
        }
    }
    ctx->pc = 0x11FA30u;
label_11fa30:
    // 0x11fa30: 0x1c6001a  div         $zero, $t6, $a2
    ctx->pc = 0x11fa30u;
    { int32_t divisor = GPR_S32(ctx, 6);    int32_t dividend = GPR_S32(ctx, 14);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x11fa34: 0x248478e8  addiu       $a0, $a0, 0x78E8
    ctx->pc = 0x11fa34u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 30952));
    // 0x11fa38: 0x7012  mflo        $t6
    ctx->pc = 0x11fa38u;
    SET_GPR_U64(ctx, 14, ctx->lo);
    // 0x11fa3c: 0x8012  mflo        $s0
    ctx->pc = 0x11fa3cu;
    SET_GPR_U64(ctx, 16, ctx->lo);
    // 0x11fa40: 0x1ae682a  slt         $t5, $t5, $t6
    ctx->pc = 0x11fa40u;
    SET_GPR_U64(ctx, 13, ((int64_t)GPR_S64(ctx, 13) < (int64_t)GPR_S64(ctx, 14)) ? 1 : 0);
    // 0x11fa44: 0x18d800a  movz        $s0, $t4, $t5
    ctx->pc = 0x11fa44u;
    if (GPR_U64(ctx, 13) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 12));
    // 0x11fa48: 0x2a0f0065  slti        $t7, $s0, 0x65
    ctx->pc = 0x11fa48u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)101) ? 1 : 0);
    // 0x11fa4c: 0x16f800a  movz        $s0, $t3, $t7
    ctx->pc = 0x11fa4cu;
    if (GPR_U64(ctx, 15) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 11));
    // 0x11fa50: 0xc0594ae  jal         func_1652B8
    ctx->pc = 0x11FA50u;
    SET_GPR_U32(ctx, 31, 0x11FA58u);
    ctx->pc = 0x11FA54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11FA50u;
    // 0x11fa54: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1652B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1652B8u, 0x11FA50u, 0x11FA58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11FA58u;
label_11fa58:
    // 0x11fa58: 0xae700000  sw          $s0, 0x0($s3)
    ctx->pc = 0x11fa58u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 16));
    // 0x11fa5c: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x11fa5cu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x11fa60: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x11fa60u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x11fa64: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x11fa64u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x11fa68: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x11fa68u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x11fa6c: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x11fa6cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x11fa70: 0x3e00008  jr          $ra
    ctx->pc = 0x11FA70u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x11FA74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11FA70u;
        // 0x11fa74: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x11FA70u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x11FA78u;
label_11fa78:
    // 0x11fa78: 0x1000ffd1  b           . + 4 + (-0x2F << 2)
    ctx->pc = 0x11FA78u;
    {
        const bool branch_taken_0x11fa78 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x11FA7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11FA78u;
        // 0x11fa7c: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11fa78) {
            ctx->pc = 0x11F9C0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_11f9c0;
        }
    }
    ctx->pc = 0x11FA80u;
label_11fa80:
    // 0x11fa80: 0x1000ffca  b           . + 4 + (-0x36 << 2)
    ctx->pc = 0x11FA80u;
    {
        const bool branch_taken_0x11fa80 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x11FA84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11FA80u;
        // 0x11fa84: 0x702d  daddu       $t6, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11fa80) {
            ctx->pc = 0x11F9ACu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_11f9ac;
        }
    }
    ctx->pc = 0x11FA88u;
}
