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

// Function: sub_00142EB0
// Address: 0x142eb0 - 0x143070
void sub_00142EB0_0x142eb0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00142EB0_0x142eb0");
#endif

    ctx->pc = 0x142eb0u;

    // 0x142eb0: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x142eb0u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x142eb4: 0x3c030036  lui         $v1, 0x36
    ctx->pc = 0x142eb4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)54 << 16));
    // 0x142eb8: 0x93880  sll         $a3, $t1, 2
    ctx->pc = 0x142eb8u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 9), 2));
    // 0x142ebc: 0x24638ff0  addiu       $v1, $v1, -0x7010
    ctx->pc = 0x142ebcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294938608));
    // 0x142ec0: 0xe93821  addu        $a3, $a3, $t1
    ctx->pc = 0x142ec0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 9)));
    // 0x142ec4: 0x90a80068  lbu         $t0, 0x68($a1)
    ctx->pc = 0x142ec4u;
    SET_GPR_ZE32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 104)));
    // 0x142ec8: 0x73880  sll         $a3, $a3, 2
    ctx->pc = 0x142ec8u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 7), 2));
    // 0x142ecc: 0x24a60010  addiu       $a2, $a1, 0x10
    ctx->pc = 0x142eccu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 5), 16));
    // 0x142ed0: 0x671821  addu        $v1, $v1, $a3
    ctx->pc = 0x142ed0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 7)));
    // 0x142ed4: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x142ed4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x142ed8: 0x1035018  mult        $t2, $t0, $v1
    ctx->pc = 0x142ed8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 8) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 10, (int32_t)result); }
    // 0x142edc: 0x43900  sll         $a3, $a0, 4
    ctx->pc = 0x142edcu;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 4), 4));
    // 0x142ee0: 0xe42021  addu        $a0, $a3, $a0
    ctx->pc = 0x142ee0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
    // 0x142ee4: 0x90a70028  lbu         $a3, 0x28($a1)
    ctx->pc = 0x142ee4u;
    SET_GPR_ZE32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 40)));
    // 0x142ee8: 0x91940  sll         $v1, $t1, 5
    ctx->pc = 0x142ee8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 9), 5));
    // 0x142eec: 0x3c08004f  lui         $t0, 0x4F
    ctx->pc = 0x142eecu;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)79 << 16));
    // 0x142ef0: 0x44880  sll         $t1, $a0, 2
    ctx->pc = 0x142ef0u;
    SET_GPR_S32(ctx, 9, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x142ef4: 0x2508a83c  addiu       $t0, $t0, -0x57C4
    ctx->pc = 0x142ef4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 4294944828));
    // 0x142ef8: 0x1094021  addu        $t0, $t0, $t1
    ctx->pc = 0x142ef8u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 9)));
    // 0x142efc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x142efcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x142f00: 0x681821  addu        $v1, $v1, $t0
    ctx->pc = 0x142f00u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 8)));
    // 0x142f04: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x142f04u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x142f08: 0x6a4021  addu        $t0, $v1, $t2
    ctx->pc = 0x142f08u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 10)));
    // 0x142f0c: 0x5010003  bgez        $t0, . + 4 + (0x3 << 2)
    ctx->pc = 0x142F0Cu;
    {
        const bool branch_taken_0x142f0c = (GPR_S64(ctx, 8) >= 0);
        ctx->pc = 0x142F10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x142F0Cu;
        // 0x142f10: 0x81983  sra         $v1, $t0, 6 (Delay Slot)
        SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 8), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x142f0c) {
            ctx->pc = 0x142F1Cu;
            goto label_142f1c;
        }
    }
    ctx->pc = 0x142F14u;
    // 0x142f14: 0x2503003f  addiu       $v1, $t0, 0x3F
    ctx->pc = 0x142f14u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 8), 63));
    // 0x142f18: 0x31983  sra         $v1, $v1, 6
    ctx->pc = 0x142f18u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 6));
