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

// Function: sub_0031B840
// Address: 0x31b840 - 0x31ba00
void sub_0031B840_0x31b840(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0031B840_0x31b840");
#endif

    switch (ctx->pc) {
        case 0x31b894u: goto label_31b894;
        case 0x31b89cu: goto label_31b89c;
        case 0x31b8a4u: goto label_31b8a4;
        case 0x31b8bcu: goto label_31b8bc;
        case 0x31b8c8u: goto label_31b8c8;
        case 0x31b8d0u: goto label_31b8d0;
        case 0x31b8e4u: goto label_31b8e4;
        case 0x31b950u: goto label_31b950;
        case 0x31b95cu: goto label_31b95c;
        case 0x31b984u: goto label_31b984;
        case 0x31b98cu: goto label_31b98c;
        case 0x31b998u: goto label_31b998;
        case 0x31b9b8u: goto label_31b9b8;
        case 0x31b9c0u: goto label_31b9c0;
        case 0x31b9ccu: goto label_31b9cc;
        case 0x31b9d4u: goto label_31b9d4;
        case 0x31b9dcu: goto label_31b9dc;
        default: break;
    }

    ctx->pc = 0x31b840u;

    // 0x31b840: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x31b840u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x31b844: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x31b844u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x31b848: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x31b848u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x31b84c: 0x24a30074  addiu       $v1, $a1, 0x74
    ctx->pc = 0x31b84cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), 116));
    // 0x31b850: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x31b850u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x31b854: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x31b854u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x31b858: 0xe7b50004  swc1        $f21, 0x4($sp)
    ctx->pc = 0x31b858u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x31b85c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x31b85cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31b860: 0xe7b40000  swc1        $f20, 0x0($sp)
    ctx->pc = 0x31b860u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x31b864: 0x90a400b8  lbu         $a0, 0xB8($a1)
    ctx->pc = 0x31b864u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 184)));
    // 0x31b868: 0x1482000e  bne         $a0, $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x31B868u;
    {
        const bool branch_taken_0x31b868 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x31B86Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31B868u;
        // 0x31b86c: 0x24b100b4  addiu       $s1, $a1, 0xB4 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 5), 180));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31b868) {
            ctx->pc = 0x31B8A4u;
            goto label_31b8a4;
        }
    }
    ctx->pc = 0x31B870u;
    // 0x31b870: 0x8c640020  lw          $a0, 0x20($v1)
    ctx->pc = 0x31b870u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
    // 0x31b874: 0x2403000a  addiu       $v1, $zero, 0xA
    ctx->pc = 0x31b874u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x31b878: 0x50830006  beql        $a0, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x31B878u;
    {
        const bool branch_taken_0x31b878 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x31b878) {
            ctx->pc = 0x31B87Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x31B878u;
            // 0x31b87c: 0x24020009  addiu       $v0, $zero, 0x9 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
            ctx->in_delay_slot = false;
            ctx->pc = 0x31B894u;
            goto label_31b894;
        }
    }
    ctx->pc = 0x31B880u;
    // 0x31b880: 0x24020008  addiu       $v0, $zero, 0x8
    ctx->pc = 0x31b880u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x31b884: 0x5082000d  beql        $a0, $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x31B884u;
    {
        const bool branch_taken_0x31b884 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x31b884) {
            ctx->pc = 0x31B888u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x31B884u;
            // 0x31b888: 0xa202003a  sb          $v0, 0x3A($s0) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 16), 58), (uint8_t)GPR_U32(ctx, 2));
            ctx->in_delay_slot = false;
            ctx->pc = 0x31B8BCu;
            goto label_31b8bc;
        }
    }
    ctx->pc = 0x31B88Cu;
    // 0x31b88c: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x31B88Cu;
    {
        const bool branch_taken_0x31b88c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x31B890u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31B88Cu;
        // 0x31b890: 0xa203003a  sb          $v1, 0x3A($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 58), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31b88c) {
            ctx->pc = 0x31B89Cu;
            goto label_31b89c;
        }
    }
    ctx->pc = 0x31B894u;
