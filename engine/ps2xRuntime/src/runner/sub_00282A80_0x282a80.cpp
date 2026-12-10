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

// Function: sub_00282A80
// Address: 0x282a80 - 0x282c18
void sub_00282A80_0x282a80(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00282A80_0x282a80");
#endif

    switch (ctx->pc) {
        case 0x282ae8u: goto label_282ae8;
        case 0x282b14u: goto label_282b14;
        case 0x282b20u: goto label_282b20;
        case 0x282b38u: goto label_282b38;
        case 0x282b40u: goto label_282b40;
        case 0x282b90u: goto label_282b90;
        case 0x282bb8u: goto label_282bb8;
        case 0x282be4u: goto label_282be4;
        case 0x282bf8u: goto label_282bf8;
        case 0x282c08u: goto label_282c08;
        default: break;
    }

    ctx->pc = 0x282a80u;

    // 0x282a80: 0x27bdfe90  addiu       $sp, $sp, -0x170
    ctx->pc = 0x282a80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966928));
    // 0x282a84: 0x582d  daddu       $t3, $zero, $zero
    ctx->pc = 0x282a84u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x282a88: 0xffbf00a0  sd          $ra, 0xA0($sp)
    ctx->pc = 0x282a88u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 160), GPR_U64(ctx, 31));
    // 0x282a8c: 0x7fbe0090  sq          $fp, 0x90($sp)
    ctx->pc = 0x282a8cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 30));
    // 0x282a90: 0x7fb70080  sq          $s7, 0x80($sp)
    ctx->pc = 0x282a90u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 23));
    // 0x282a94: 0x7fb60070  sq          $s6, 0x70($sp)
    ctx->pc = 0x282a94u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 22));
    // 0x282a98: 0x7fb50060  sq          $s5, 0x60($sp)
    ctx->pc = 0x282a98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 21));
    // 0x282a9c: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x282a9cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x282aa0: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x282aa0u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x282aa4: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x282aa4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x282aa8: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x282aa8u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x282aac: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x282aacu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x282ab0: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x282ab0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x282ab4: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x282ab4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x282ab8: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x282ab8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x282abc: 0xafa7016c  sw          $a3, 0x16C($sp)
    ctx->pc = 0x282abcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 364), GPR_U32(ctx, 7));
    // 0x282ac0: 0x26020040  addiu       $v0, $s0, 0x40
    ctx->pc = 0x282ac0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 64));
    // 0x282ac4: 0x26070020  addiu       $a3, $s0, 0x20
    ctx->pc = 0x282ac4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 16), 32));
    // 0x282ac8: 0x7fa200e0  sq          $v0, 0xE0($sp)
    ctx->pc = 0x282ac8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 2));
    // 0x282acc: 0x70403628  paddub      $a2, $v0, $zero
    ctx->pc = 0x282accu;
    SET_GPR_VEC(ctx, 6, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x282ad0: 0x8fa2016c  lw          $v0, 0x16C($sp)
    ctx->pc = 0x282ad0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 364)));
    // 0x282ad4: 0x200482d  daddu       $t1, $s0, $zero
    ctx->pc = 0x282ad4u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x282ad8: 0xffa00000  sd          $zero, 0x0($sp)
    ctx->pc = 0x282ad8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 0));
    // 0x282adc: 0x244800a4  addiu       $t0, $v0, 0xA4
    ctx->pc = 0x282adcu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 2), 164));
    // 0x282ae0: 0xc0a0c20  jal         func_283080
    ctx->pc = 0x282AE0u;
    SET_GPR_U32(ctx, 31, 0x282AE8u);
    ctx->pc = 0x282AE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x282AE0u;
    // 0x282ae4: 0x40502d  daddu       $t2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x283080u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x283080u, 0x282AE0u, 0x282AE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x282AE8u;
label_282ae8:
    // 0x282ae8: 0x8fa2016c  lw          $v0, 0x16C($sp)
    ctx->pc = 0x282ae8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 364)));
    // 0x282aec: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x282aecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x282af0: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x282af0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x282af4: 0x26060040  addiu       $a2, $s0, 0x40
    ctx->pc = 0x282af4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 64));
    // 0x282af8: 0x26070020  addiu       $a3, $s0, 0x20
    ctx->pc = 0x282af8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 16), 32));
    // 0x282afc: 0x200482d  daddu       $t1, $s0, $zero
    ctx->pc = 0x282afcu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x282b00: 0x240b0001  addiu       $t3, $zero, 0x1
    ctx->pc = 0x282b00u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x282b04: 0xffa00000  sd          $zero, 0x0($sp)
    ctx->pc = 0x282b04u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 0));
    // 0x282b08: 0x244800a4  addiu       $t0, $v0, 0xA4
    ctx->pc = 0x282b08u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 2), 164));
    // 0x282b0c: 0xc0a0c20  jal         func_283080
    ctx->pc = 0x282B0Cu;
    SET_GPR_U32(ctx, 31, 0x282B14u);
    ctx->pc = 0x282B10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x282B0Cu;
    // 0x282b10: 0x40502d  daddu       $t2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x283080u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x283080u, 0x282B0Cu, 0x282B14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x282B14u;
