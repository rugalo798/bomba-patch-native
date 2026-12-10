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

// Function: sub_001450A0
// Address: 0x1450a0 - 0x145230
void sub_001450A0_0x1450a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001450A0_0x1450a0");
#endif

    switch (ctx->pc) {
        case 0x1450b8u: goto label_1450b8;
        case 0x1450d0u: goto label_1450d0;
        case 0x1450e8u: goto label_1450e8;
        case 0x145198u: goto label_145198;
        case 0x1451a8u: goto label_1451a8;
        case 0x145204u: goto label_145204;
        case 0x145218u: goto label_145218;
        default: break;
    }

    ctx->pc = 0x1450a0u;

    // 0x1450a0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1450a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x1450a4: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x1450a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x1450a8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1450a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1450ac: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x1450acu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1450b0: 0xc050c64  jal         func_143190
    ctx->pc = 0x1450B0u;
    SET_GPR_U32(ctx, 31, 0x1450B8u);
    ctx->pc = 0x1450B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1450B0u;
    // 0x1450b4: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x143190u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x143190u, 0x1450B0u, 0x1450B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1450B8u;
label_1450b8:
    // 0x1450b8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1450b8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1450bc: 0x16000057  bnez        $s0, . + 4 + (0x57 << 2)
    ctx->pc = 0x1450BCu;
    {
        const bool branch_taken_0x1450bc = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x1450bc) {
            ctx->pc = 0x14521Cu;
            goto label_14521c;
        }
    }
    ctx->pc = 0x1450C4u;
    // 0x1450c4: 0x16200034  bnez        $s1, . + 4 + (0x34 << 2)
    ctx->pc = 0x1450C4u;
    {
        const bool branch_taken_0x1450c4 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        if (branch_taken_0x1450c4) {
            ctx->pc = 0x145198u;
            goto label_145198;
        }
    }
    ctx->pc = 0x1450CCu;
    // 0x1450cc: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x1450ccu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1450d0:
    // 0x1450d0: 0x10e00051  beqz        $a3, . + 4 + (0x51 << 2)
    ctx->pc = 0x1450D0u;
    {
        const bool branch_taken_0x1450d0 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        if (branch_taken_0x1450d0) {
            ctx->pc = 0x145218u;
            goto label_145218;
        }
    }
    ctx->pc = 0x1450D8u;
    // 0x1450d8: 0x84e20014  lh          $v0, 0x14($a3)
    ctx->pc = 0x1450d8u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 7), 20)));
    // 0x1450dc: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1450dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1450e0: 0xc050250  jal         func_140940
    ctx->pc = 0x1450E0u;
    SET_GPR_U32(ctx, 31, 0x1450E8u);
    ctx->pc = 0x1450E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1450E0u;
    // 0x1450e4: 0x28ac0  sll         $s1, $v0, 11 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)SLL32(GPR_U32(ctx, 2), 11));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140940u, 0x1450E0u, 0x1450E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1450E8u;
label_1450e8:
    // 0x1450e8: 0x90430018  lbu         $v1, 0x18($v0)
    ctx->pc = 0x1450e8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 24)));
    // 0x1450ec: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x1450ecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x1450f0: 0x4610003  bgez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x1450F0u;
    {
        const bool branch_taken_0x1450f0 = (GPR_S64(ctx, 3) >= 0);
        ctx->pc = 0x1450F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1450F0u;
        // 0x1450f4: 0x32043  sra         $a0, $v1, 1 (Delay Slot)
        SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 3), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1450f0) {
            ctx->pc = 0x145100u;
            goto label_145100;
        }
    }
    ctx->pc = 0x1450F8u;
    // 0x1450f8: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x1450f8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x1450fc: 0x32043  sra         $a0, $v1, 1
    ctx->pc = 0x1450fcu;
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 3), 1));
label_145100:
    // 0x145100: 0x6210003  bgez        $s1, . + 4 + (0x3 << 2)
    ctx->pc = 0x145100u;
    {
        const bool branch_taken_0x145100 = (GPR_S64(ctx, 17) >= 0);
        ctx->pc = 0x145104u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x145100u;
        // 0x145104: 0x114183  sra         $t0, $s1, 6 (Delay Slot)
        SET_GPR_S32(ctx, 8, SRA32(GPR_S32(ctx, 17), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x145100) {
            ctx->pc = 0x145110u;
            goto label_145110;
        }
    }
    ctx->pc = 0x145108u;
    // 0x145108: 0x2623003f  addiu       $v1, $s1, 0x3F
    ctx->pc = 0x145108u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), 63));
    // 0x14510c: 0x34183  sra         $t0, $v1, 6
    ctx->pc = 0x14510cu;
    SET_GPR_S32(ctx, 8, SRA32(GPR_S32(ctx, 3), 6));