label_142f1c:
    // 0x142f1c: 0x94c90030  lhu         $t1, 0x30($a2)
    ctx->pc = 0x142f1cu;
    SET_GPR_ZE32(ctx, 9, (uint16_t)READ16(ADD32(GPR_U32(ctx, 6), 48)));
    // 0x142f20: 0x24e70001  addiu       $a3, $a3, 0x1
    ctx->pc = 0x142f20u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x142f24: 0x74043  sra         $t0, $a3, 1
    ctx->pc = 0x142f24u;
    SET_GPR_S32(ctx, 8, SRA32(GPR_S32(ctx, 7), 1));
    // 0x142f28: 0x4e10003  bgez        $a3, . + 4 + (0x3 << 2)
    ctx->pc = 0x142F28u;
    {
        const bool branch_taken_0x142f28 = (GPR_S64(ctx, 7) >= 0);
        ctx->pc = 0x142F2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x142F28u;
        // 0x142f2c: 0x694821  addu        $t1, $v1, $t1 (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 9)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x142f28) {
            ctx->pc = 0x142F38u;
            goto label_142f38;
        }
    }
    ctx->pc = 0x142F30u;
    // 0x142f30: 0x24e70001  addiu       $a3, $a3, 0x1
    ctx->pc = 0x142f30u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x142f34: 0x74043  sra         $t0, $a3, 1
    ctx->pc = 0x142f34u;
    SET_GPR_S32(ctx, 8, SRA32(GPR_S32(ctx, 7), 1));
label_142f38:
    // 0x142f38: 0x83b80  sll         $a3, $t0, 14
    ctx->pc = 0x142f38u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 8), 14));
    // 0x142f3c: 0x1273825  or          $a3, $t1, $a3
    ctx->pc = 0x142f3cu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 9) | GPR_U64(ctx, 7));
    // 0x142f40: 0x25080001  addiu       $t0, $t0, 0x1
    ctx->pc = 0x142f40u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 1));
    // 0x142f44: 0x94c90032  lhu         $t1, 0x32($a2)
    ctx->pc = 0x142f44u;
    SET_GPR_ZE32(ctx, 9, (uint16_t)READ16(ADD32(GPR_U32(ctx, 6), 50)));
    // 0x142f48: 0x7503c  dsll32      $t2, $a3, 0
    ctx->pc = 0x142f48u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 7) << (32 + 0));
    // 0x142f4c: 0xa503f  dsra32      $t2, $t2, 0
    ctx->pc = 0x142f4cu;
    SET_GPR_S64(ctx, 10, GPR_S64(ctx, 10) >> (32 + 0));
    // 0x142f50: 0x83843  sra         $a3, $t0, 1
    ctx->pc = 0x142f50u;
    SET_GPR_S32(ctx, 7, SRA32(GPR_S32(ctx, 8), 1));
    // 0x142f54: 0x8a5025  or          $t2, $a0, $t2
    ctx->pc = 0x142f54u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 4) | GPR_U64(ctx, 10));
    // 0x142f58: 0x5010003  bgez        $t0, . + 4 + (0x3 << 2)
    ctx->pc = 0x142F58u;
    {
        const bool branch_taken_0x142f58 = (GPR_S64(ctx, 8) >= 0);
        ctx->pc = 0x142F5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x142F58u;
        // 0x142f5c: 0x694821  addu        $t1, $v1, $t1 (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 9)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x142f58) {
            ctx->pc = 0x142F68u;
            goto label_142f68;
        }
    }
    ctx->pc = 0x142F60u;
    // 0x142f60: 0x25040001  addiu       $a0, $t0, 0x1
    ctx->pc = 0x142f60u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), 1));
    // 0x142f64: 0x43843  sra         $a3, $a0, 1
    ctx->pc = 0x142f64u;
    SET_GPR_S32(ctx, 7, SRA32(GPR_S32(ctx, 4), 1));