label_282b14:
    // 0x282b14: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x282b14u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x282b18: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x282b18u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x282b1c: 0x240400ff  addiu       $a0, $zero, 0xFF
    ctx->pc = 0x282b1cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
label_282b20:
    // 0x282b20: 0x7ba200e0  lq          $v0, 0xE0($sp)
    ctx->pc = 0x282b20u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x282b24: 0x492821  addu        $a1, $v0, $t1
    ctx->pc = 0x282b24u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 9)));
    // 0x282b28: 0x90a20000  lbu         $v0, 0x0($a1)
    ctx->pc = 0x282b28u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x282b2c: 0x1444001c  bne         $v0, $a0, . + 4 + (0x1C << 2)
    ctx->pc = 0x282B2Cu;
    {
        const bool branch_taken_0x282b2c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 4));
        if (branch_taken_0x282b2c) {
            ctx->pc = 0x282BA0u;
            goto label_282ba0;
        }
    }
    ctx->pc = 0x282B34u;
    // 0x282b34: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x282b34u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_282b38:
    // 0x282b38: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x282b38u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x282b3c: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x282b3cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_282b40:
    // 0x282b40: 0x7ba200e0  lq          $v0, 0xE0($sp)
    ctx->pc = 0x282b40u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x282b44: 0x471021  addu        $v0, $v0, $a3
    ctx->pc = 0x282b44u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 7)));
    // 0x282b48: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x282b48u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x282b4c: 0x15020004  bne         $t0, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x282B4Cu;
    {
        const bool branch_taken_0x282b4c = (GPR_U64(ctx, 8) != GPR_U64(ctx, 2));
        if (branch_taken_0x282b4c) {
            ctx->pc = 0x282B60u;
            goto label_282b60;
        }
    }
    ctx->pc = 0x282B54u;
    // 0x282b54: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x282B54u;
    {
        const bool branch_taken_0x282b54 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x282B58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x282B54u;
        // 0x282b58: 0x60302d  daddu       $a2, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x282b54) {
            ctx->pc = 0x282B70u;
            goto label_282b70;
        }
    }
    ctx->pc = 0x282B5Cu;
    // 0x282b5c: 0x0  nop
    ctx->pc = 0x282b5cu;
    // NOP
label_282b60:
    // 0x282b60: 0x24e70001  addiu       $a3, $a3, 0x1
    ctx->pc = 0x282b60u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x282b64: 0x28e20020  slti        $v0, $a3, 0x20
    ctx->pc = 0x282b64u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 7) < (int64_t)(int32_t)32) ? 1 : 0);
    // 0x282b68: 0x1440fff5  bnez        $v0, . + 4 + (-0xB << 2)
    ctx->pc = 0x282B68u;
    {
        const bool branch_taken_0x282b68 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x282b68) {
            ctx->pc = 0x282B40u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_282b40;
        }
    }
    ctx->pc = 0x282B70u;
label_282b70:
    // 0x282b70: 0x14c30007  bne         $a2, $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x282B70u;
    {
        const bool branch_taken_0x282b70 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 3));
        if (branch_taken_0x282b70) {
            ctx->pc = 0x282B90u;
            goto label_282b90;
        }
    }
    ctx->pc = 0x282B78u;
    // 0x282b78: 0x25080001  addiu       $t0, $t0, 0x1
    ctx->pc = 0x282b78u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 1));
    // 0x282b7c: 0x29020020  slti        $v0, $t0, 0x20
    ctx->pc = 0x282b7cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 8) < (int64_t)(int32_t)32) ? 1 : 0);
    // 0x282b80: 0x1440ffed  bnez        $v0, . + 4 + (-0x13 << 2)
    ctx->pc = 0x282B80u;
    {
        const bool branch_taken_0x282b80 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x282b80) {
            ctx->pc = 0x282B38u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_282b38;
        }
    }
    ctx->pc = 0x282B88u;
    // 0x282b88: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x282B88u;
    {
        const bool branch_taken_0x282b88 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x282b88) {
            ctx->pc = 0x282BA0u;
            goto label_282ba0;
        }
    }
    ctx->pc = 0x282B90u;
