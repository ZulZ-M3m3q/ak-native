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

// Function: sub_00115E48
// Address: 0x115e48 - 0x115fa8
void sub_00115E48_0x115e48(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00115E48_0x115e48");
#endif

    switch (ctx->pc) {
        case 0x115e7cu: goto label_115e7c;
        case 0x115eecu: goto label_115eec;
        case 0x115f04u: goto label_115f04;
        case 0x115f4cu: goto label_115f4c;
        case 0x115f90u: goto label_115f90;
        default: break;
    }

    ctx->pc = 0x115e48u;

    // 0x115e48: 0x240f053c  addiu       $t7, $zero, 0x53C
    ctx->pc = 0x115e48u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1340));
    // 0x115e4c: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x115e4cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x115e50: 0xaf7818  mult        $t7, $a1, $t7
    ctx->pc = 0x115e50u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 15, (int32_t)result); }
    // 0x115e54: 0xffb10018  sd          $s1, 0x18($sp)
    ctx->pc = 0x115e54u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 17));
    // 0x115e58: 0xffb00010  sd          $s0, 0x10($sp)
    ctx->pc = 0x115e58u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 16));
    // 0x115e5c: 0x602d  daddu       $t4, $zero, $zero
    ctx->pc = 0x115e5cu;
    SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x115e60: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x115e60u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x115e64: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x115e64u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x115e68: 0x24090064  addiu       $t1, $zero, 0x64
    ctx->pc = 0x115e68u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x115e6c: 0x24080064  addiu       $t0, $zero, 0x64
    ctx->pc = 0x115e6cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x115e70: 0x8f7821  addu        $t7, $a0, $t7
    ctx->pc = 0x115e70u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 15)));
    // 0x115e74: 0x25ea00c0  addiu       $t2, $t7, 0xC0
    ctx->pc = 0x115e74u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 15), 192));
    // 0x115e78: 0xc7080  sll         $t6, $t4, 2
    ctx->pc = 0x115e78u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 12), 2));
label_115e7c:
    // 0x115e7c: 0x1ca6821  addu        $t5, $t6, $t2
    ctx->pc = 0x115e7cu;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 10)));
    // 0x115e80: 0x1dd5821  addu        $t3, $t6, $sp
    ctx->pc = 0x115e80u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 29)));
    // 0x115e84: 0x8daf0220  lw          $t7, 0x220($t5)
    ctx->pc = 0x115e84u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 544)));
    // 0x115e88: 0x1e96818  mult        $t5, $t7, $t1
    ctx->pc = 0x115e88u;
    { int64_t result = (int64_t)GPR_S32(ctx, 15) * (int64_t)GPR_S32(ctx, 9); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 13, (int32_t)result); }
    // 0x115e8c: 0x11a0000c  beqz        $t5, . + 4 + (0xC << 2)
    ctx->pc = 0x115E8Cu;
    {
        const bool branch_taken_0x115e8c = (GPR_U64(ctx, 13) == GPR_U64(ctx, 0));
        ctx->pc = 0x115E90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x115E8Cu;
        // 0x115e90: 0xad6d0000  sw          $t5, 0x0($t3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 11), 0), GPR_U32(ctx, 13));
        ctx->in_delay_slot = false;
        if (branch_taken_0x115e8c) {
            ctx->pc = 0x115EC0u;
            goto label_115ec0;
        }
    }
    ctx->pc = 0x115E94u;
    // 0x115e94: 0x8d4f025c  lw          $t7, 0x25C($t2)
    ctx->pc = 0x115e94u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 604)));
    // 0x115e98: 0x558f000a  bnel        $t4, $t7, . + 4 + (0xA << 2)
    ctx->pc = 0x115E98u;
    {
        const bool branch_taken_0x115e98 = (GPR_U64(ctx, 12) != GPR_U64(ctx, 15));
        if (branch_taken_0x115e98) {
            ctx->pc = 0x115E9Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x115E98u;
            // 0x115e9c: 0x258c0001  addiu       $t4, $t4, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x115EC4u;
            goto label_115ec4;
        }
    }
    ctx->pc = 0x115EA0u;
    // 0x115ea0: 0x8c8e000c  lw          $t6, 0xC($a0)
    ctx->pc = 0x115ea0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x115ea4: 0x51000001  beql        $t0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x115EA4u;
    {
        const bool branch_taken_0x115ea4 = (GPR_U64(ctx, 8) == GPR_U64(ctx, 0));
        if (branch_taken_0x115ea4) {
            ctx->pc = 0x115EA8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x115EA4u;
            // 0x115ea8: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x115EACu;
            goto label_115eac;
        }
    }
    ctx->pc = 0x115EACu;
