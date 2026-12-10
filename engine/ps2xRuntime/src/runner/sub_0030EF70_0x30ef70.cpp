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

// Function: sub_0030EF70
// Address: 0x30ef70 - 0x30f110
void sub_0030EF70_0x30ef70(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0030EF70_0x30ef70");
#endif

    switch (ctx->pc) {
        case 0x30efa4u: goto label_30efa4;
        case 0x30efb8u: goto label_30efb8;
        case 0x30efc8u: goto label_30efc8;
        case 0x30efd4u: goto label_30efd4;
        case 0x30efe4u: goto label_30efe4;
        case 0x30eff0u: goto label_30eff0;
        case 0x30effcu: goto label_30effc;
        case 0x30f008u: goto label_30f008;
        case 0x30f048u: goto label_30f048;
        case 0x30f058u: goto label_30f058;
        case 0x30f068u: goto label_30f068;
        case 0x30f078u: goto label_30f078;
        case 0x30f0e4u: goto label_30f0e4;
        default: break;
    }

    ctx->pc = 0x30ef70u;

    // 0x30ef70: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x30ef70u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
    // 0x30ef74: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x30ef74u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x30ef78: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x30ef78u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x30ef7c: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x30ef7cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x30ef80: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x30ef80u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x30ef84: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x30ef84u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x30ef88: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x30ef88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x30ef8c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x30ef8cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x30ef90: 0x8c90003c  lw          $s0, 0x3C($a0)
    ctx->pc = 0x30ef90u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 60)));
    // 0x30ef94: 0x8c930040  lw          $s3, 0x40($a0)
    ctx->pc = 0x30ef94u;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 64)));
    // 0x30ef98: 0x8c920044  lw          $s2, 0x44($a0)
    ctx->pc = 0x30ef98u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 68)));
    // 0x30ef9c: 0xc0c718c  jal         func_31C630
    ctx->pc = 0x30EF9Cu;
    SET_GPR_U32(ctx, 31, 0x30EFA4u);
    ctx->pc = 0x30EFA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30EF9Cu;
    // 0x30efa0: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C630u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C630u, 0x30EF9Cu, 0x30EFA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30EFA4u;
label_30efa4:
    // 0x30efa4: 0x305400ff  andi        $s4, $v0, 0xFF
    ctx->pc = 0x30efa4u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x30efa8: 0x27a400a8  addiu       $a0, $sp, 0xA8
    ctx->pc = 0x30efa8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 168));
    // 0x30efac: 0x27a500a4  addiu       $a1, $sp, 0xA4
    ctx->pc = 0x30efacu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 164));
    // 0x30efb0: 0xc0bc9c0  jal         func_2F2700
    ctx->pc = 0x30EFB0u;
    SET_GPR_U32(ctx, 31, 0x30EFB8u);
    ctx->pc = 0x30EFB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30EFB0u;
    // 0x30efb4: 0x280302d  daddu       $a2, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F2700u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F2700u, 0x30EFB0u, 0x30EFB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30EFB8u;
label_30efb8:
    // 0x30efb8: 0x27a400af  addiu       $a0, $sp, 0xAF
    ctx->pc = 0x30efb8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 175));
    // 0x30efbc: 0x27a500ae  addiu       $a1, $sp, 0xAE
    ctx->pc = 0x30efbcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 174));
    // 0x30efc0: 0xc0bd8ec  jal         func_2F63B0
    ctx->pc = 0x30EFC0u;
    SET_GPR_U32(ctx, 31, 0x30EFC8u);
    ctx->pc = 0x30EFC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30EFC0u;
    // 0x30efc4: 0x280302d  daddu       $a2, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F63B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F63B0u, 0x30EFC0u, 0x30EFC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30EFC8u;