label_142f68:
    // 0x142f68: 0x94c80034  lhu         $t0, 0x34($a2)
    ctx->pc = 0x142f68u;
    SET_GPR_ZE32(ctx, 8, (uint16_t)READ16(ADD32(GPR_U32(ctx, 6), 52)));
    // 0x142f6c: 0x72380  sll         $a0, $a3, 14
    ctx->pc = 0x142f6cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 7), 14));
    // 0x142f70: 0x1242025  or          $a0, $t1, $a0
    ctx->pc = 0x142f70u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 9) | GPR_U64(ctx, 4));
    // 0x142f74: 0x24e70001  addiu       $a3, $a3, 0x1
    ctx->pc = 0x142f74u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x142f78: 0x4483c  dsll32      $t1, $a0, 0
    ctx->pc = 0x142f78u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 4) << (32 + 0));
    // 0x142f7c: 0x9483f  dsra32      $t1, $t1, 0
    ctx->pc = 0x142f7cu;
    SET_GPR_S64(ctx, 9, GPR_S64(ctx, 9) >> (32 + 0));
    // 0x142f80: 0x72043  sra         $a0, $a3, 1
    ctx->pc = 0x142f80u;
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 7), 1));
    // 0x142f84: 0x94d38  dsll        $t1, $t1, 20
    ctx->pc = 0x142f84u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) << 20);
    // 0x142f88: 0x1494825  or          $t1, $t2, $t1
    ctx->pc = 0x142f88u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 10) | GPR_U64(ctx, 9));
    // 0x142f8c: 0x4e10003  bgez        $a3, . + 4 + (0x3 << 2)
    ctx->pc = 0x142F8Cu;
    {
        const bool branch_taken_0x142f8c = (GPR_S64(ctx, 7) >= 0);
        ctx->pc = 0x142F90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x142F8Cu;
        // 0x142f90: 0x684021  addu        $t0, $v1, $t0 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x142f8c) {
            ctx->pc = 0x142F9Cu;
            goto label_142f9c;
        }
    }
    ctx->pc = 0x142F94u;
    // 0x142f94: 0x24e40001  addiu       $a0, $a3, 0x1
    ctx->pc = 0x142f94u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x142f98: 0x42043  sra         $a0, $a0, 1
    ctx->pc = 0x142f98u;
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 4), 1));
label_142f9c:
    // 0x142f9c: 0x43b80  sll         $a3, $a0, 14
    ctx->pc = 0x142f9cu;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 4), 14));
    // 0x142fa0: 0x1073825  or          $a3, $t0, $a3
    ctx->pc = 0x142fa0u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 8) | GPR_U64(ctx, 7));
    // 0x142fa4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x142fa4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x142fa8: 0x7383c  dsll32      $a3, $a3, 0
    ctx->pc = 0x142fa8u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) << (32 + 0));
    // 0x142fac: 0x7383f  dsra32      $a3, $a3, 0
    ctx->pc = 0x142facu;
    SET_GPR_S64(ctx, 7, GPR_S64(ctx, 7) >> (32 + 0));
    // 0x142fb0: 0x73a3c  dsll32      $a3, $a3, 8
    ctx->pc = 0x142fb0u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) << (32 + 8));
    // 0x142fb4: 0x1273825  or          $a3, $t1, $a3
    ctx->pc = 0x142fb4u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 9) | GPR_U64(ctx, 7));
    // 0x142fb8: 0xfca70058  sd          $a3, 0x58($a1)
    ctx->pc = 0x142fb8u;
    WRITE64(ADD32(GPR_U32(ctx, 5), 88), GPR_U64(ctx, 7));
    // 0x142fbc: 0x90c80018  lbu         $t0, 0x18($a2)
    ctx->pc = 0x142fbcu;
    SET_GPR_ZE32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 24)));
    // 0x142fc0: 0x94c70036  lhu         $a3, 0x36($a2)
    ctx->pc = 0x142fc0u;
    SET_GPR_ZE32(ctx, 7, (uint16_t)READ16(ADD32(GPR_U32(ctx, 6), 54)));
    // 0x142fc4: 0x840c2  srl         $t0, $t0, 3
    ctx->pc = 0x142fc4u;
    SET_GPR_S32(ctx, 8, (int32_t)SRL32(GPR_U32(ctx, 8), 3));
    // 0x142fc8: 0x674821  addu        $t1, $v1, $a3
    ctx->pc = 0x142fc8u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 7)));
    // 0x142fcc: 0x25080001  addiu       $t0, $t0, 0x1
    ctx->pc = 0x142fccu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 1));
    // 0x142fd0: 0x5010003  bgez        $t0, . + 4 + (0x3 << 2)
    ctx->pc = 0x142FD0u;
    {
        const bool branch_taken_0x142fd0 = (GPR_S64(ctx, 8) >= 0);
        ctx->pc = 0x142FD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x142FD0u;
        // 0x142fd4: 0x83843  sra         $a3, $t0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 7, SRA32(GPR_S32(ctx, 8), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x142fd0) {
            ctx->pc = 0x142FE0u;
            goto label_142fe0;
        }
    }
    ctx->pc = 0x142FD8u;
    // 0x142fd8: 0x25070001  addiu       $a3, $t0, 0x1
    ctx->pc = 0x142fd8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 8), 1));
    // 0x142fdc: 0x73843  sra         $a3, $a3, 1
    ctx->pc = 0x142fdcu;
    SET_GPR_S32(ctx, 7, SRA32(GPR_S32(ctx, 7), 1));