label_31b894:
    // 0x31b894: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x31B894u;
    {
        const bool branch_taken_0x31b894 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x31B898u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31B894u;
        // 0x31b898: 0xa202003a  sb          $v0, 0x3A($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 58), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31b894) {
            ctx->pc = 0x31B8BCu;
            goto label_31b8bc;
        }
    }
    ctx->pc = 0x31B89Cu;
label_31b89c:
    // 0x31b89c: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x31B89Cu;
    {
        const bool branch_taken_0x31b89c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x31B8A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31B89Cu;
        // 0x31b8a0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31b89c) {
            ctx->pc = 0x31B8C0u;
            goto label_31b8c0;
        }
    }
    ctx->pc = 0x31B8A4u;
label_31b8a4:
    // 0x31b8a4: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x31b8a4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x31b8a8: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x31b8a8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x31b8ac: 0x50450006  beql        $v0, $a1, . + 4 + (0x6 << 2)
    ctx->pc = 0x31B8ACu;
    {
        const bool branch_taken_0x31b8ac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 5));
        if (branch_taken_0x31b8ac) {
            ctx->pc = 0x31B8B0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x31B8ACu;
            // 0x31b8b0: 0xc62c000c  lwc1        $f12, 0xC($s1) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x31B8C8u;
            goto label_31b8c8;
        }
    }
    ctx->pc = 0x31B8B4u;
    // 0x31b8b4: 0x2402000a  addiu       $v0, $zero, 0xA
    ctx->pc = 0x31b8b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x31b8b8: 0xa202003a  sb          $v0, 0x3A($s0)
    ctx->pc = 0x31b8b8u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 58), (uint8_t)GPR_U32(ctx, 2));
label_31b8bc:
    // 0x31b8bc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x31b8bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_31b8c0:
    // 0x31b8c0: 0x10000046  b           . + 4 + (0x46 << 2)
    ctx->pc = 0x31B8C0u;
    {
        const bool branch_taken_0x31b8c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x31B8C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31B8C0u;
        // 0x31b8c4: 0xdfbf0030  ld          $ra, 0x30($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31b8c0) {
            ctx->pc = 0x31B9DCu;
            goto label_31b9dc;
        }
    }
    ctx->pc = 0x31B8C8u;
label_31b8c8:
    // 0x31b8c8: 0xc0bcd64  jal         func_2F3590
    ctx->pc = 0x31B8C8u;
    SET_GPR_U32(ctx, 31, 0x31B8D0u);
    ctx->pc = 0x2F3590u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F3590u, 0x31B8C8u, 0x31B8D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31B8D0u;
label_31b8d0:
    // 0x31b8d0: 0x92240004  lbu         $a0, 0x4($s1)
    ctx->pc = 0x31b8d0u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x31b8d4: 0xc62c0014  lwc1        $f12, 0x14($s1)
    ctx->pc = 0x31b8d4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x31b8d8: 0x46000546  mov.s       $f21, $f0
    ctx->pc = 0x31b8d8u;
    ctx->f[21] = FPU_MOV_S(ctx->f[0]);
    // 0x31b8dc: 0xc0bcd64  jal         func_2F3590
    ctx->pc = 0x31B8DCu;
    SET_GPR_U32(ctx, 31, 0x31B8E4u);
    ctx->pc = 0x31B8E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31B8DCu;
    // 0x31b8e0: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F3590u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F3590u, 0x31B8DCu, 0x31B8E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31B8E4u;
