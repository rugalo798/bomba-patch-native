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

// Function: sub_00147AD0
// Address: 0x147ad0 - 0x147d30
void sub_00147AD0_0x147ad0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00147AD0_0x147ad0");
#endif

    switch (ctx->pc) {
        case 0x147af8u: goto label_147af8;
        case 0x147b04u: goto label_147b04;
        case 0x147b10u: goto label_147b10;
        case 0x147b1cu: goto label_147b1c;
        case 0x147b40u: goto label_147b40;
        case 0x147b4cu: goto label_147b4c;
        case 0x147b84u: goto label_147b84;
        case 0x147b90u: goto label_147b90;
        default: break;
    }

    ctx->pc = 0x147ad0u;

    // 0x147ad0: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x147ad0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x147ad4: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x147ad4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x147ad8: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x147ad8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x147adc: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x147adcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x147ae0: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x147ae0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x147ae4: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x147ae4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x147ae8: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x147ae8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x147aec: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x147aecu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x147af0: 0xc05024c  jal         func_140930
    ctx->pc = 0x147AF0u;
    SET_GPR_U32(ctx, 31, 0x147AF8u);
    ctx->pc = 0x147AF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x147AF0u;
    // 0x147af4: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140930u, 0x147AF0u, 0x147AF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x147AF8u;
label_147af8:
    // 0x147af8: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x147af8u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x147afc: 0xc050248  jal         func_140920
    ctx->pc = 0x147AFCu;
    SET_GPR_U32(ctx, 31, 0x147B04u);
    ctx->pc = 0x147B00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x147AFCu;
    // 0x147b00: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140920u, 0x147AFCu, 0x147B04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x147B04u;
label_147b04:
    // 0x147b04: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x147b04u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x147b08: 0xc050238  jal         func_1408E0
    ctx->pc = 0x147B08u;
    SET_GPR_U32(ctx, 31, 0x147B10u);
    ctx->pc = 0x147B0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x147B08u;
    // 0x147b0c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1408E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1408E0u, 0x147B08u, 0x147B10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x147B10u;
label_147b10:
    // 0x147b10: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x147b10u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x147b14: 0xc050230  jal         func_1408C0
    ctx->pc = 0x147B14u;
    SET_GPR_U32(ctx, 31, 0x147B1Cu);
    ctx->pc = 0x147B18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x147B14u;
    // 0x147b18: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1408C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1408C0u, 0x147B14u, 0x147B1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x147B1Cu;
label_147b1c:
    // 0x147b1c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x147b1cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x147b20: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x147b20u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x147b24: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x147b24u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x147b28: 0x24060003  addiu       $a2, $zero, 0x3
    ctx->pc = 0x147b28u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x147b2c: 0x280382d  daddu       $a3, $s4, $zero
    ctx->pc = 0x147b2cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x147b30: 0x260402d  daddu       $t0, $s3, $zero
    ctx->pc = 0x147b30u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x147b34: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x147b34u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x147b38: 0xc0532a0  jal         func_14CA80
    ctx->pc = 0x147B38u;
    SET_GPR_U32(ctx, 31, 0x147B40u);
    ctx->pc = 0x147B3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x147B38u;
    // 0x147b3c: 0x240a0001  addiu       $t2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14CA80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14CA80u, 0x147B38u, 0x147B40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x147B40u;
label_147b40:
    // 0x147b40: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x147b40u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x147b44: 0xc050238  jal         func_1408E0
    ctx->pc = 0x147B44u;
    SET_GPR_U32(ctx, 31, 0x147B4Cu);
    ctx->pc = 0x147B48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x147B44u;
    // 0x147b48: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1408E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1408E0u, 0x147B44u, 0x147B4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x147B4Cu;