label_115eac:
    // 0x115eac: 0x8dcf05d8  lw          $t7, 0x5D8($t6)
    ctx->pc = 0x115eacu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 1496)));
    // 0x115eb0: 0x1af7818  mult        $t7, $t5, $t7
    ctx->pc = 0x115eb0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 13) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 15, (int32_t)result); }
    // 0x115eb4: 0x1e9001a  div         $zero, $t7, $t1
    ctx->pc = 0x115eb4u;
    { int32_t divisor = GPR_S32(ctx, 9);    int32_t dividend = GPR_S32(ctx, 15);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x115eb8: 0x7812  mflo        $t7
    ctx->pc = 0x115eb8u;
    SET_GPR_U64(ctx, 15, ctx->lo);
    // 0x115ebc: 0xad6f0000  sw          $t7, 0x0($t3)
    ctx->pc = 0x115ebcu;
    WRITE32(ADD32(GPR_U32(ctx, 11), 0), GPR_U32(ctx, 15));
label_115ec0:
    // 0x115ec0: 0x258c0001  addiu       $t4, $t4, 0x1
    ctx->pc = 0x115ec0u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 1));
label_115ec4:
    // 0x115ec4: 0x298f0003  slti        $t7, $t4, 0x3
    ctx->pc = 0x115ec4u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 12) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x115ec8: 0x55e0ffec  bnel        $t7, $zero, . + 4 + (-0x14 << 2)
    ctx->pc = 0x115EC8u;
    {
        const bool branch_taken_0x115ec8 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x115ec8) {
            ctx->pc = 0x115ECCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x115EC8u;
            // 0x115ecc: 0xc7080  sll         $t6, $t4, 2 (Delay Slot)
            SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 12), 2));
            ctx->in_delay_slot = false;
            ctx->pc = 0x115E7Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_115e7c;
        }
    }
    ctx->pc = 0x115ED0u;
    // 0x115ed0: 0x8fa60000  lw          $a2, 0x0($sp)
    ctx->pc = 0x115ed0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x115ed4: 0x3c040035  lui         $a0, 0x35
    ctx->pc = 0x115ed4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)53 << 16));
    // 0x115ed8: 0x8fa70004  lw          $a3, 0x4($sp)
    ctx->pc = 0x115ed8u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x115edc: 0x24845e08  addiu       $a0, $a0, 0x5E08
    ctx->pc = 0x115edcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 24072));
    // 0x115ee0: 0x8fa80008  lw          $t0, 0x8($sp)
    ctx->pc = 0x115ee0u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x115ee4: 0xc0594ae  jal         func_1652B8
    ctx->pc = 0x115EE4u;
    SET_GPR_U32(ctx, 31, 0x115EECu);
    ctx->pc = 0x115EE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x115EE4u;
    // 0x115ee8: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1652B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1652B8u, 0x115EE4u, 0x115EECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x115EECu;
label_115eec:
    // 0x115eec: 0x8fae0004  lw          $t6, 0x4($sp)
    ctx->pc = 0x115eecu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x115ef0: 0x8faf0000  lw          $t7, 0x0($sp)
    ctx->pc = 0x115ef0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x115ef4: 0x8fad0008  lw          $t5, 0x8($sp)
    ctx->pc = 0x115ef4u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x115ef8: 0x1ee7821  addu        $t7, $t7, $t6
    ctx->pc = 0x115ef8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
    // 0x115efc: 0xc068336  jal         func_1A0CD8
    ctx->pc = 0x115EFCu;
    SET_GPR_U32(ctx, 31, 0x115F04u);
    ctx->pc = 0x115F00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x115EFCu;
    // 0x115f00: 0x1ed8021  addu        $s0, $t7, $t5 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 13)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A0CD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A0CD8u, 0x115EFCu, 0x115F04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x115F04u;