label_31b8e4:
    // 0x31b8e4: 0x92230021  lbu         $v1, 0x21($s1)
    ctx->pc = 0x31b8e4u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 33)));
    // 0x31b8e8: 0x2402000c  addiu       $v0, $zero, 0xC
    ctx->pc = 0x31b8e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x31b8ec: 0x10620034  beq         $v1, $v0, . + 4 + (0x34 << 2)
    ctx->pc = 0x31B8ECu;
    {
        const bool branch_taken_0x31b8ec = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x31B8F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31B8ECu;
        // 0x31b8f0: 0x46000506  mov.s       $f20, $f0 (Delay Slot)
        ctx->f[20] = FPU_MOV_S(ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x31b8ec) {
            ctx->pc = 0x31B9C0u;
            goto label_31b9c0;
        }
    }
    ctx->pc = 0x31B8F4u;
    // 0x31b8f4: 0x2402000b  addiu       $v0, $zero, 0xB
    ctx->pc = 0x31b8f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x31b8f8: 0x10620031  beq         $v1, $v0, . + 4 + (0x31 << 2)
    ctx->pc = 0x31B8F8u;
    {
        const bool branch_taken_0x31b8f8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x31b8f8) {
            ctx->pc = 0x31B9C0u;
            goto label_31b9c0;
        }
    }
    ctx->pc = 0x31B900u;
    // 0x31b900: 0x24020010  addiu       $v0, $zero, 0x10
    ctx->pc = 0x31b900u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x31b904: 0x10620024  beq         $v1, $v0, . + 4 + (0x24 << 2)
    ctx->pc = 0x31B904u;
    {
        const bool branch_taken_0x31b904 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x31b904) {
            ctx->pc = 0x31B998u;
            goto label_31b998;
        }
    }
    ctx->pc = 0x31B90Cu;
    // 0x31b90c: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x31b90cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x31b910: 0x10620021  beq         $v1, $v0, . + 4 + (0x21 << 2)
    ctx->pc = 0x31B910u;
    {
        const bool branch_taken_0x31b910 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x31b910) {
            ctx->pc = 0x31B998u;
            goto label_31b998;
        }
    }
    ctx->pc = 0x31B918u;
    // 0x31b918: 0x2402000d  addiu       $v0, $zero, 0xD
    ctx->pc = 0x31b918u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x31b91c: 0x1062001b  beq         $v1, $v0, . + 4 + (0x1B << 2)
    ctx->pc = 0x31B91Cu;
    {
        const bool branch_taken_0x31b91c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x31b91c) {
            ctx->pc = 0x31B98Cu;
            goto label_31b98c;
        }
    }
    ctx->pc = 0x31B924u;
    // 0x31b924: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x31b924u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x31b928: 0x10620018  beq         $v1, $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x31B928u;
    {
        const bool branch_taken_0x31b928 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x31b928) {
            ctx->pc = 0x31B98Cu;
            goto label_31b98c;
        }
    }
    ctx->pc = 0x31B930u;
    // 0x31b930: 0x24020007  addiu       $v0, $zero, 0x7
    ctx->pc = 0x31b930u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x31b934: 0x10620006  beq         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x31B934u;
    {
        const bool branch_taken_0x31b934 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x31b934) {
            ctx->pc = 0x31B950u;
            goto label_31b950;
        }
    }
    ctx->pc = 0x31B93Cu;
    // 0x31b93c: 0x24020008  addiu       $v0, $zero, 0x8
    ctx->pc = 0x31b93cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x31b940: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x31B940u;
    {
        const bool branch_taken_0x31b940 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x31b940) {
            ctx->pc = 0x31B950u;
            goto label_31b950;
        }
    }
    ctx->pc = 0x31B948u;
    // 0x31b948: 0x10000020  b           . + 4 + (0x20 << 2)
    ctx->pc = 0x31B948u;
    {
        const bool branch_taken_0x31b948 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x31B94Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31B948u;
        // 0x31b94c: 0x2402000a  addiu       $v0, $zero, 0xA (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31b948) {
            ctx->pc = 0x31B9CCu;
            goto label_31b9cc;
        }
    }
    ctx->pc = 0x31B950u;