label_142fe0:
    // 0x142fe0: 0x74380  sll         $t0, $a3, 14
    ctx->pc = 0x142fe0u;
    SET_GPR_S32(ctx, 8, (int32_t)SLL32(GPR_U32(ctx, 7), 14));
    // 0x142fe4: 0x1284025  or          $t0, $t1, $t0
    ctx->pc = 0x142fe4u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 9) | GPR_U64(ctx, 8));
    // 0x142fe8: 0x24e70001  addiu       $a3, $a3, 0x1
    ctx->pc = 0x142fe8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x142fec: 0x94c90038  lhu         $t1, 0x38($a2)
    ctx->pc = 0x142fecu;
    SET_GPR_ZE32(ctx, 9, (uint16_t)READ16(ADD32(GPR_U32(ctx, 6), 56)));
    // 0x142ff0: 0x8503c  dsll32      $t2, $t0, 0
    ctx->pc = 0x142ff0u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 8) << (32 + 0));
    // 0x142ff4: 0xa503f  dsra32      $t2, $t2, 0
    ctx->pc = 0x142ff4u;
    SET_GPR_S64(ctx, 10, GPR_S64(ctx, 10) >> (32 + 0));
    // 0x142ff8: 0x74043  sra         $t0, $a3, 1
    ctx->pc = 0x142ff8u;
    SET_GPR_S32(ctx, 8, SRA32(GPR_S32(ctx, 7), 1));
    // 0x142ffc: 0x8a5025  or          $t2, $a0, $t2
    ctx->pc = 0x142ffcu;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 4) | GPR_U64(ctx, 10));
    // 0x143000: 0x4e10003  bgez        $a3, . + 4 + (0x3 << 2)
    ctx->pc = 0x143000u;
    {
        const bool branch_taken_0x143000 = (GPR_S64(ctx, 7) >= 0);
        ctx->pc = 0x143004u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x143000u;
        // 0x143004: 0x694821  addu        $t1, $v1, $t1 (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 9)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x143000) {
            ctx->pc = 0x143010u;
            goto label_143010;
        }
    }
    ctx->pc = 0x143008u;
    // 0x143008: 0x24e40001  addiu       $a0, $a3, 0x1
    ctx->pc = 0x143008u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x14300c: 0x44043  sra         $t0, $a0, 1
    ctx->pc = 0x14300cu;
    SET_GPR_S32(ctx, 8, SRA32(GPR_S32(ctx, 4), 1));