label_145110:
    // 0x145110: 0x94460030  lhu         $a2, 0x30($v0)
    ctx->pc = 0x145110u;
    SET_GPR_ZE32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 48)));
    // 0x145114: 0x42b80  sll         $a1, $a0, 14
    ctx->pc = 0x145114u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 4), 14));
    // 0x145118: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x145118u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x14511c: 0x41843  sra         $v1, $a0, 1
    ctx->pc = 0x14511cu;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 4), 1));
    // 0x145120: 0x1063021  addu        $a2, $t0, $a2
    ctx->pc = 0x145120u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 6)));
    // 0x145124: 0xc52825  or          $a1, $a2, $a1
    ctx->pc = 0x145124u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 6) | GPR_U64(ctx, 5));
    // 0x145128: 0x5283c  dsll32      $a1, $a1, 0
    ctx->pc = 0x145128u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) << (32 + 0));
    // 0x14512c: 0x5283f  dsra32      $a1, $a1, 0
    ctx->pc = 0x14512cu;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 0));
    // 0x145130: 0x4810003  bgez        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x145130u;
    {
        const bool branch_taken_0x145130 = (GPR_S64(ctx, 4) >= 0);
        ctx->pc = 0x145134u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x145130u;
        // 0x145134: 0x2053825  or          $a3, $s0, $a1 (Delay Slot)
        SET_GPR_U64(ctx, 7, GPR_U64(ctx, 16) | GPR_U64(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x145130) {
            ctx->pc = 0x145140u;
            goto label_145140;
        }
    }
    ctx->pc = 0x145138u;
    // 0x145138: 0x24830001  addiu       $v1, $a0, 0x1
    ctx->pc = 0x145138u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x14513c: 0x31843  sra         $v1, $v1, 1
    ctx->pc = 0x14513cu;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 1));
label_145140:
    // 0x145140: 0x94460032  lhu         $a2, 0x32($v0)
    ctx->pc = 0x145140u;
    SET_GPR_ZE32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 50)));
    // 0x145144: 0x32b80  sll         $a1, $v1, 14
    ctx->pc = 0x145144u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 3), 14));
    // 0x145148: 0x24640001  addiu       $a0, $v1, 0x1
    ctx->pc = 0x145148u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x14514c: 0x41843  sra         $v1, $a0, 1
    ctx->pc = 0x14514cu;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 4), 1));
    // 0x145150: 0x1063021  addu        $a2, $t0, $a2
    ctx->pc = 0x145150u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 6)));
    // 0x145154: 0xc52825  or          $a1, $a2, $a1
    ctx->pc = 0x145154u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 6) | GPR_U64(ctx, 5));
    // 0x145158: 0x5283c  dsll32      $a1, $a1, 0
    ctx->pc = 0x145158u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) << (32 + 0));
    // 0x14515c: 0x5283f  dsra32      $a1, $a1, 0
    ctx->pc = 0x14515cu;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 0));
    // 0x145160: 0x52d38  dsll        $a1, $a1, 20
    ctx->pc = 0x145160u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) << 20);
    // 0x145164: 0x4810003  bgez        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x145164u;
    {
        const bool branch_taken_0x145164 = (GPR_S64(ctx, 4) >= 0);
        ctx->pc = 0x145168u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x145164u;
        // 0x145168: 0xe52825  or          $a1, $a3, $a1 (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 7) | GPR_U64(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x145164) {
            ctx->pc = 0x145174u;
            goto label_145174;
        }
    }
    ctx->pc = 0x14516Cu;
    // 0x14516c: 0x24830001  addiu       $v1, $a0, 0x1
    ctx->pc = 0x14516cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x145170: 0x31843  sra         $v1, $v1, 1
    ctx->pc = 0x145170u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 1));