label_147b4c:
    // 0x147b4c: 0x13082a  slt         $at, $zero, $s3
    ctx->pc = 0x147b4cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 19)) ? 1 : 0);
    // 0x147b50: 0x1020006d  beqz        $at, . + 4 + (0x6D << 2)
    ctx->pc = 0x147B50u;
    {
        const bool branch_taken_0x147b50 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x147B54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x147B50u;
        // 0x147b54: 0x602d  daddu       $t4, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x147b50) {
            ctx->pc = 0x147D08u;
            goto label_147d08;
        }
    }
    ctx->pc = 0x147B58u;
    // 0x147b58: 0x27ab006d  addiu       $t3, $sp, 0x6D
    ctx->pc = 0x147b58u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 29), 109));
    // 0x147b5c: 0x27aa006e  addiu       $t2, $sp, 0x6E
    ctx->pc = 0x147b5cu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 110));
    // 0x147b60: 0x27a9006f  addiu       $t1, $sp, 0x6F
    ctx->pc = 0x147b60u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 111));
    // 0x147b64: 0x6810003  bgez        $s4, . + 4 + (0x3 << 2)
    ctx->pc = 0x147B64u;
    {
        const bool branch_taken_0x147b64 = (GPR_S64(ctx, 20) >= 0);
        ctx->pc = 0x147B68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x147B64u;
        // 0x147b68: 0x144043  sra         $t0, $s4, 1 (Delay Slot)
        SET_GPR_S32(ctx, 8, SRA32(GPR_S32(ctx, 20), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x147b64) {
            ctx->pc = 0x147B74u;
            goto label_147b74;
        }
    }
    ctx->pc = 0x147B6Cu;
    // 0x147b6c: 0x26830001  addiu       $v1, $s4, 0x1
    ctx->pc = 0x147b6cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
    // 0x147b70: 0x34043  sra         $t0, $v1, 1
    ctx->pc = 0x147b70u;
    SET_GPR_S32(ctx, 8, SRA32(GPR_S32(ctx, 3), 1));
label_147b74:
    // 0x147b74: 0x2407ffe0  addiu       $a3, $zero, -0x20
    ctx->pc = 0x147b74u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967264));
    // 0x147b78: 0x2406fc1f  addiu       $a2, $zero, -0x3E1
    ctx->pc = 0x147b78u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294966303));
    // 0x147b7c: 0x2405ff83  addiu       $a1, $zero, -0x7D
    ctx->pc = 0x147b7cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967171));
    // 0x147b80: 0x2404ff7f  addiu       $a0, $zero, -0x81
    ctx->pc = 0x147b80u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967167));
label_147b84:
    // 0x147b84: 0x8082a  slt         $at, $zero, $t0
    ctx->pc = 0x147b84u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 8)) ? 1 : 0);
    // 0x147b88: 0x1020005b  beqz        $at, . + 4 + (0x5B << 2)
    ctx->pc = 0x147B88u;
    {
        const bool branch_taken_0x147b88 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x147B8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x147B88u;
        // 0x147b8c: 0x682d  daddu       $t5, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x147b88) {
            ctx->pc = 0x147CF8u;
            goto label_147cf8;
        }
    }
    ctx->pc = 0x147B90u;