label_143010:
    // 0x143010: 0x94c7003a  lhu         $a3, 0x3A($a2)
    ctx->pc = 0x143010u;
    SET_GPR_ZE32(ctx, 7, (uint16_t)READ16(ADD32(GPR_U32(ctx, 6), 58)));
    // 0x143014: 0x82380  sll         $a0, $t0, 14
    ctx->pc = 0x143014u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 8), 14));
    // 0x143018: 0x1242025  or          $a0, $t1, $a0
    ctx->pc = 0x143018u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 9) | GPR_U64(ctx, 4));
    // 0x14301c: 0x25060001  addiu       $a2, $t0, 0x1
    ctx->pc = 0x14301cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 8), 1));
    // 0x143020: 0x673821  addu        $a3, $v1, $a3
    ctx->pc = 0x143020u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 7)));
    // 0x143024: 0x4403c  dsll32      $t0, $a0, 0
    ctx->pc = 0x143024u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 4) << (32 + 0));
    // 0x143028: 0x8403f  dsra32      $t0, $t0, 0
    ctx->pc = 0x143028u;
    SET_GPR_S64(ctx, 8, GPR_S64(ctx, 8) >> (32 + 0));
    // 0x14302c: 0x62043  sra         $a0, $a2, 1
    ctx->pc = 0x14302cu;
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 6), 1));
    // 0x143030: 0x84538  dsll        $t0, $t0, 20
    ctx->pc = 0x143030u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) << 20);
    // 0x143034: 0x4c10003  bgez        $a2, . + 4 + (0x3 << 2)
    ctx->pc = 0x143034u;
    {
        const bool branch_taken_0x143034 = (GPR_S64(ctx, 6) >= 0);
        ctx->pc = 0x143038u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x143034u;
        // 0x143038: 0x1484025  or          $t0, $t2, $t0 (Delay Slot)
        SET_GPR_U64(ctx, 8, GPR_U64(ctx, 10) | GPR_U64(ctx, 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x143034) {
            ctx->pc = 0x143044u;
            goto label_143044;
        }
    }
    ctx->pc = 0x14303Cu;
    // 0x14303c: 0x24c30001  addiu       $v1, $a2, 0x1
    ctx->pc = 0x14303cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    // 0x143040: 0x32043  sra         $a0, $v1, 1
    ctx->pc = 0x143040u;
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 3), 1));
label_143044:
    // 0x143044: 0x41b80  sll         $v1, $a0, 14
    ctx->pc = 0x143044u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 14));
    // 0x143048: 0xe31825  or          $v1, $a3, $v1
    ctx->pc = 0x143048u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 7) | GPR_U64(ctx, 3));
    // 0x14304c: 0x3183c  dsll32      $v1, $v1, 0
    ctx->pc = 0x14304cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 0));
    // 0x143050: 0x3183f  dsra32      $v1, $v1, 0
    ctx->pc = 0x143050u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 0));
    // 0x143054: 0x31a3c  dsll32      $v1, $v1, 8
    ctx->pc = 0x143054u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 8));
    // 0x143058: 0x1031825  or          $v1, $t0, $v1
    ctx->pc = 0x143058u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 8) | GPR_U64(ctx, 3));
    // 0x14305c: 0x3e00008  jr          $ra
    ctx->pc = 0x14305Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x143060u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14305Cu;
        // 0x143060: 0xfca30060  sd          $v1, 0x60($a1) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 5), 96), GPR_U64(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x14305Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x143064u;
    // 0x143064: 0x0  nop
    ctx->pc = 0x143064u;
    // NOP
    // 0x143068: 0x0  nop
    ctx->pc = 0x143068u;
    // NOP
    // 0x14306c: 0x0  nop
    ctx->pc = 0x14306cu;
    // NOP
    ctx->pc = 0x143070u;
}