label_282b90:
    // 0x282b90: 0xa0a80000  sb          $t0, 0x0($a1)
    ctx->pc = 0x282b90u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 0), (uint8_t)GPR_U32(ctx, 8));
    // 0x282b94: 0x2081021  addu        $v0, $s0, $t0
    ctx->pc = 0x282b94u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 8)));
    // 0x282b98: 0xa0430000  sb          $v1, 0x0($v0)
    ctx->pc = 0x282b98u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x282b9c: 0x0  nop
    ctx->pc = 0x282b9cu;
    // NOP
label_282ba0:
    // 0x282ba0: 0x25290001  addiu       $t1, $t1, 0x1
    ctx->pc = 0x282ba0u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 1));
    // 0x282ba4: 0x2922000b  slti        $v0, $t1, 0xB
    ctx->pc = 0x282ba4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 9) < (int64_t)(int32_t)11) ? 1 : 0);
    // 0x282ba8: 0x1440ffdd  bnez        $v0, . + 4 + (-0x23 << 2)
    ctx->pc = 0x282BA8u;
    {
        const bool branch_taken_0x282ba8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x282ba8) {
            ctx->pc = 0x282B20u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_282b20;
        }
    }
    ctx->pc = 0x282BB0u;
    // 0x282bb0: 0x8fbe016c  lw          $fp, 0x16C($sp)
    ctx->pc = 0x282bb0u;
    SET_GPR_S32(ctx, 30, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 364)));
    // 0x282bb4: 0xafa00110  sw          $zero, 0x110($sp)
    ctx->pc = 0x282bb4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 272), GPR_U32(ctx, 0));
label_282bb8:
    // 0x282bb8: 0x8fa20110  lw          $v0, 0x110($sp)
    ctx->pc = 0x282bb8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 272)));
    // 0x282bbc: 0x7ba300e0  lq          $v1, 0xE0($sp)
    ctx->pc = 0x282bbcu;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x282bc0: 0x2828021  addu        $s0, $s4, $v0
    ctx->pc = 0x282bc0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 2)));
    // 0x282bc4: 0x62b021  addu        $s6, $v1, $v0
    ctx->pc = 0x282bc4u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x282bc8: 0x92050128  lbu         $a1, 0x128($s0)
    ctx->pc = 0x282bc8u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 296)));
    // 0x282bcc: 0x92c20000  lbu         $v0, 0x0($s6)
    ctx->pc = 0x282bccu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 22), 0)));
    // 0x282bd0: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x282bd0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x282bd4: 0x2821021  addu        $v0, $s4, $v0
    ctx->pc = 0x282bd4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 2)));
    // 0x282bd8: 0x8c5300a8  lw          $s3, 0xA8($v0)
    ctx->pc = 0x282bd8u;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 168)));
    // 0x282bdc: 0xc0ad150  jal         func_2B4540
    ctx->pc = 0x282BDCu;
    SET_GPR_U32(ctx, 31, 0x282BE4u);
    ctx->pc = 0x282BE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x282BDCu;
    // 0x282be0: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2B4540u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B4540u, 0x282BDCu, 0x282BE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x282BE4u;
label_282be4:
    // 0x282be4: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x282be4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x282be8: 0x26170128  addiu       $s7, $s0, 0x128
    ctx->pc = 0x282be8u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 16), 296));
    // 0x282bec: 0xafa300f0  sw          $v1, 0xF0($sp)
    ctx->pc = 0x282becu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 240), GPR_U32(ctx, 3));
    // 0x282bf0: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x282bf0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x282bf4: 0x0  nop
    ctx->pc = 0x282bf4u;
    // NOP
label_282bf8:
    // 0x282bf8: 0x8fa30110  lw          $v1, 0x110($sp)
    ctx->pc = 0x282bf8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 272)));
    // 0x282bfc: 0x14710029  bne         $v1, $s1, . + 4 + (0x29 << 2)
    ctx->pc = 0x282BFCu;
    {
        const bool branch_taken_0x282bfc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 17));
        if (branch_taken_0x282bfc) {
            ctx->pc = 0x282CA4u;
            return;
        }
    }
    ctx->pc = 0x282C04u;
    // 0x282c04: 0x0  nop
    ctx->pc = 0x282c04u;
    // NOP
label_282c08:
    // 0x282c08: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x282c08u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x282c0c: 0x2a23000b  slti        $v1, $s1, 0xB
    ctx->pc = 0x282c0cu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)11) ? 1 : 0);
    // 0x282c10: 0x0  nop
    ctx->pc = 0x282c10u;
    // NOP
    // 0x282c14: 0x1460fff8  bnez        $v1, . + 4 + (-0x8 << 2)
    ctx->pc = 0x282C14u;
    {
        const bool branch_taken_0x282c14 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x282c14) {
            ctx->pc = 0x282BF8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_282bf8;
        }
    }
    ctx->pc = 0x282C1Cu;
}