label_147b90:
    // 0x147b90: 0x924f0000  lbu         $t7, 0x0($s2)
    ctx->pc = 0x147b90u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x147b94: 0x25ad0001  addiu       $t5, $t5, 0x1
    ctx->pc = 0x147b94u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 1));
    // 0x147b98: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x147b98u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x147b9c: 0x1a8702a  slt         $t6, $t5, $t0
    ctx->pc = 0x147b9cu;
    SET_GPR_U64(ctx, 14, ((int64_t)GPR_S64(ctx, 13) < (int64_t)GPR_S64(ctx, 8)) ? 1 : 0);
    // 0x147ba0: 0x31ef000f  andi        $t7, $t7, 0xF
    ctx->pc = 0x147ba0u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)15);
    // 0x147ba4: 0xf7880  sll         $t7, $t7, 2
    ctx->pc = 0x147ba4u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 15), 2));
    // 0x147ba8: 0x67c024  and         $t8, $v1, $a3
    ctx->pc = 0x147ba8u;
    SET_GPR_U64(ctx, 24, GPR_U64(ctx, 3) & GPR_U64(ctx, 7));
    // 0x147bac: 0x20f1821  addu        $v1, $s0, $t7
    ctx->pc = 0x147bacu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 15)));
    // 0x147bb0: 0x90790000  lbu         $t9, 0x0($v1)
    ctx->pc = 0x147bb0u;
    SET_GPR_ZE32(ctx, 25, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x147bb4: 0x90740001  lbu         $s4, 0x1($v1)
    ctx->pc = 0x147bb4u;
    SET_GPR_ZE32(ctx, 20, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 1)));
    // 0x147bb8: 0x906f0002  lbu         $t7, 0x2($v1)
    ctx->pc = 0x147bb8u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 2)));
    // 0x147bbc: 0xa3b9006c  sb          $t9, 0x6C($sp)
    ctx->pc = 0x147bbcu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 108), (uint8_t)GPR_U32(ctx, 25));
    // 0x147bc0: 0x93b9006c  lbu         $t9, 0x6C($sp)
    ctx->pc = 0x147bc0u;
    SET_GPR_ZE32(ctx, 25, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 108)));
    // 0x147bc4: 0x90630003  lbu         $v1, 0x3($v1)
    ctx->pc = 0x147bc4u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 3)));
    // 0x147bc8: 0xa3b4006d  sb          $s4, 0x6D($sp)
    ctx->pc = 0x147bc8u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 109), (uint8_t)GPR_U32(ctx, 20));
    // 0x147bcc: 0xa3af006e  sb          $t7, 0x6E($sp)
    ctx->pc = 0x147bccu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 110), (uint8_t)GPR_U32(ctx, 15));
    // 0x147bd0: 0x91540000  lbu         $s4, 0x0($t2)
    ctx->pc = 0x147bd0u;
    SET_GPR_ZE32(ctx, 20, (uint8_t)READ8(ADD32(GPR_U32(ctx, 10), 0)));
    // 0x147bd4: 0x19c8c3  sra         $t9, $t9, 3
    ctx->pc = 0x147bd4u;
    SET_GPR_S32(ctx, 25, SRA32(GPR_S32(ctx, 25), 3));
    // 0x147bd8: 0xa3a3006f  sb          $v1, 0x6F($sp)
    ctx->pc = 0x147bd8u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 111), (uint8_t)GPR_U32(ctx, 3));
    // 0x147bdc: 0x3339001f  andi        $t9, $t9, 0x1F
    ctx->pc = 0x147bdcu;
    SET_GPR_U64(ctx, 25, GPR_U64(ctx, 25) & (uint64_t)(uint16_t)31);
    // 0x147be0: 0x91630000  lbu         $v1, 0x0($t3)
    ctx->pc = 0x147be0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 11), 0)));
    // 0x147be4: 0x319c025  or          $t8, $t8, $t9
    ctx->pc = 0x147be4u;
    SET_GPR_U64(ctx, 24, GPR_U64(ctx, 24) | GPR_U64(ctx, 25));
    // 0x147be8: 0xa0580000  sb          $t8, 0x0($v0)
    ctx->pc = 0x147be8u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 24));
    // 0x147bec: 0x94580000  lhu         $t8, 0x0($v0)
    ctx->pc = 0x147becu;
    SET_GPR_ZE32(ctx, 24, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x147bf0: 0x14a0c3  sra         $s4, $s4, 3
    ctx->pc = 0x147bf0u;
    SET_GPR_S32(ctx, 20, SRA32(GPR_S32(ctx, 20), 3));
    // 0x147bf4: 0x3294001f  andi        $s4, $s4, 0x1F
    ctx->pc = 0x147bf4u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) & (uint64_t)(uint16_t)31);
    // 0x147bf8: 0x912f0000  lbu         $t7, 0x0($t1)
    ctx->pc = 0x147bf8u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 9), 0)));
    // 0x147bfc: 0x14a080  sll         $s4, $s4, 2
    ctx->pc = 0x147bfcu;
    SET_GPR_S32(ctx, 20, (int32_t)SLL32(GPR_U32(ctx, 20), 2));
    // 0x147c00: 0x318c3  sra         $v1, $v1, 3
    ctx->pc = 0x147c00u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 3));
    // 0x147c04: 0x3063001f  andi        $v1, $v1, 0x1F
    ctx->pc = 0x147c04u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)31);
    // 0x147c08: 0x31940  sll         $v1, $v1, 5
    ctx->pc = 0x147c08u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 5));
    // 0x147c0c: 0x306c024  and         $t8, $t8, $a2
    ctx->pc = 0x147c0cu;
    SET_GPR_U64(ctx, 24, GPR_U64(ctx, 24) & GPR_U64(ctx, 6));
    // 0x147c10: 0x3031825  or          $v1, $t8, $v1
    ctx->pc = 0x147c10u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 24) | GPR_U64(ctx, 3));
    // 0x147c14: 0xf782b  sltu        $t7, $zero, $t7
    ctx->pc = 0x147c14u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 15)) ? 1 : 0);
    // 0x147c18: 0xa4430000  sh          $v1, 0x0($v0)
    ctx->pc = 0x147c18u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 0), (uint16_t)GPR_U32(ctx, 3));
    // 0x147c1c: 0xf79c0  sll         $t7, $t7, 7
    ctx->pc = 0x147c1cu;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 15), 7));
    // 0x147c20: 0x90430001  lbu         $v1, 0x1($v0)
    ctx->pc = 0x147c20u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 1)));
    // 0x147c24: 0x651824  and         $v1, $v1, $a1
    ctx->pc = 0x147c24u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 5));
    // 0x147c28: 0x741825  or          $v1, $v1, $s4
    ctx->pc = 0x147c28u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 20));
    // 0x147c2c: 0xa0430001  sb          $v1, 0x1($v0)
    ctx->pc = 0x147c2cu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 1), (uint8_t)GPR_U32(ctx, 3));
    // 0x147c30: 0x90430001  lbu         $v1, 0x1($v0)
    ctx->pc = 0x147c30u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 1)));
    // 0x147c34: 0x641824  and         $v1, $v1, $a0
    ctx->pc = 0x147c34u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 4));
    // 0x147c38: 0x6f1825  or          $v1, $v1, $t7
    ctx->pc = 0x147c38u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 15));
    // 0x147c3c: 0xa0430001  sb          $v1, 0x1($v0)
    ctx->pc = 0x147c3cu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 1), (uint8_t)GPR_U32(ctx, 3));
    // 0x147c40: 0x924f0000  lbu         $t7, 0x0($s2)
    ctx->pc = 0x147c40u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x147c44: 0x90430002  lbu         $v1, 0x2($v0)
    ctx->pc = 0x147c44u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x147c48: 0xf7903  sra         $t7, $t7, 4
    ctx->pc = 0x147c48u;
    SET_GPR_S32(ctx, 15, SRA32(GPR_S32(ctx, 15), 4));
    // 0x147c4c: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x147c4cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x147c50: 0x31ef000f  andi        $t7, $t7, 0xF
    ctx->pc = 0x147c50u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)15);
    // 0x147c54: 0x67c024  and         $t8, $v1, $a3
    ctx->pc = 0x147c54u;
    SET_GPR_U64(ctx, 24, GPR_U64(ctx, 3) & GPR_U64(ctx, 7));
    // 0x147c58: 0xf1880  sll         $v1, $t7, 2
    ctx->pc = 0x147c58u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 15), 2));
    // 0x147c5c: 0x2031821  addu        $v1, $s0, $v1
    ctx->pc = 0x147c5cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
    // 0x147c60: 0x90790000  lbu         $t9, 0x0($v1)
    ctx->pc = 0x147c60u;
    SET_GPR_ZE32(ctx, 25, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x147c64: 0x90740001  lbu         $s4, 0x1($v1)
    ctx->pc = 0x147c64u;
    SET_GPR_ZE32(ctx, 20, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 1)));
    // 0x147c68: 0x906f0002  lbu         $t7, 0x2($v1)
    ctx->pc = 0x147c68u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 2)));
    // 0x147c6c: 0xa3b9006c  sb          $t9, 0x6C($sp)
    ctx->pc = 0x147c6cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 108), (uint8_t)GPR_U32(ctx, 25));
    // 0x147c70: 0x93b9006c  lbu         $t9, 0x6C($sp)
    ctx->pc = 0x147c70u;
    SET_GPR_ZE32(ctx, 25, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 108)));
    // 0x147c74: 0x90630003  lbu         $v1, 0x3($v1)
    ctx->pc = 0x147c74u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 3)));
    // 0x147c78: 0xa3b4006d  sb          $s4, 0x6D($sp)
    ctx->pc = 0x147c78u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 109), (uint8_t)GPR_U32(ctx, 20));
    // 0x147c7c: 0xa3af006e  sb          $t7, 0x6E($sp)
    ctx->pc = 0x147c7cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 110), (uint8_t)GPR_U32(ctx, 15));
    // 0x147c80: 0x91540000  lbu         $s4, 0x0($t2)
    ctx->pc = 0x147c80u;
    SET_GPR_ZE32(ctx, 20, (uint8_t)READ8(ADD32(GPR_U32(ctx, 10), 0)));
    // 0x147c84: 0x19c8c3  sra         $t9, $t9, 3
    ctx->pc = 0x147c84u;
    SET_GPR_S32(ctx, 25, SRA32(GPR_S32(ctx, 25), 3));
    // 0x147c88: 0xa3a3006f  sb          $v1, 0x6F($sp)
    ctx->pc = 0x147c88u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 111), (uint8_t)GPR_U32(ctx, 3));
    // 0x147c8c: 0x3339001f  andi        $t9, $t9, 0x1F
    ctx->pc = 0x147c8cu;
    SET_GPR_U64(ctx, 25, GPR_U64(ctx, 25) & (uint64_t)(uint16_t)31);
    // 0x147c90: 0x91630000  lbu         $v1, 0x0($t3)
    ctx->pc = 0x147c90u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 11), 0)));
    // 0x147c94: 0x319c025  or          $t8, $t8, $t9
    ctx->pc = 0x147c94u;
    SET_GPR_U64(ctx, 24, GPR_U64(ctx, 24) | GPR_U64(ctx, 25));
    // 0x147c98: 0xa0580002  sb          $t8, 0x2($v0)
    ctx->pc = 0x147c98u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 2), (uint8_t)GPR_U32(ctx, 24));
    // 0x147c9c: 0x94580002  lhu         $t8, 0x2($v0)
    ctx->pc = 0x147c9cu;
    SET_GPR_ZE32(ctx, 24, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x147ca0: 0x14a0c3  sra         $s4, $s4, 3
    ctx->pc = 0x147ca0u;
    SET_GPR_S32(ctx, 20, SRA32(GPR_S32(ctx, 20), 3));
    // 0x147ca4: 0x3294001f  andi        $s4, $s4, 0x1F
    ctx->pc = 0x147ca4u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) & (uint64_t)(uint16_t)31);
    // 0x147ca8: 0x912f0000  lbu         $t7, 0x0($t1)
    ctx->pc = 0x147ca8u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 9), 0)));
    // 0x147cac: 0x14a080  sll         $s4, $s4, 2
    ctx->pc = 0x147cacu;
    SET_GPR_S32(ctx, 20, (int32_t)SLL32(GPR_U32(ctx, 20), 2));
    // 0x147cb0: 0x318c3  sra         $v1, $v1, 3
    ctx->pc = 0x147cb0u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 3));
    // 0x147cb4: 0x3063001f  andi        $v1, $v1, 0x1F
    ctx->pc = 0x147cb4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)31);
    // 0x147cb8: 0x31940  sll         $v1, $v1, 5
    ctx->pc = 0x147cb8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 5));
    // 0x147cbc: 0x306c024  and         $t8, $t8, $a2
    ctx->pc = 0x147cbcu;
    SET_GPR_U64(ctx, 24, GPR_U64(ctx, 24) & GPR_U64(ctx, 6));
    // 0x147cc0: 0x3031825  or          $v1, $t8, $v1
    ctx->pc = 0x147cc0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 24) | GPR_U64(ctx, 3));
    // 0x147cc4: 0xf782b  sltu        $t7, $zero, $t7
    ctx->pc = 0x147cc4u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 15)) ? 1 : 0);
    // 0x147cc8: 0xa4430002  sh          $v1, 0x2($v0)
    ctx->pc = 0x147cc8u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 2), (uint16_t)GPR_U32(ctx, 3));
    // 0x147ccc: 0xf79c0  sll         $t7, $t7, 7
    ctx->pc = 0x147cccu;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 15), 7));
    // 0x147cd0: 0x90430003  lbu         $v1, 0x3($v0)
    ctx->pc = 0x147cd0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 3)));
    // 0x147cd4: 0x651824  and         $v1, $v1, $a1
    ctx->pc = 0x147cd4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 5));
    // 0x147cd8: 0x741825  or          $v1, $v1, $s4
    ctx->pc = 0x147cd8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 20));
    // 0x147cdc: 0xa0430003  sb          $v1, 0x3($v0)
    ctx->pc = 0x147cdcu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 3), (uint8_t)GPR_U32(ctx, 3));
    // 0x147ce0: 0x90430003  lbu         $v1, 0x3($v0)
    ctx->pc = 0x147ce0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 3)));
    // 0x147ce4: 0x641824  and         $v1, $v1, $a0
    ctx->pc = 0x147ce4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 4));
    // 0x147ce8: 0x6f1825  or          $v1, $v1, $t7
    ctx->pc = 0x147ce8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 15));
    // 0x147cec: 0xa0430003  sb          $v1, 0x3($v0)
    ctx->pc = 0x147cecu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 3), (uint8_t)GPR_U32(ctx, 3));
    // 0x147cf0: 0x15c0ffa7  bnez        $t6, . + 4 + (-0x59 << 2)
    ctx->pc = 0x147CF0u;
    {
        const bool branch_taken_0x147cf0 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 0));
        ctx->pc = 0x147CF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x147CF0u;
        // 0x147cf4: 0x24420004  addiu       $v0, $v0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x147cf0) {
            ctx->pc = 0x147B90u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_147b90;
        }
    }
    ctx->pc = 0x147CF8u;
label_147cf8:
    // 0x147cf8: 0x258c0001  addiu       $t4, $t4, 0x1
    ctx->pc = 0x147cf8u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 1));
    // 0x147cfc: 0x193182a  slt         $v1, $t4, $s3
    ctx->pc = 0x147cfcu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 12) < (int64_t)GPR_S64(ctx, 19)) ? 1 : 0);
    // 0x147d00: 0x1460ffa0  bnez        $v1, . + 4 + (-0x60 << 2)
    ctx->pc = 0x147D00u;
    {
        const bool branch_taken_0x147d00 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x147d00) {
            ctx->pc = 0x147B84u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_147b84;
        }
    }
    ctx->pc = 0x147D08u;
label_147d08:
    // 0x147d08: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x147d08u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x147d0c: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x147d0cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x147d10: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x147d10u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x147d14: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x147d14u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x147d18: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x147d18u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x147d1c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x147d1cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x147d20: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x147d20u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x147d24: 0x3e00008  jr          $ra
    ctx->pc = 0x147D24u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x147D28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x147D24u;
        // 0x147d28: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x147D24u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x147D2Cu;
    // 0x147d2c: 0x0  nop
    ctx->pc = 0x147d2cu;
    // NOP
    ctx->pc = 0x147d30u;
}