label_30efc8:
    // 0x30efc8: 0x27a400ad  addiu       $a0, $sp, 0xAD
    ctx->pc = 0x30efc8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 173));
    // 0x30efcc: 0xc0bc9f4  jal         func_2F27D0
    ctx->pc = 0x30EFCCu;
    SET_GPR_U32(ctx, 31, 0x30EFD4u);
    ctx->pc = 0x30EFD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30EFCCu;
    // 0x30efd0: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F27D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F27D0u, 0x30EFCCu, 0x30EFD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30EFD4u;
label_30efd4:
    // 0x30efd4: 0x27a40080  addiu       $a0, $sp, 0x80
    ctx->pc = 0x30efd4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    // 0x30efd8: 0x24050040  addiu       $a1, $zero, 0x40
    ctx->pc = 0x30efd8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x30efdc: 0xc0be0e0  jal         func_2F8380
    ctx->pc = 0x30EFDCu;
    SET_GPR_U32(ctx, 31, 0x30EFE4u);
    ctx->pc = 0x30EFE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30EFDCu;
    // 0x30efe0: 0x27a60098  addiu       $a2, $sp, 0x98 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 152));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8380u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8380u, 0x30EFDCu, 0x30EFE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30EFE4u;
label_30efe4:
    // 0x30efe4: 0x93a500af  lbu         $a1, 0xAF($sp)
    ctx->pc = 0x30efe4u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 175)));
    // 0x30efe8: 0xc0be0c0  jal         func_2F8300
    ctx->pc = 0x30EFE8u;
    SET_GPR_U32(ctx, 31, 0x30EFF0u);
    ctx->pc = 0x30EFECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30EFE8u;
    // 0x30efec: 0x27a40080  addiu       $a0, $sp, 0x80 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8300u, 0x30EFE8u, 0x30EFF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30EFF0u;
label_30eff0:
    // 0x30eff0: 0x27a40080  addiu       $a0, $sp, 0x80
    ctx->pc = 0x30eff0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    // 0x30eff4: 0xc0be0c4  jal         func_2F8310
    ctx->pc = 0x30EFF4u;
    SET_GPR_U32(ctx, 31, 0x30EFFCu);
    ctx->pc = 0x30EFF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30EFF4u;
    // 0x30eff8: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8310u, 0x30EFF4u, 0x30EFFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30EFFCu;
label_30effc:
    // 0x30effc: 0x27a40080  addiu       $a0, $sp, 0x80
    ctx->pc = 0x30effcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    // 0x30f000: 0xc0be0b0  jal         func_2F82C0
    ctx->pc = 0x30F000u;
    SET_GPR_U32(ctx, 31, 0x30F008u);
    ctx->pc = 0x30F004u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30F000u;
    // 0x30f004: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F82C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F82C0u, 0x30F000u, 0x30F008u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30F008u;
label_30f008:
    // 0x30f008: 0x93a900af  lbu         $t1, 0xAF($sp)
    ctx->pc = 0x30f008u;
    SET_GPR_ZE32(ctx, 9, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 175)));
    // 0x30f00c: 0xc7ac00a8  lwc1        $f12, 0xA8($sp)
    ctx->pc = 0x30f00cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 168)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x30f010: 0x93a200ae  lbu         $v0, 0xAE($sp)
    ctx->pc = 0x30f010u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 174)));
    // 0x30f014: 0xc7ad00a4  lwc1        $f13, 0xA4($sp)
    ctx->pc = 0x30f014u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 164)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x30f018: 0x93aa00ad  lbu         $t2, 0xAD($sp)
    ctx->pc = 0x30f018u;
    SET_GPR_ZE32(ctx, 10, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 173)));
    // 0x30f01c: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x30f01cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x30f020: 0x920b000a  lbu         $t3, 0xA($s0)
    ctx->pc = 0x30f020u;
    SET_GPR_ZE32(ctx, 11, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 10)));
    // 0x30f024: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x30f024u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x30f028: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x30f028u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x30f02c: 0x91980  sll         $v1, $t1, 6
    ctx->pc = 0x30f02cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 9), 6));
    // 0x30f030: 0x701821  addu        $v1, $v1, $s0
    ctx->pc = 0x30f030u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x30f034: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x30f034u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x30f038: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x30f038u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x30f03c: 0x84480328  lh          $t0, 0x328($v0)
    ctx->pc = 0x30f03cu;
    SET_GPR_S32(ctx, 8, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 808)));
    // 0x30f040: 0xc0c39b8  jal         func_30E6E0
    ctx->pc = 0x30F040u;
    SET_GPR_U32(ctx, 31, 0x30F048u);
    ctx->pc = 0x30F044u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30F040u;
    // 0x30f044: 0x27a40080  addiu       $a0, $sp, 0x80 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    ctx->in_delay_slot = false;
    ctx->pc = 0x30E6E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x30E6E0u, 0x30F040u, 0x30F048u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30F048u;