label_145174:
    // 0x145174: 0x94420034  lhu         $v0, 0x34($v0)
    ctx->pc = 0x145174u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 52)));
    // 0x145178: 0x31b80  sll         $v1, $v1, 14
    ctx->pc = 0x145178u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 14));
    // 0x14517c: 0x1021021  addu        $v0, $t0, $v0
    ctx->pc = 0x14517cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 2)));
    // 0x145180: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x145180u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x145184: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x145184u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x145188: 0x2103f  dsra32      $v0, $v0, 0
    ctx->pc = 0x145188u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 0));
    // 0x14518c: 0x2123c  dsll32      $v0, $v0, 8
    ctx->pc = 0x14518cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 8));
    // 0x145190: 0x10000022  b           . + 4 + (0x22 << 2)
    ctx->pc = 0x145190u;
    {
        const bool branch_taken_0x145190 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x145194u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x145190u;
        // 0x145194: 0xa21025  or          $v0, $a1, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) | GPR_U64(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x145190) {
            ctx->pc = 0x14521Cu;
            goto label_14521c;
        }
    }
    ctx->pc = 0x145198u;
label_145198:
    // 0x145198: 0x3c02004f  lui         $v0, 0x4F
    ctx->pc = 0x145198u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)79 << 16));
    // 0x14519c: 0x3c03004f  lui         $v1, 0x4F
    ctx->pc = 0x14519cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)79 << 16));
    // 0x1451a0: 0x8c47a8bc  lw          $a3, -0x5744($v0)
    ctx->pc = 0x1451a0u;
    SET_GPR_S32(ctx, 7, (int32_t)FAST_READ32(0x4EA8BCu));
    // 0x1451a4: 0xac71a8c0  sw          $s1, -0x5740($v1)
    ctx->pc = 0x1451a4u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 17)); ps2TraceGuestWrite(rdram, 0x4EA8C0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x4EA8C0u, _value); } while (0);