label_31b950:
    // 0x31b950: 0x4600ab06  mov.s       $f12, $f21
    ctx->pc = 0x31b950u;
    ctx->f[12] = FPU_MOV_S(ctx->f[21]);
    // 0x31b954: 0xc0c913c  jal         func_3244F0
    ctx->pc = 0x31B954u;
    SET_GPR_U32(ctx, 31, 0x31B95Cu);
    ctx->pc = 0x31B958u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31B954u;
    // 0x31b958: 0x4600a346  mov.s       $f13, $f20 (Delay Slot)
    ctx->f[13] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x3244F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3244F0u, 0x31B954u, 0x31B95Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31B95Cu;
label_31b95c:
    // 0x31b95c: 0x5040001d  beql        $v0, $zero, . + 4 + (0x1D << 2)
    ctx->pc = 0x31B95Cu;
    {
        const bool branch_taken_0x31b95c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x31b95c) {
            ctx->pc = 0x31B960u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x31B95Cu;
            // 0x31b960: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
            ctx->in_delay_slot = false;
            ctx->pc = 0x31B9D4u;
            goto label_31b9d4;
        }
    }
    ctx->pc = 0x31B964u;
    // 0x31b964: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x31b964u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x31b968: 0x0  nop
    ctx->pc = 0x31b968u;
    // NOP
    // 0x31b96c: 0x4600a036  c.le.s      $f20, $f0
    ctx->pc = 0x31b96cu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x31b970: 0x45030004  bc1tl       . + 4 + (0x4 << 2)
    ctx->pc = 0x31B970u;
    {
        const bool branch_taken_0x31b970 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x31b970) {
            ctx->pc = 0x31B974u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x31B970u;
            // 0x31b974: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
            ctx->in_delay_slot = false;
            ctx->pc = 0x31B984u;
            goto label_31b984;
        }
    }
    ctx->pc = 0x31B978u;
    // 0x31b978: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x31b978u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x31b97c: 0x1000ffcf  b           . + 4 + (-0x31 << 2)
    ctx->pc = 0x31B97Cu;
    {
        const bool branch_taken_0x31b97c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x31B980u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31B97Cu;
        // 0x31b980: 0xa202003a  sb          $v0, 0x3A($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 58), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31b97c) {
            ctx->pc = 0x31B8BCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_31b8bc;
        }
    }
    ctx->pc = 0x31B984u;
label_31b984:
    // 0x31b984: 0x1000ffcd  b           . + 4 + (-0x33 << 2)
    ctx->pc = 0x31B984u;
    {
        const bool branch_taken_0x31b984 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x31B988u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31B984u;
        // 0x31b988: 0xa202003a  sb          $v0, 0x3A($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 58), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31b984) {
            ctx->pc = 0x31B8BCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_31b8bc;
        }
    }
    ctx->pc = 0x31B98Cu;
label_31b98c:
    // 0x31b98c: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x31b98cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x31b990: 0x1000ffca  b           . + 4 + (-0x36 << 2)
    ctx->pc = 0x31B990u;
    {
        const bool branch_taken_0x31b990 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x31B994u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31B990u;
        // 0x31b994: 0xa202003a  sb          $v0, 0x3A($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 58), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31b990) {
            ctx->pc = 0x31B8BCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_31b8bc;
        }
    }
    ctx->pc = 0x31B998u;