label_115f04:
    // 0x115f04: 0x3c0f00ff  lui         $t7, 0xFF
    ctx->pc = 0x115f04u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)255 << 16));
    // 0x115f08: 0x44900800  mtc1        $s0, $f1
    ctx->pc = 0x115f08u;
    { uint32_t bits = GPR_U32(ctx, 16); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x115f0c: 0x35efffff  ori         $t7, $t7, 0xFFFF
    ctx->pc = 0x115f0cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)65535);
    // 0x115f10: 0x602d  daddu       $t4, $zero, $zero
    ctx->pc = 0x115f10u;
    SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x115f14: 0x4f1024  and         $v0, $v0, $t7
    ctx->pc = 0x115f14u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 15));
    // 0x115f18: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x115f18u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x115f1c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x115f1cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x115f20: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x115f20u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x115f24: 0x25efa0d0  addiu       $t7, $t7, -0x5F30
    ctx->pc = 0x115f24u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294942928));
    // 0x115f28: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x115f28u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x115f2c: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x115f2cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x115f30: 0x3a0702d  daddu       $t6, $sp, $zero
    ctx->pc = 0x115f30u;
    SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x115f34: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x115f34u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x115f38: 0xc5e10000  lwc1        $f1, 0x0($t7)
    ctx->pc = 0x115f38u;
    { uint32_t bits = FAST_READ32(0x37A0D0u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x115f3c: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x115f3cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x115f40: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x115f40u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x115f44: 0x440d0800  mfc1        $t5, $f1
    ctx->pc = 0x115f44u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 13, bits); }
    // 0x115f48: 0x8dcf0000  lw          $t7, 0x0($t6)
    ctx->pc = 0x115f48u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
label_115f4c:
    // 0x115f4c: 0x11e00005  beqz        $t7, . + 4 + (0x5 << 2)
    ctx->pc = 0x115F4Cu;
    {
        const bool branch_taken_0x115f4c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x115F50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x115F4Cu;
        // 0x115f50: 0x25ce0004  addiu       $t6, $t6, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x115f4c) {
            ctx->pc = 0x115F64u;
            goto label_115f64;
        }
    }
    ctx->pc = 0x115F54u;
    // 0x115f54: 0x20f8021  addu        $s0, $s0, $t7
    ctx->pc = 0x115f54u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 15)));
    // 0x115f58: 0x1b0782a  slt         $t7, $t5, $s0
    ctx->pc = 0x115f58u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 13) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x115f5c: 0x15e0000d  bnez        $t7, . + 4 + (0xD << 2)
    ctx->pc = 0x115F5Cu;
    {
        const bool branch_taken_0x115f5c = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x115F60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x115F5Cu;
        // 0x115f60: 0x180102d  daddu       $v0, $t4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 12) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x115f5c) {
            ctx->pc = 0x115F94u;
            goto label_115f94;
        }
    }
    ctx->pc = 0x115F64u;
label_115f64:
    // 0x115f64: 0x258c0001  addiu       $t4, $t4, 0x1
    ctx->pc = 0x115f64u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 1));
    // 0x115f68: 0x298f0003  slti        $t7, $t4, 0x3
    ctx->pc = 0x115f68u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 12) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x115f6c: 0x55e0fff7  bnel        $t7, $zero, . + 4 + (-0x9 << 2)
    ctx->pc = 0x115F6Cu;
    {
        const bool branch_taken_0x115f6c = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x115f6c) {
            ctx->pc = 0x115F70u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x115F6Cu;
            // 0x115f70: 0x8dcf0000  lw          $t7, 0x0($t6) (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x115F4Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_115f4c;
        }
    }
    ctx->pc = 0x115F74u;
    // 0x115f74: 0x3c040035  lui         $a0, 0x35
    ctx->pc = 0x115f74u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)53 << 16));
    // 0x115f78: 0x3c060035  lui         $a2, 0x35
    ctx->pc = 0x115f78u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)53 << 16));
    // 0x115f7c: 0x24845e30  addiu       $a0, $a0, 0x5E30
    ctx->pc = 0x115f7cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 24112));
    // 0x115f80: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x115f80u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x115f84: 0x24c65e78  addiu       $a2, $a2, 0x5E78
    ctx->pc = 0x115f84u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 24184));
    // 0x115f88: 0xc0594ae  jal         func_1652B8
    ctx->pc = 0x115F88u;
    SET_GPR_U32(ctx, 31, 0x115F90u);
    ctx->pc = 0x115F8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x115F88u;
    // 0x115f8c: 0x24070903  addiu       $a3, $zero, 0x903 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 2307));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1652B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1652B8u, 0x115F88u, 0x115F90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x115F90u;
label_115f90:
    // 0x115f90: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x115f90u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_115f94:
    // 0x115f94: 0xdfb00010  ld          $s0, 0x10($sp)
    ctx->pc = 0x115f94u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x115f98: 0xdfb10018  ld          $s1, 0x18($sp)
    ctx->pc = 0x115f98u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x115f9c: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x115f9cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x115fa0: 0x3e00008  jr          $ra
    ctx->pc = 0x115FA0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x115FA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x115FA0u;
        // 0x115fa4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x115FA0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x115FA8u;
}