label_1451a8:
    // 0x1451a8: 0x8ce20010  lw          $v0, 0x10($a3)
    ctx->pc = 0x1451a8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 16)));
    // 0x1451ac: 0x14510015  bne         $v0, $s1, . + 4 + (0x15 << 2)
    ctx->pc = 0x1451ACu;
    {
        const bool branch_taken_0x1451ac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 17));
        if (branch_taken_0x1451ac) {
            ctx->pc = 0x145204u;
            goto label_145204;
        }
    }
    ctx->pc = 0x1451B4u;
    // 0x1451b4: 0x3c06004f  lui         $a2, 0x4F
    ctx->pc = 0x1451b4u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)79 << 16));
    // 0x1451b8: 0x24c6a8b0  addiu       $a2, $a2, -0x5750
    ctx->pc = 0x1451b8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294944944));
    // 0x1451bc: 0x10e60014  beq         $a3, $a2, . + 4 + (0x14 << 2)
    ctx->pc = 0x1451BCu;
    {
        const bool branch_taken_0x1451bc = (GPR_U64(ctx, 7) == GPR_U64(ctx, 6));
        if (branch_taken_0x1451bc) {
            ctx->pc = 0x145210u;
            goto label_145210;
        }
    }
    ctx->pc = 0x1451C4u;
    // 0x1451c4: 0x8ce50008  lw          $a1, 0x8($a3)
    ctx->pc = 0x1451c4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 8)));
    // 0x1451c8: 0x10a6ffc1  beq         $a1, $a2, . + 4 + (-0x3F << 2)
    ctx->pc = 0x1451C8u;
    {
        const bool branch_taken_0x1451c8 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 6));
        if (branch_taken_0x1451c8) {
            ctx->pc = 0x1450D0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1450d0;
        }
    }
    ctx->pc = 0x1451D0u;
    // 0x1451d0: 0x8ce4000c  lw          $a0, 0xC($a3)
    ctx->pc = 0x1451d0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 12)));
    // 0x1451d4: 0x3c03004f  lui         $v1, 0x4F
    ctx->pc = 0x1451d4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)79 << 16));
    // 0x1451d8: 0x3c02004f  lui         $v0, 0x4F
    ctx->pc = 0x1451d8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)79 << 16));
    // 0x1451dc: 0xaca4000c  sw          $a0, 0xC($a1)
    ctx->pc = 0x1451dcu;
    WRITE32(ADD32(GPR_U32(ctx, 5), 12), GPR_U32(ctx, 4));
    // 0x1451e0: 0xac850008  sw          $a1, 0x8($a0)
    ctx->pc = 0x1451e0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 5));
    // 0x1451e4: 0x8c63a8bc  lw          $v1, -0x5744($v1)
    ctx->pc = 0x1451e4u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x4EA8BCu));
    // 0x1451e8: 0xace3000c  sw          $v1, 0xC($a3)
    ctx->pc = 0x1451e8u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 12), GPR_U32(ctx, 3));
    // 0x1451ec: 0x8ce3000c  lw          $v1, 0xC($a3)
    ctx->pc = 0x1451ecu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 12)));
    // 0x1451f0: 0xac670008  sw          $a3, 0x8($v1)
    ctx->pc = 0x1451f0u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 8), GPR_U32(ctx, 7));
    // 0x1451f4: 0xace60008  sw          $a2, 0x8($a3)
    ctx->pc = 0x1451f4u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 8), GPR_U32(ctx, 6));
    // 0x1451f8: 0xac47a8bc  sw          $a3, -0x5744($v0)
    ctx->pc = 0x1451f8u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 7)); ps2TraceGuestWrite(rdram, 0x4EA8BCu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x4EA8BCu, _value); } while (0);
    // 0x1451fc: 0x1000ffb4  b           . + 4 + (-0x4C << 2)
    ctx->pc = 0x1451FCu;
    {
        const bool branch_taken_0x1451fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1451fc) {
            ctx->pc = 0x1450D0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1450d0;
        }
    }
    ctx->pc = 0x145204u;
label_145204:
    // 0x145204: 0x1000ffe8  b           . + 4 + (-0x18 << 2)
    ctx->pc = 0x145204u;
    {
        const bool branch_taken_0x145204 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x145208u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x145204u;
        // 0x145208: 0x8ce7000c  lw          $a3, 0xC($a3) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 12)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x145204) {
            ctx->pc = 0x1451A8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1451a8;
        }
    }
    ctx->pc = 0x14520Cu;
    // 0x14520c: 0x0  nop
    ctx->pc = 0x14520cu;
    // NOP
label_145210:
    // 0x145210: 0x1000ffaf  b           . + 4 + (-0x51 << 2)
    ctx->pc = 0x145210u;
    {
        const bool branch_taken_0x145210 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x145214u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x145210u;
        // 0x145214: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x145210) {
            ctx->pc = 0x1450D0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1450d0;
        }
    }
    ctx->pc = 0x145218u;
label_145218:
    // 0x145218: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x145218u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_14521c:
    // 0x14521c: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x14521cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x145220: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x145220u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x145224: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x145224u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x145228: 0x3e00008  jr          $ra
    ctx->pc = 0x145228u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x14522Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x145228u;
        // 0x14522c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x145228u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x145230u;
}