label_31b998:
    // 0x31b998: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x31b998u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x31b99c: 0x0  nop
    ctx->pc = 0x31b99cu;
    // NOP
    // 0x31b9a0: 0x4600a036  c.le.s      $f20, $f0
    ctx->pc = 0x31b9a0u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x31b9a4: 0x45030004  bc1tl       . + 4 + (0x4 << 2)
    ctx->pc = 0x31B9A4u;
    {
        const bool branch_taken_0x31b9a4 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x31b9a4) {
            ctx->pc = 0x31B9A8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x31B9A4u;
            // 0x31b9a8: 0x24020007  addiu       $v0, $zero, 0x7 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
            ctx->in_delay_slot = false;
            ctx->pc = 0x31B9B8u;
            goto label_31b9b8;
        }
    }
    ctx->pc = 0x31B9ACu;
    // 0x31b9ac: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x31b9acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x31b9b0: 0x1000ffc2  b           . + 4 + (-0x3E << 2)
    ctx->pc = 0x31B9B0u;
    {
        const bool branch_taken_0x31b9b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x31B9B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31B9B0u;
        // 0x31b9b4: 0xa202003a  sb          $v0, 0x3A($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 58), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31b9b0) {
            ctx->pc = 0x31B8BCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_31b8bc;
        }
    }
    ctx->pc = 0x31B9B8u;
label_31b9b8:
    // 0x31b9b8: 0x1000ffc0  b           . + 4 + (-0x40 << 2)
    ctx->pc = 0x31B9B8u;
    {
        const bool branch_taken_0x31b9b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x31B9BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31B9B8u;
        // 0x31b9bc: 0xa202003a  sb          $v0, 0x3A($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 58), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31b9b8) {
            ctx->pc = 0x31B8BCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_31b8bc;
        }
    }
    ctx->pc = 0x31B9C0u;
label_31b9c0:
    // 0x31b9c0: 0x24020009  addiu       $v0, $zero, 0x9
    ctx->pc = 0x31b9c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x31b9c4: 0x1000ffbd  b           . + 4 + (-0x43 << 2)
    ctx->pc = 0x31B9C4u;
    {
        const bool branch_taken_0x31b9c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x31B9C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31B9C4u;
        // 0x31b9c8: 0xa202003a  sb          $v0, 0x3A($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 58), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31b9c4) {
            ctx->pc = 0x31B8BCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_31b8bc;
        }
    }
    ctx->pc = 0x31B9CCu;
label_31b9cc:
    // 0x31b9cc: 0x1000ffbb  b           . + 4 + (-0x45 << 2)
    ctx->pc = 0x31B9CCu;
    {
        const bool branch_taken_0x31b9cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x31B9D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31B9CCu;
        // 0x31b9d0: 0xa202003a  sb          $v0, 0x3A($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 58), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31b9cc) {
            ctx->pc = 0x31B8BCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_31b8bc;
        }
    }
    ctx->pc = 0x31B9D4u;
label_31b9d4:
    // 0x31b9d4: 0x1000ffb9  b           . + 4 + (-0x47 << 2)
    ctx->pc = 0x31B9D4u;
    {
        const bool branch_taken_0x31b9d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x31B9D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31B9D4u;
        // 0x31b9d8: 0xa202003a  sb          $v0, 0x3A($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 58), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31b9d4) {
            ctx->pc = 0x31B8BCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_31b8bc;
        }
    }
    ctx->pc = 0x31B9DCu;
label_31b9dc:
    // 0x31b9dc: 0xc7b50004  lwc1        $f21, 0x4($sp)
    ctx->pc = 0x31b9dcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x31b9e0: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x31b9e0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x31b9e4: 0xc7b40000  lwc1        $f20, 0x0($sp)
    ctx->pc = 0x31b9e4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x31b9e8: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x31b9e8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x31b9ec: 0x3e00008  jr          $ra
    ctx->pc = 0x31B9ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x31B9F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31B9ECu;
        // 0x31b9f0: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x31B9ECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x31B9F4u;
    // 0x31b9f4: 0x0  nop
    ctx->pc = 0x31b9f4u;
    // NOP
    // 0x31b9f8: 0x0  nop
    ctx->pc = 0x31b9f8u;
    // NOP
    // 0x31b9fc: 0x0  nop
    ctx->pc = 0x31b9fcu;
    // NOP
    ctx->pc = 0x31ba00u;
}