label_30f048:
    // 0x30f048: 0x240400a9  addiu       $a0, $zero, 0xA9
    ctx->pc = 0x30f048u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 169));
    // 0x30f04c: 0x27a50080  addiu       $a1, $sp, 0x80
    ctx->pc = 0x30f04cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    // 0x30f050: 0xc0c5c28  jal         func_3170A0
    ctx->pc = 0x30F050u;
    SET_GPR_U32(ctx, 31, 0x30F058u);
    ctx->pc = 0x30F054u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30F050u;
    // 0x30f054: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3170A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3170A0u, 0x30F050u, 0x30F058u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30F058u;
label_30f058:
    // 0x30f058: 0x10400020  beqz        $v0, . + 4 + (0x20 << 2)
    ctx->pc = 0x30F058u;
    {
        const bool branch_taken_0x30f058 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x30f058) {
            ctx->pc = 0x30F0DCu;
            goto label_30f0dc;
        }
    }
    ctx->pc = 0x30F060u;
    // 0x30f060: 0xc0c5c10  jal         func_317040
    ctx->pc = 0x30F060u;
    SET_GPR_U32(ctx, 31, 0x30F068u);
    ctx->pc = 0x317040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x317040u, 0x30F060u, 0x30F068u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30F068u;
label_30f068:
    // 0x30f068: 0x3c07003a  lui         $a3, 0x3A
    ctx->pc = 0x30f068u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)58 << 16));
    // 0x30f06c: 0x27a60060  addiu       $a2, $sp, 0x60
    ctx->pc = 0x30f06cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x30f070: 0x24e79220  addiu       $a3, $a3, -0x6DE0
    ctx->pc = 0x30f070u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294939168));
    // 0x30f074: 0x24050005  addiu       $a1, $zero, 0x5
    ctx->pc = 0x30f074u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_30f078:
    // 0x30f078: 0x84e40000  lh          $a0, 0x0($a3)
    ctx->pc = 0x30f078u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x30f07c: 0x24a5ffff  addiu       $a1, $a1, -0x1
    ctx->pc = 0x30f07cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
    // 0x30f080: 0x84e30002  lh          $v1, 0x2($a3)
    ctx->pc = 0x30f080u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 7), 2)));
    // 0x30f084: 0xa4c40000  sh          $a0, 0x0($a2)
    ctx->pc = 0x30f084u;
    WRITE16(ADD32(GPR_U32(ctx, 6), 0), (uint16_t)GPR_U32(ctx, 4));
    // 0x30f088: 0xa4c30002  sh          $v1, 0x2($a2)
    ctx->pc = 0x30f088u;
    WRITE16(ADD32(GPR_U32(ctx, 6), 2), (uint16_t)GPR_U32(ctx, 3));
    // 0x30f08c: 0x24e70004  addiu       $a3, $a3, 0x4
    ctx->pc = 0x30f08cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4));
    // 0x30f090: 0x1ca0fff9  bgtz        $a1, . + 4 + (-0x7 << 2)
    ctx->pc = 0x30F090u;
    {
        const bool branch_taken_0x30f090 = (GPR_S64(ctx, 5) > 0);
        ctx->pc = 0x30F094u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30F090u;
        // 0x30f094: 0x24c60004  addiu       $a2, $a2, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30f090) {
            ctx->pc = 0x30F078u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_30f078;
        }
    }
    ctx->pc = 0x30F098u;
    // 0x30f098: 0x93a600af  lbu         $a2, 0xAF($sp)
    ctx->pc = 0x30f098u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 175)));
    // 0x30f09c: 0x21840  sll         $v1, $v0, 1
    ctx->pc = 0x30f09cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x30f0a0: 0x93a500ae  lbu         $a1, 0xAE($sp)
    ctx->pc = 0x30f0a0u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 174)));
    // 0x30f0a4: 0x7d1821  addu        $v1, $v1, $sp
    ctx->pc = 0x30f0a4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 29)));
    // 0x30f0a8: 0x84640060  lh          $a0, 0x60($v1)
    ctx->pc = 0x30f0a8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 96)));
    // 0x30f0ac: 0x63180  sll         $a2, $a2, 6
    ctx->pc = 0x30f0acu;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 6));
    // 0x30f0b0: 0xd03021  addu        $a2, $a2, $s0
    ctx->pc = 0x30f0b0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 16)));
    // 0x30f0b4: 0x52840  sll         $a1, $a1, 1
    ctx->pc = 0x30f0b4u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 1));
    // 0x30f0b8: 0xa63021  addu        $a2, $a1, $a2
    ctx->pc = 0x30f0b8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 6)));
    // 0x30f0bc: 0x2403000a  addiu       $v1, $zero, 0xA
    ctx->pc = 0x30f0bcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x30f0c0: 0x84c50328  lh          $a1, 0x328($a2)
    ctx->pc = 0x30f0c0u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 6), 808)));
    // 0x30f0c4: 0xa42025  or          $a0, $a1, $a0
    ctx->pc = 0x30f0c4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 5) | GPR_U64(ctx, 4));
    // 0x30f0c8: 0x10430004  beq         $v0, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x30F0C8u;
    {
        const bool branch_taken_0x30f0c8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x30F0CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30F0C8u;
        // 0x30f0cc: 0xa4c40328  sh          $a0, 0x328($a2) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 6), 808), (uint16_t)GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30f0c8) {
            ctx->pc = 0x30F0DCu;
            goto label_30f0dc;
        }
    }
    ctx->pc = 0x30F0D0u;
    // 0x30f0d0: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x30F0D0u;
    {
        const bool branch_taken_0x30f0d0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x30f0d0) {
            ctx->pc = 0x30F0DCu;
            goto label_30f0dc;
        }
    }
    ctx->pc = 0x30F0D8u;
    // 0x30f0d8: 0xa202000a  sb          $v0, 0xA($s0)
    ctx->pc = 0x30f0d8u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 10), (uint8_t)GPR_U32(ctx, 2));
label_30f0dc:
    // 0x30f0dc: 0xc0c7164  jal         func_31C590
    ctx->pc = 0x30F0DCu;
    SET_GPR_U32(ctx, 31, 0x30F0E4u);
    ctx->pc = 0x30F0E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30F0DCu;
    // 0x30f0e0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C590u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C590u, 0x30F0DCu, 0x30F0E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30F0E4u;
label_30f0e4:
    // 0x30f0e4: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x30f0e4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x30f0e8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x30f0e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x30f0ec: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x30f0ecu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x30f0f0: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x30f0f0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x30f0f4: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x30f0f4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x30f0f8: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x30f0f8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x30f0fc: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x30f0fcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x30f100: 0x3e00008  jr          $ra
    ctx->pc = 0x30F100u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x30F104u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30F100u;
        // 0x30f104: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x30F100u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x30F108u;
    // 0x30f108: 0x0  nop
    ctx->pc = 0x30f108u;
    // NOP
    // 0x30f10c: 0x0  nop
    ctx->pc = 0x30f10cu;
    // NOP
    ctx->pc = 0x30f110u;
}
