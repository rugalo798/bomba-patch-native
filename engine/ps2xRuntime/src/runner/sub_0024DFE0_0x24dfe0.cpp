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

// Function: sub_0024DFE0
// Address: 0x24dfe0 - 0x24e4f0
void sub_0024DFE0_0x24dfe0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0024DFE0_0x24dfe0");
#endif

    switch (ctx->pc) {
        case 0x24e014u: goto label_24e014;
        case 0x24e060u: goto label_24e060;
        case 0x24e0b4u: goto label_24e0b4;
        case 0x24e0ccu: goto label_24e0cc;
        case 0x24e0ecu: goto label_24e0ec;
        case 0x24e108u: goto label_24e108;
        case 0x24e150u: goto label_24e150;
        case 0x24e1b8u: goto label_24e1b8;
        case 0x24e1c8u: goto label_24e1c8;
        case 0x24e268u: goto label_24e268;
        case 0x24e2a0u: goto label_24e2a0;
        case 0x24e2f4u: goto label_24e2f4;
        case 0x24e318u: goto label_24e318;
        case 0x24e31cu: goto label_24e31c;
        case 0x24e384u: goto label_24e384;
        case 0x24e398u: goto label_24e398;
        case 0x24e3e0u: goto label_24e3e0;
        case 0x24e430u: goto label_24e430;
        case 0x24e440u: goto label_24e440;
        case 0x24e498u: goto label_24e498;
        case 0x24e4b0u: goto label_24e4b0;
        case 0x24e4b8u: goto label_24e4b8;
        case 0x24e4c0u: goto label_24e4c0;
        default: break;
    }

    ctx->pc = 0x24dfe0u;

    // 0x24dfe0: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x24dfe0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
    // 0x24dfe4: 0xffbf0090  sd          $ra, 0x90($sp)
    ctx->pc = 0x24dfe4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 31));
    // 0x24dfe8: 0x27a400ac  addiu       $a0, $sp, 0xAC
    ctx->pc = 0x24dfe8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 172));
    // 0x24dfec: 0x7fbe0080  sq          $fp, 0x80($sp)
    ctx->pc = 0x24dfecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 30));
    // 0x24dff0: 0x7fb70070  sq          $s7, 0x70($sp)
    ctx->pc = 0x24dff0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 23));
    // 0x24dff4: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x24dff4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x24dff8: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x24dff8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x24dffc: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x24dffcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x24e000: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x24e000u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x24e004: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x24e004u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x24e008: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x24e008u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x24e00c: 0xc09543c  jal         func_2550F0
    ctx->pc = 0x24E00Cu;
    SET_GPR_U32(ctx, 31, 0x24E014u);
    ctx->pc = 0x24E010u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24E00Cu;
    // 0x24e010: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2550F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2550F0u, 0x24E00Cu, 0x24E014u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24E014u;
label_24e014:
    // 0x24e014: 0x93be00ac  lbu         $fp, 0xAC($sp)
    ctx->pc = 0x24e014u;
    SET_GPR_ZE32(ctx, 30, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 172)));
    // 0x24e018: 0x2403fff0  addiu       $v1, $zero, -0x10
    ctx->pc = 0x24e018u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967280));
    // 0x24e01c: 0x93b300ad  lbu         $s3, 0xAD($sp)
    ctx->pc = 0x24e01cu;
    SET_GPR_ZE32(ctx, 19, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 173)));
    // 0x24e020: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x24e020u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24e024: 0x3c047000  lui         $a0, 0x7000
    ctx->pc = 0x24e024u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)28672 << 16));
    // 0x24e028: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x24e028u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24e02c: 0x27e1023  subu        $v0, $s3, $fp
    ctx->pc = 0x24e02cu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 19), GPR_U32(ctx, 30)));
    // 0x24e030: 0x24520001  addiu       $s2, $v0, 0x1
    ctx->pc = 0x24e030u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x24e034: 0x2642000f  addiu       $v0, $s2, 0xF
    ctx->pc = 0x24e034u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 15));
    // 0x24e038: 0x12b080  sll         $s6, $s2, 2
    ctx->pc = 0x24e038u;
    SET_GPR_S32(ctx, 22, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
    // 0x24e03c: 0x438824  and         $s1, $v0, $v1
    ctx->pc = 0x24e03cu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x24e040: 0x26c2000f  addiu       $v0, $s6, 0xF
    ctx->pc = 0x24e040u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 22), 15));
    // 0x24e044: 0x438024  and         $s0, $v0, $v1
    ctx->pc = 0x24e044u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x24e048: 0x101040  sll         $v0, $s0, 1
    ctx->pc = 0x24e048u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 1));
    // 0x24e04c: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x24e04cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x24e050: 0xc21021  addu        $v0, $a2, $v0
    ctx->pc = 0x24e050u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
    // 0x24e054: 0x511021  addu        $v0, $v0, $s1
    ctx->pc = 0x24e054u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x24e058: 0xc06fbc0  jal         func_1BEF00
    ctx->pc = 0x24E058u;
    SET_GPR_U32(ctx, 31, 0x24E060u);
    ctx->pc = 0x24E05Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24E058u;
    // 0x24e05c: 0x24460100  addiu       $a2, $v0, 0x100 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 256));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BEF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BEF00u, 0x24E058u, 0x24E060u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24E060u;
label_24e060:
    // 0x24e060: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x24e060u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24e064: 0x33c200ff  andi        $v0, $fp, 0xFF
    ctx->pc = 0x24e064u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 30) & (uint64_t)(uint16_t)255);
    // 0x24e068: 0x701821  addu        $v1, $v1, $s0
    ctx->pc = 0x24e068u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x24e06c: 0x3c017000  lui         $at, 0x7000
    ctx->pc = 0x24e06cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)28672 << 16));
    // 0x24e070: 0x2b880  sll         $s7, $v0, 2
    ctx->pc = 0x24e070u;
    SET_GPR_S32(ctx, 23, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x24e074: 0x61a821  addu        $s5, $v1, $at
    ctx->pc = 0x24e074u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 1)));
    // 0x24e078: 0x701021  addu        $v0, $v1, $s0
    ctx->pc = 0x24e078u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x24e07c: 0x3c017000  lui         $at, 0x7000
    ctx->pc = 0x24e07cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)28672 << 16));
    // 0x24e080: 0x41a021  addu        $s4, $v0, $at
    ctx->pc = 0x24e080u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 1)));
    // 0x24e084: 0x501821  addu        $v1, $v0, $s0
    ctx->pc = 0x24e084u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x24e088: 0x711021  addu        $v0, $v1, $s1
    ctx->pc = 0x24e088u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 17)));
    // 0x24e08c: 0x3c017000  lui         $at, 0x7000
    ctx->pc = 0x24e08cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)28672 << 16));
    // 0x24e090: 0x618821  addu        $s1, $v1, $at
    ctx->pc = 0x24e090u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 1)));
    // 0x24e094: 0x3c047000  lui         $a0, 0x7000
    ctx->pc = 0x24e094u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)28672 << 16));
    // 0x24e098: 0x3c017000  lui         $at, 0x7000
    ctx->pc = 0x24e098u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)28672 << 16));
    // 0x24e09c: 0x2c0302d  daddu       $a2, $s6, $zero
    ctx->pc = 0x24e09cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24e0a0: 0x418021  addu        $s0, $v0, $at
    ctx->pc = 0x24e0a0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 1)));
    // 0x24e0a4: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x24e0a4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x24e0a8: 0x8c42c934  lw          $v0, -0x36CC($v0)
    ctx->pc = 0x24e0a8u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x56C934u));
    // 0x24e0ac: 0xc06fb52  jal         func_1BED48
    ctx->pc = 0x24E0ACu;
    SET_GPR_U32(ctx, 31, 0x24E0B4u);
    ctx->pc = 0x24E0B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24E0ACu;
    // 0x24e0b0: 0x572821  addu        $a1, $v0, $s7 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 23)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BED48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BED48u, 0x24E0ACu, 0x24E0B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24E0B4u;
label_24e0b4:
    // 0x24e0b4: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x24e0b4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x24e0b8: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x24e0b8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24e0bc: 0x8c42c934  lw          $v0, -0x36CC($v0)
    ctx->pc = 0x24e0bcu;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x56C934u));
    // 0x24e0c0: 0x2c0302d  daddu       $a2, $s6, $zero
    ctx->pc = 0x24e0c0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24e0c4: 0xc06fb52  jal         func_1BED48
    ctx->pc = 0x24E0C4u;
    SET_GPR_U32(ctx, 31, 0x24E0CCu);
    ctx->pc = 0x24E0C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24E0C4u;
    // 0x24e0c8: 0x572821  addu        $a1, $v0, $s7 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 23)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BED48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BED48u, 0x24E0C4u, 0x24E0CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24E0CCu;
label_24e0cc:
    // 0x24e0cc: 0x12082a  slt         $at, $zero, $s2
    ctx->pc = 0x24e0ccu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 18)) ? 1 : 0);
    // 0x24e0d0: 0x10200029  beqz        $at, . + 4 + (0x29 << 2)
    ctx->pc = 0x24E0D0u;
    {
        const bool branch_taken_0x24e0d0 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x24E0D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24E0D0u;
        // 0x24e0d4: 0x502d  daddu       $t2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24e0d0) {
            ctx->pc = 0x24E178u;
            goto label_24e178;
        }
    }
    ctx->pc = 0x24E0D8u;
    // 0x24e0d8: 0x33c400ff  andi        $a0, $fp, 0xFF
    ctx->pc = 0x24e0d8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 30) & (uint64_t)(uint16_t)255);
    // 0x24e0dc: 0x3c067000  lui         $a2, 0x7000
    ctx->pc = 0x24e0dcu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)28672 << 16));
    // 0x24e0e0: 0x80402d  daddu       $t0, $a0, $zero
    ctx->pc = 0x24e0e0u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24e0e4: 0x2043821  addu        $a3, $s0, $a0
    ctx->pc = 0x24e0e4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
    // 0x24e0e8: 0xc0182d  daddu       $v1, $a2, $zero
    ctx->pc = 0x24e0e8u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_24e0ec:
    // 0x24e0ec: 0xa082a  slt         $at, $zero, $t2
    ctx->pc = 0x24e0ecu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 10)) ? 1 : 0);
    // 0x24e0f0: 0xa0e80000  sb          $t0, 0x0($a3)
    ctx->pc = 0x24e0f0u;
    WRITE8(ADD32(GPR_U32(ctx, 7), 0), (uint8_t)GPR_U32(ctx, 8));
    // 0x24e0f4: 0x1020001a  beqz        $at, . + 4 + (0x1A << 2)
    ctx->pc = 0x24E0F4u;
    {
        const bool branch_taken_0x24e0f4 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x24E0F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24E0F4u;
        // 0x24e0f8: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24e0f4) {
            ctx->pc = 0x24E160u;
            goto label_24e160;
        }
    }
    ctx->pc = 0x24E0FCu;
    // 0x24e0fc: 0x90c20000  lbu         $v0, 0x0($a2)
    ctx->pc = 0x24e0fcu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x24e100: 0x60282d  daddu       $a1, $v1, $zero
    ctx->pc = 0x24e100u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24e104: 0x0  nop
    ctx->pc = 0x24e104u;
    // NOP
label_24e108:
    // 0x24e108: 0x90ab0000  lbu         $t3, 0x0($a1)
    ctx->pc = 0x24e108u;
    SET_GPR_ZE32(ctx, 11, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x24e10c: 0x144b0010  bne         $v0, $t3, . + 4 + (0x10 << 2)
    ctx->pc = 0x24E10Cu;
    {
        const bool branch_taken_0x24e10c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 11));
        if (branch_taken_0x24e10c) {
            ctx->pc = 0x24E150u;
            goto label_24e150;
        }
    }
    ctx->pc = 0x24E114u;
    // 0x24e114: 0x90cc0001  lbu         $t4, 0x1($a2)
    ctx->pc = 0x24e114u;
    SET_GPR_ZE32(ctx, 12, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 1)));
    // 0x24e118: 0x90ab0001  lbu         $t3, 0x1($a1)
    ctx->pc = 0x24e118u;
    SET_GPR_ZE32(ctx, 11, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 1)));
    // 0x24e11c: 0x158b000c  bne         $t4, $t3, . + 4 + (0xC << 2)
    ctx->pc = 0x24E11Cu;
    {
        const bool branch_taken_0x24e11c = (GPR_U64(ctx, 12) != GPR_U64(ctx, 11));
        if (branch_taken_0x24e11c) {
            ctx->pc = 0x24E150u;
            goto label_24e150;
        }
    }
    ctx->pc = 0x24E124u;
    // 0x24e124: 0x90cc0002  lbu         $t4, 0x2($a2)
    ctx->pc = 0x24e124u;
    SET_GPR_ZE32(ctx, 12, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 2)));
    // 0x24e128: 0x90ab0002  lbu         $t3, 0x2($a1)
    ctx->pc = 0x24e128u;
    SET_GPR_ZE32(ctx, 11, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 2)));
    // 0x24e12c: 0x158b0008  bne         $t4, $t3, . + 4 + (0x8 << 2)
    ctx->pc = 0x24E12Cu;
    {
        const bool branch_taken_0x24e12c = (GPR_U64(ctx, 12) != GPR_U64(ctx, 11));
        if (branch_taken_0x24e12c) {
            ctx->pc = 0x24E150u;
            goto label_24e150;
        }
    }
    ctx->pc = 0x24E134u;
    // 0x24e134: 0x90cc0003  lbu         $t4, 0x3($a2)
    ctx->pc = 0x24e134u;
    SET_GPR_ZE32(ctx, 12, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 3)));
    // 0x24e138: 0x90ab0003  lbu         $t3, 0x3($a1)
    ctx->pc = 0x24e138u;
    SET_GPR_ZE32(ctx, 11, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 3)));
    // 0x24e13c: 0x158b0004  bne         $t4, $t3, . + 4 + (0x4 << 2)
    ctx->pc = 0x24E13Cu;
    {
        const bool branch_taken_0x24e13c = (GPR_U64(ctx, 12) != GPR_U64(ctx, 11));
        if (branch_taken_0x24e13c) {
            ctx->pc = 0x24E150u;
            goto label_24e150;
        }
    }
    ctx->pc = 0x24E144u;
    // 0x24e144: 0x1241021  addu        $v0, $t1, $a0
    ctx->pc = 0x24e144u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 4)));
    // 0x24e148: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x24E148u;
    {
        const bool branch_taken_0x24e148 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x24E14Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24E148u;
        // 0x24e14c: 0xa0e20000  sb          $v0, 0x0($a3) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 7), 0), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24e148) {
            ctx->pc = 0x24E160u;
            goto label_24e160;
        }
    }
    ctx->pc = 0x24E150u;
label_24e150:
    // 0x24e150: 0x25290001  addiu       $t1, $t1, 0x1
    ctx->pc = 0x24e150u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 1));
    // 0x24e154: 0x12a582a  slt         $t3, $t1, $t2
    ctx->pc = 0x24e154u;
    SET_GPR_U64(ctx, 11, ((int64_t)GPR_S64(ctx, 9) < (int64_t)GPR_S64(ctx, 10)) ? 1 : 0);
    // 0x24e158: 0x1560ffeb  bnez        $t3, . + 4 + (-0x15 << 2)
    ctx->pc = 0x24E158u;
    {
        const bool branch_taken_0x24e158 = (GPR_U64(ctx, 11) != GPR_U64(ctx, 0));
        ctx->pc = 0x24E15Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24E158u;
        // 0x24e15c: 0x24a50004  addiu       $a1, $a1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24e158) {
            ctx->pc = 0x24E108u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_24e108;
        }
    }
    ctx->pc = 0x24E160u;
label_24e160:
    // 0x24e160: 0x254a0001  addiu       $t2, $t2, 0x1
    ctx->pc = 0x24e160u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 1));
    // 0x24e164: 0x152102a  slt         $v0, $t2, $s2
    ctx->pc = 0x24e164u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 10) < (int64_t)GPR_S64(ctx, 18)) ? 1 : 0);
    // 0x24e168: 0x25080001  addiu       $t0, $t0, 0x1
    ctx->pc = 0x24e168u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 1));
    // 0x24e16c: 0x24e70001  addiu       $a3, $a3, 0x1
    ctx->pc = 0x24e16cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x24e170: 0x1440ffde  bnez        $v0, . + 4 + (-0x22 << 2)
    ctx->pc = 0x24E170u;
    {
        const bool branch_taken_0x24e170 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x24E174u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24E170u;
        // 0x24e174: 0x24c60004  addiu       $a2, $a2, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24e170) {
            ctx->pc = 0x24E0ECu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_24e0ec;
        }
    }
    ctx->pc = 0x24E178u;
label_24e178:
    // 0x24e178: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x24e178u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x24e17c: 0xa440c938  sh          $zero, -0x36C8($v0)
    ctx->pc = 0x24e17cu;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x56C938u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x56C938u, _value); } while (0);
    // 0x24e180: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x24e180u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x24e184: 0x8c46c924  lw          $a2, -0x36DC($v0)
    ctx->pc = 0x24e184u;
    SET_GPR_S32(ctx, 6, (int32_t)FAST_READ32(0x56C924u));
    // 0x24e188: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x24e188u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x24e18c: 0x8442c92a  lh          $v0, -0x36D6($v0)
    ctx->pc = 0x24e18cu;
    SET_GPR_S32(ctx, 2, (int16_t)FAST_READ16(0x56C92Au));
    // 0x24e190: 0x2082a  slt         $at, $zero, $v0
    ctx->pc = 0x24e190u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x24e194: 0x1020002c  beqz        $at, . + 4 + (0x2C << 2)
    ctx->pc = 0x24E194u;
    {
        const bool branch_taken_0x24e194 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x24E198u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24E194u;
        // 0x24e198: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24e194) {
            ctx->pc = 0x24E248u;
            goto label_24e248;
        }
    }
    ctx->pc = 0x24E19Cu;
    // 0x24e19c: 0x33c300ff  andi        $v1, $fp, 0xFF
    ctx->pc = 0x24e19cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 30) & (uint64_t)(uint16_t)255);
    // 0x24e1a0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x24e1a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x24e1a4: 0x3c0a0057  lui         $t2, 0x57
    ctx->pc = 0x24e1a4u;
    SET_GPR_S32(ctx, 10, (int32_t)((uint32_t)87 << 16));
    // 0x24e1a8: 0x3c090057  lui         $t1, 0x57
    ctx->pc = 0x24e1a8u;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)87 << 16));
    // 0x24e1ac: 0x3c080057  lui         $t0, 0x57
    ctx->pc = 0x24e1acu;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)87 << 16));
    // 0x24e1b0: 0x3c070057  lui         $a3, 0x57
    ctx->pc = 0x24e1b0u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)87 << 16));
    // 0x24e1b4: 0x3c0b0057  lui         $t3, 0x57
    ctx->pc = 0x24e1b4u;
    SET_GPR_S32(ctx, 11, (int32_t)((uint32_t)87 << 16));
label_24e1b8:
    // 0x24e1b8: 0x856cc928  lh          $t4, -0x36D8($t3)
    ctx->pc = 0x24e1b8u;
    SET_GPR_S32(ctx, 12, (int16_t)READ16(ADD32(GPR_U32(ctx, 11), 4294953256)));
    // 0x24e1bc: 0xc082a  slt         $at, $zero, $t4
    ctx->pc = 0x24e1bcu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 12)) ? 1 : 0);
    // 0x24e1c0: 0x1020001b  beqz        $at, . + 4 + (0x1B << 2)
    ctx->pc = 0x24E1C0u;
    {
        const bool branch_taken_0x24e1c0 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x24E1C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24E1C0u;
        // 0x24e1c4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24e1c0) {
            ctx->pc = 0x24E230u;
            goto label_24e230;
        }
    }
    ctx->pc = 0x24E1C8u;
label_24e1c8:
    // 0x24e1c8: 0x90cd0000  lbu         $t5, 0x0($a2)
    ctx->pc = 0x24e1c8u;
    SET_GPR_ZE32(ctx, 13, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x24e1cc: 0x1a3602a  slt         $t4, $t5, $v1
    ctx->pc = 0x24e1ccu;
    SET_GPR_U64(ctx, 12, ((int64_t)GPR_S64(ctx, 13) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x24e1d0: 0x15800011  bnez        $t4, . + 4 + (0x11 << 2)
    ctx->pc = 0x24E1D0u;
    {
        const bool branch_taken_0x24e1d0 = (GPR_U64(ctx, 12) != GPR_U64(ctx, 0));
        if (branch_taken_0x24e1d0) {
            ctx->pc = 0x24E218u;
            goto label_24e218;
        }
    }
    ctx->pc = 0x24E1D8u;
    // 0x24e1d8: 0x26d082a  slt         $at, $s3, $t5
    ctx->pc = 0x24e1d8u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 19) < (int64_t)GPR_S64(ctx, 13)) ? 1 : 0);
    // 0x24e1dc: 0x1420000e  bnez        $at, . + 4 + (0xE << 2)
    ctx->pc = 0x24E1DCu;
    {
        const bool branch_taken_0x24e1dc = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x24e1dc) {
            ctx->pc = 0x24E218u;
            goto label_24e218;
        }
    }
    ctx->pc = 0x24E1E4u;
    // 0x24e1e4: 0x20d6021  addu        $t4, $s0, $t5
    ctx->pc = 0x24e1e4u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 13)));
    // 0x24e1e8: 0x918c0000  lbu         $t4, 0x0($t4)
    ctx->pc = 0x24e1e8u;
    SET_GPR_ZE32(ctx, 12, (uint8_t)READ8(ADD32(GPR_U32(ctx, 12), 0)));
    // 0x24e1ec: 0x1836023  subu        $t4, $t4, $v1
    ctx->pc = 0x24e1ecu;
    SET_GPR_S32(ctx, 12, (int32_t)SUB32(GPR_U32(ctx, 12), GPR_U32(ctx, 3)));
    // 0x24e1f0: 0x318c00ff  andi        $t4, $t4, 0xFF
    ctx->pc = 0x24e1f0u;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 12) & (uint64_t)(uint16_t)255);
    // 0x24e1f4: 0x22c6821  addu        $t5, $s1, $t4
    ctx->pc = 0x24e1f4u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 12)));
    // 0x24e1f8: 0x91ac0000  lbu         $t4, 0x0($t5)
    ctx->pc = 0x24e1f8u;
    SET_GPR_ZE32(ctx, 12, (uint8_t)READ8(ADD32(GPR_U32(ctx, 13), 0)));
    // 0x24e1fc: 0x15800006  bnez        $t4, . + 4 + (0x6 << 2)
    ctx->pc = 0x24E1FCu;
    {
        const bool branch_taken_0x24e1fc = (GPR_U64(ctx, 12) != GPR_U64(ctx, 0));
        if (branch_taken_0x24e1fc) {
            ctx->pc = 0x24E218u;
            goto label_24e218;
        }
    }
    ctx->pc = 0x24E204u;
    // 0x24e204: 0xa1a20000  sb          $v0, 0x0($t5)
    ctx->pc = 0x24e204u;
    WRITE8(ADD32(GPR_U32(ctx, 13), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x24e208: 0x954cc938  lhu         $t4, -0x36C8($t2)
    ctx->pc = 0x24e208u;
    SET_GPR_ZE32(ctx, 12, (uint16_t)READ16(ADD32(GPR_U32(ctx, 10), 4294953272)));
    // 0x24e20c: 0x258c0001  addiu       $t4, $t4, 0x1
    ctx->pc = 0x24e20cu;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 1));
    // 0x24e210: 0xa52cc938  sh          $t4, -0x36C8($t1)
    ctx->pc = 0x24e210u;
    WRITE16(ADD32(GPR_U32(ctx, 9), 4294953272), (uint16_t)GPR_U32(ctx, 12));
    // 0x24e214: 0x0  nop
    ctx->pc = 0x24e214u;
    // NOP
label_24e218:
    // 0x24e218: 0x850cc928  lh          $t4, -0x36D8($t0)
    ctx->pc = 0x24e218u;
    SET_GPR_S32(ctx, 12, (int16_t)READ16(ADD32(GPR_U32(ctx, 8), 4294953256)));
    // 0x24e21c: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x24e21cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x24e220: 0xac602a  slt         $t4, $a1, $t4
    ctx->pc = 0x24e220u;
    SET_GPR_U64(ctx, 12, ((int64_t)GPR_S64(ctx, 5) < (int64_t)GPR_S64(ctx, 12)) ? 1 : 0);
    // 0x24e224: 0x1580ffe8  bnez        $t4, . + 4 + (-0x18 << 2)
    ctx->pc = 0x24E224u;
    {
        const bool branch_taken_0x24e224 = (GPR_U64(ctx, 12) != GPR_U64(ctx, 0));
        ctx->pc = 0x24E228u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24E224u;
        // 0x24e228: 0x24c60001  addiu       $a2, $a2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24e224) {
            ctx->pc = 0x24E1C8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_24e1c8;
        }
    }
    ctx->pc = 0x24E22Cu;
    // 0x24e22c: 0x0  nop
    ctx->pc = 0x24e22cu;
    // NOP
label_24e230:
    // 0x24e230: 0x84e5c92a  lh          $a1, -0x36D6($a3)
    ctx->pc = 0x24e230u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 7), 4294953258)));
    // 0x24e234: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x24e234u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x24e238: 0x85282a  slt         $a1, $a0, $a1
    ctx->pc = 0x24e238u;
    SET_GPR_U64(ctx, 5, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 5)) ? 1 : 0);
    // 0x24e23c: 0x14a0ffde  bnez        $a1, . + 4 + (-0x22 << 2)
    ctx->pc = 0x24E23Cu;
    {
        const bool branch_taken_0x24e23c = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        if (branch_taken_0x24e23c) {
            ctx->pc = 0x24E1B8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_24e1b8;
        }
    }
    ctx->pc = 0x24E244u;
    // 0x24e244: 0x0  nop
    ctx->pc = 0x24e244u;
    // NOP
label_24e248:
    // 0x24e248: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x24e248u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x24e24c: 0x9442c938  lhu         $v0, -0x36C8($v0)
    ctx->pc = 0x24e24cu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)FAST_READ16(0x56C938u));
    // 0x24e250: 0x12082a  slt         $at, $zero, $s2
    ctx->pc = 0x24e250u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 18)) ? 1 : 0);
    // 0x24e254: 0x10200020  beqz        $at, . + 4 + (0x20 << 2)
    ctx->pc = 0x24E254u;
    {
        const bool branch_taken_0x24e254 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x24E258u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24E254u;
        // 0x24e258: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24e254) {
            ctx->pc = 0x24E2D8u;
            goto label_24e2d8;
        }
    }
    ctx->pc = 0x24E25Cu;
    // 0x24e25c: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x24e25cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x24e260: 0x280402d  daddu       $t0, $s4, $zero
    ctx->pc = 0x24e260u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24e264: 0x2823821  addu        $a3, $s4, $v0
    ctx->pc = 0x24e264u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 2)));
label_24e268:
    // 0x24e268: 0x2261021  addu        $v0, $s1, $a2
    ctx->pc = 0x24e268u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 6)));
    // 0x24e26c: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x24e26cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x24e270: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x24E270u;
    {
        const bool branch_taken_0x24e270 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x24e270) {
            ctx->pc = 0x24E2A0u;
            goto label_24e2a0;
        }
    }
    ctx->pc = 0x24E278u;
    // 0x24e278: 0x92a50000  lbu         $a1, 0x0($s5)
    ctx->pc = 0x24e278u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 0)));
    // 0x24e27c: 0x92a40001  lbu         $a0, 0x1($s5)
    ctx->pc = 0x24e27cu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 1)));
    // 0x24e280: 0x92a30002  lbu         $v1, 0x2($s5)
    ctx->pc = 0x24e280u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 2)));
    // 0x24e284: 0x92a20003  lbu         $v0, 0x3($s5)
    ctx->pc = 0x24e284u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 3)));
    // 0x24e288: 0xa1050000  sb          $a1, 0x0($t0)
    ctx->pc = 0x24e288u;
    WRITE8(ADD32(GPR_U32(ctx, 8), 0), (uint8_t)GPR_U32(ctx, 5));
    // 0x24e28c: 0xa1040001  sb          $a0, 0x1($t0)
    ctx->pc = 0x24e28cu;
    WRITE8(ADD32(GPR_U32(ctx, 8), 1), (uint8_t)GPR_U32(ctx, 4));
    // 0x24e290: 0xa1030002  sb          $v1, 0x2($t0)
    ctx->pc = 0x24e290u;
    WRITE8(ADD32(GPR_U32(ctx, 8), 2), (uint8_t)GPR_U32(ctx, 3));
    // 0x24e294: 0xa1020003  sb          $v0, 0x3($t0)
    ctx->pc = 0x24e294u;
    WRITE8(ADD32(GPR_U32(ctx, 8), 3), (uint8_t)GPR_U32(ctx, 2));
    // 0x24e298: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x24E298u;
    {
        const bool branch_taken_0x24e298 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x24E29Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24E298u;
        // 0x24e29c: 0x25080004  addiu       $t0, $t0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24e298) {
            ctx->pc = 0x24E2C8u;
            goto label_24e2c8;
        }
    }
    ctx->pc = 0x24E2A0u;
label_24e2a0:
    // 0x24e2a0: 0x92a50000  lbu         $a1, 0x0($s5)
    ctx->pc = 0x24e2a0u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 0)));
    // 0x24e2a4: 0x92a40001  lbu         $a0, 0x1($s5)
    ctx->pc = 0x24e2a4u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 1)));
    // 0x24e2a8: 0x92a30002  lbu         $v1, 0x2($s5)
    ctx->pc = 0x24e2a8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 2)));
    // 0x24e2ac: 0x92a20003  lbu         $v0, 0x3($s5)
    ctx->pc = 0x24e2acu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 3)));
    // 0x24e2b0: 0xa0e50000  sb          $a1, 0x0($a3)
    ctx->pc = 0x24e2b0u;
    WRITE8(ADD32(GPR_U32(ctx, 7), 0), (uint8_t)GPR_U32(ctx, 5));
    // 0x24e2b4: 0xa0e40001  sb          $a0, 0x1($a3)
    ctx->pc = 0x24e2b4u;
    WRITE8(ADD32(GPR_U32(ctx, 7), 1), (uint8_t)GPR_U32(ctx, 4));
    // 0x24e2b8: 0xa0e30002  sb          $v1, 0x2($a3)
    ctx->pc = 0x24e2b8u;
    WRITE8(ADD32(GPR_U32(ctx, 7), 2), (uint8_t)GPR_U32(ctx, 3));
    // 0x24e2bc: 0xa0e20003  sb          $v0, 0x3($a3)
    ctx->pc = 0x24e2bcu;
    WRITE8(ADD32(GPR_U32(ctx, 7), 3), (uint8_t)GPR_U32(ctx, 2));
    // 0x24e2c0: 0x24e70004  addiu       $a3, $a3, 0x4
    ctx->pc = 0x24e2c0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4));
    // 0x24e2c4: 0x0  nop
    ctx->pc = 0x24e2c4u;
    // NOP
label_24e2c8:
    // 0x24e2c8: 0x24c60001  addiu       $a2, $a2, 0x1
    ctx->pc = 0x24e2c8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    // 0x24e2cc: 0xd2102a  slt         $v0, $a2, $s2
    ctx->pc = 0x24e2ccu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)GPR_S64(ctx, 18)) ? 1 : 0);
    // 0x24e2d0: 0x1440ffe5  bnez        $v0, . + 4 + (-0x1B << 2)
    ctx->pc = 0x24E2D0u;
    {
        const bool branch_taken_0x24e2d0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x24E2D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24E2D0u;
        // 0x24e2d4: 0x26b50004  addiu       $s5, $s5, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24e2d0) {
            ctx->pc = 0x24E268u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_24e268;
        }
    }
    ctx->pc = 0x24E2D8u;
label_24e2d8:
    // 0x24e2d8: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x24e2d8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x24e2dc: 0x9445c938  lhu         $a1, -0x36C8($v0)
    ctx->pc = 0x24e2dcu;
    SET_GPR_ZE32(ctx, 5, (uint16_t)FAST_READ16(0x56C938u));
    // 0x24e2e0: 0x3c070025  lui         $a3, 0x25
    ctx->pc = 0x24e2e0u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)37 << 16));
    // 0x24e2e4: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x24e2e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24e2e8: 0x24060004  addiu       $a2, $zero, 0x4
    ctx->pc = 0x24e2e8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x24e2ec: 0xc07002a  jal         func_1C00A8
    ctx->pc = 0x24E2ECu;
    SET_GPR_U32(ctx, 31, 0x24E2F4u);
    ctx->pc = 0x24E2F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24E2ECu;
    // 0x24e2f0: 0x24e7e4f0  addiu       $a3, $a3, -0x1B10 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294960368));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C00A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C00A8u, 0x24E2ECu, 0x24E2F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24E2F4u;
label_24e2f4:
    // 0x24e2f4: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x24e2f4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x24e2f8: 0x3c070025  lui         $a3, 0x25
    ctx->pc = 0x24e2f8u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)37 << 16));
    // 0x24e2fc: 0x9443c938  lhu         $v1, -0x36C8($v0)
    ctx->pc = 0x24e2fcu;
    SET_GPR_ZE32(ctx, 3, (uint16_t)FAST_READ16(0x56C938u));
    // 0x24e300: 0x24060004  addiu       $a2, $zero, 0x4
    ctx->pc = 0x24e300u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x24e304: 0x24e7e4f0  addiu       $a3, $a3, -0x1B10
    ctx->pc = 0x24e304u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294960368));
    // 0x24e308: 0x31080  sll         $v0, $v1, 2
    ctx->pc = 0x24e308u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x24e30c: 0x2432823  subu        $a1, $s2, $v1
    ctx->pc = 0x24e30cu;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 18), GPR_U32(ctx, 3)));
    // 0x24e310: 0xc07002a  jal         func_1C00A8
    ctx->pc = 0x24E310u;
    SET_GPR_U32(ctx, 31, 0x24E318u);
    ctx->pc = 0x24E314u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24E310u;
    // 0x24e314: 0x2822021  addu        $a0, $s4, $v0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C00A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C00A8u, 0x24E310u, 0x24E318u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24E318u;
label_24e318:
    // 0x24e318: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x24e318u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_24e31c:
    // 0x24e31c: 0x2052021  addu        $a0, $s0, $a1
    ctx->pc = 0x24e31cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 5)));
    // 0x24e320: 0x24a20001  addiu       $v0, $a1, 0x1
    ctx->pc = 0x24e320u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x24e324: 0xa0850000  sb          $a1, 0x0($a0)
    ctx->pc = 0x24e324u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 5));
    // 0x24e328: 0x24a30002  addiu       $v1, $a1, 0x2
    ctx->pc = 0x24e328u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), 2));
    // 0x24e32c: 0xa0820001  sb          $v0, 0x1($a0)
    ctx->pc = 0x24e32cu;
    WRITE8(ADD32(GPR_U32(ctx, 4), 1), (uint8_t)GPR_U32(ctx, 2));
    // 0x24e330: 0xa0830002  sb          $v1, 0x2($a0)
    ctx->pc = 0x24e330u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 2), (uint8_t)GPR_U32(ctx, 3));
    // 0x24e334: 0x24a20003  addiu       $v0, $a1, 0x3
    ctx->pc = 0x24e334u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 3));
    // 0x24e338: 0xa0820003  sb          $v0, 0x3($a0)
    ctx->pc = 0x24e338u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 3), (uint8_t)GPR_U32(ctx, 2));
    // 0x24e33c: 0x24a30004  addiu       $v1, $a1, 0x4
    ctx->pc = 0x24e33cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), 4));
    // 0x24e340: 0xa0830004  sb          $v1, 0x4($a0)
    ctx->pc = 0x24e340u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 4), (uint8_t)GPR_U32(ctx, 3));
    // 0x24e344: 0x24a20005  addiu       $v0, $a1, 0x5
    ctx->pc = 0x24e344u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 5));
    // 0x24e348: 0xa0820005  sb          $v0, 0x5($a0)
    ctx->pc = 0x24e348u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 5), (uint8_t)GPR_U32(ctx, 2));
    // 0x24e34c: 0x24a30006  addiu       $v1, $a1, 0x6
    ctx->pc = 0x24e34cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), 6));
    // 0x24e350: 0x24a20007  addiu       $v0, $a1, 0x7
    ctx->pc = 0x24e350u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 7));
    // 0x24e354: 0xa0830006  sb          $v1, 0x6($a0)
    ctx->pc = 0x24e354u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 6), (uint8_t)GPR_U32(ctx, 3));
    // 0x24e358: 0x24a50008  addiu       $a1, $a1, 0x8
    ctx->pc = 0x24e358u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 8));
    // 0x24e35c: 0xa0820007  sb          $v0, 0x7($a0)
    ctx->pc = 0x24e35cu;
    WRITE8(ADD32(GPR_U32(ctx, 4), 7), (uint8_t)GPR_U32(ctx, 2));
    // 0x24e360: 0x28a20100  slti        $v0, $a1, 0x100
    ctx->pc = 0x24e360u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)256) ? 1 : 0);
    // 0x24e364: 0x1440ffed  bnez        $v0, . + 4 + (-0x13 << 2)
    ctx->pc = 0x24E364u;
    {
        const bool branch_taken_0x24e364 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x24e364) {
            ctx->pc = 0x24E31Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_24e31c;
        }
    }
    ctx->pc = 0x24E36Cu;
    // 0x24e36c: 0x12082a  slt         $at, $zero, $s2
    ctx->pc = 0x24e36cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 18)) ? 1 : 0);
    // 0x24e370: 0x10200025  beqz        $at, . + 4 + (0x25 << 2)
    ctx->pc = 0x24E370u;
    {
        const bool branch_taken_0x24e370 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x24E374u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24E370u;
        // 0x24e374: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24e370) {
            ctx->pc = 0x24E408u;
            goto label_24e408;
        }
    }
    ctx->pc = 0x24E378u;
    // 0x24e378: 0x33c500ff  andi        $a1, $fp, 0xFF
    ctx->pc = 0x24e378u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 30) & (uint64_t)(uint16_t)255);
    // 0x24e37c: 0x3c0a7000  lui         $t2, 0x7000
    ctx->pc = 0x24e37cu;
    SET_GPR_S32(ctx, 10, (int32_t)((uint32_t)28672 << 16));
    // 0x24e380: 0x2054821  addu        $t1, $s0, $a1
    ctx->pc = 0x24e380u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 5)));
label_24e384:
    // 0x24e384: 0x12082a  slt         $at, $zero, $s2
    ctx->pc = 0x24e384u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 18)) ? 1 : 0);
    // 0x24e388: 0x10200019  beqz        $at, . + 4 + (0x19 << 2)
    ctx->pc = 0x24E388u;
    {
        const bool branch_taken_0x24e388 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x24E38Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24E388u;
        // 0x24e38c: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24e388) {
            ctx->pc = 0x24E3F0u;
            goto label_24e3f0;
        }
    }
    ctx->pc = 0x24E390u;
    // 0x24e390: 0x91440000  lbu         $a0, 0x0($t2)
    ctx->pc = 0x24e390u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 10), 0)));
    // 0x24e394: 0x280402d  daddu       $t0, $s4, $zero
    ctx->pc = 0x24e394u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_24e398:
    // 0x24e398: 0x91020000  lbu         $v0, 0x0($t0)
    ctx->pc = 0x24e398u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x24e39c: 0x14820010  bne         $a0, $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x24E39Cu;
    {
        const bool branch_taken_0x24e39c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        if (branch_taken_0x24e39c) {
            ctx->pc = 0x24E3E0u;
            goto label_24e3e0;
        }
    }
    ctx->pc = 0x24E3A4u;
    // 0x24e3a4: 0x91430001  lbu         $v1, 0x1($t2)
    ctx->pc = 0x24e3a4u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 10), 1)));
    // 0x24e3a8: 0x91020001  lbu         $v0, 0x1($t0)
    ctx->pc = 0x24e3a8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 8), 1)));
    // 0x24e3ac: 0x1462000c  bne         $v1, $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x24E3ACu;
    {
        const bool branch_taken_0x24e3ac = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x24e3ac) {
            ctx->pc = 0x24E3E0u;
            goto label_24e3e0;
        }
    }
    ctx->pc = 0x24E3B4u;
    // 0x24e3b4: 0x91430002  lbu         $v1, 0x2($t2)
    ctx->pc = 0x24e3b4u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 10), 2)));
    // 0x24e3b8: 0x91020002  lbu         $v0, 0x2($t0)
    ctx->pc = 0x24e3b8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 8), 2)));
    // 0x24e3bc: 0x14620008  bne         $v1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x24E3BCu;
    {
        const bool branch_taken_0x24e3bc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x24e3bc) {
            ctx->pc = 0x24E3E0u;
            goto label_24e3e0;
        }
    }
    ctx->pc = 0x24E3C4u;
    // 0x24e3c4: 0x91430003  lbu         $v1, 0x3($t2)
    ctx->pc = 0x24e3c4u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 10), 3)));
    // 0x24e3c8: 0x91020003  lbu         $v0, 0x3($t0)
    ctx->pc = 0x24e3c8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 8), 3)));
    // 0x24e3cc: 0x14620004  bne         $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x24E3CCu;
    {
        const bool branch_taken_0x24e3cc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x24e3cc) {
            ctx->pc = 0x24E3E0u;
            goto label_24e3e0;
        }
    }
    ctx->pc = 0x24E3D4u;
    // 0x24e3d4: 0xe51021  addu        $v0, $a3, $a1
    ctx->pc = 0x24e3d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 5)));
    // 0x24e3d8: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x24E3D8u;
    {
        const bool branch_taken_0x24e3d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x24E3DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24E3D8u;
        // 0x24e3dc: 0xa1220000  sb          $v0, 0x0($t1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 9), 0), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24e3d8) {
            ctx->pc = 0x24E3F0u;
            goto label_24e3f0;
        }
    }
    ctx->pc = 0x24E3E0u;
label_24e3e0:
    // 0x24e3e0: 0x24e70001  addiu       $a3, $a3, 0x1
    ctx->pc = 0x24e3e0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x24e3e4: 0xf2102a  slt         $v0, $a3, $s2
    ctx->pc = 0x24e3e4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 7) < (int64_t)GPR_S64(ctx, 18)) ? 1 : 0);
    // 0x24e3e8: 0x1440ffeb  bnez        $v0, . + 4 + (-0x15 << 2)
    ctx->pc = 0x24E3E8u;
    {
        const bool branch_taken_0x24e3e8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x24E3ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24E3E8u;
        // 0x24e3ec: 0x25080004  addiu       $t0, $t0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24e3e8) {
            ctx->pc = 0x24E398u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_24e398;
        }
    }
    ctx->pc = 0x24E3F0u;
label_24e3f0:
    // 0x24e3f0: 0x24c60001  addiu       $a2, $a2, 0x1
    ctx->pc = 0x24e3f0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    // 0x24e3f4: 0xd2102a  slt         $v0, $a2, $s2
    ctx->pc = 0x24e3f4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)GPR_S64(ctx, 18)) ? 1 : 0);
    // 0x24e3f8: 0x254a0004  addiu       $t2, $t2, 0x4
    ctx->pc = 0x24e3f8u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 4));
    // 0x24e3fc: 0x1440ffe1  bnez        $v0, . + 4 + (-0x1F << 2)
    ctx->pc = 0x24E3FCu;
    {
        const bool branch_taken_0x24e3fc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x24E400u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24E3FCu;
        // 0x24e400: 0x25290001  addiu       $t1, $t1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24e3fc) {
            ctx->pc = 0x24E384u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_24e384;
        }
    }
    ctx->pc = 0x24E404u;
    // 0x24e404: 0x0  nop
    ctx->pc = 0x24e404u;
    // NOP
label_24e408:
    // 0x24e408: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x24e408u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x24e40c: 0x8c46c924  lw          $a2, -0x36DC($v0)
    ctx->pc = 0x24e40cu;
    SET_GPR_S32(ctx, 6, (int32_t)FAST_READ32(0x56C924u));
    // 0x24e410: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x24e410u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x24e414: 0x8442c92a  lh          $v0, -0x36D6($v0)
    ctx->pc = 0x24e414u;
    SET_GPR_S32(ctx, 2, (int16_t)FAST_READ16(0x56C92Au));
    // 0x24e418: 0x2082a  slt         $at, $zero, $v0
    ctx->pc = 0x24e418u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x24e41c: 0x10200018  beqz        $at, . + 4 + (0x18 << 2)
    ctx->pc = 0x24E41Cu;
    {
        const bool branch_taken_0x24e41c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x24E420u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24E41Cu;
        // 0x24e420: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24e41c) {
            ctx->pc = 0x24E480u;
            goto label_24e480;
        }
    }
    ctx->pc = 0x24E424u;
    // 0x24e424: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x24e424u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x24e428: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x24e428u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x24e42c: 0x3c040057  lui         $a0, 0x57
    ctx->pc = 0x24e42cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)87 << 16));
label_24e430:
    // 0x24e430: 0x8485c928  lh          $a1, -0x36D8($a0)
    ctx->pc = 0x24e430u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 4294953256)));
    // 0x24e434: 0x5082a  slt         $at, $zero, $a1
    ctx->pc = 0x24e434u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 5)) ? 1 : 0);
    // 0x24e438: 0x1020000b  beqz        $at, . + 4 + (0xB << 2)
    ctx->pc = 0x24E438u;
    {
        const bool branch_taken_0x24e438 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x24E43Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24E438u;
        // 0x24e43c: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24e438) {
            ctx->pc = 0x24E468u;
            goto label_24e468;
        }
    }
    ctx->pc = 0x24E440u;
label_24e440:
    // 0x24e440: 0x90c50000  lbu         $a1, 0x0($a2)
    ctx->pc = 0x24e440u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x24e444: 0x25080001  addiu       $t0, $t0, 0x1
    ctx->pc = 0x24e444u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 1));
    // 0x24e448: 0x2052821  addu        $a1, $s0, $a1
    ctx->pc = 0x24e448u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 5)));
    // 0x24e44c: 0x90a50000  lbu         $a1, 0x0($a1)
    ctx->pc = 0x24e44cu;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x24e450: 0xa0c50000  sb          $a1, 0x0($a2)
    ctx->pc = 0x24e450u;
    WRITE8(ADD32(GPR_U32(ctx, 6), 0), (uint8_t)GPR_U32(ctx, 5));
    // 0x24e454: 0x8465c928  lh          $a1, -0x36D8($v1)
    ctx->pc = 0x24e454u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 4294953256)));
    // 0x24e458: 0x105282a  slt         $a1, $t0, $a1
    ctx->pc = 0x24e458u;
    SET_GPR_U64(ctx, 5, ((int64_t)GPR_S64(ctx, 8) < (int64_t)GPR_S64(ctx, 5)) ? 1 : 0);
    // 0x24e45c: 0x14a0fff8  bnez        $a1, . + 4 + (-0x8 << 2)
    ctx->pc = 0x24E45Cu;
    {
        const bool branch_taken_0x24e45c = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x24E460u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24E45Cu;
        // 0x24e460: 0x24c60001  addiu       $a2, $a2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24e45c) {
            ctx->pc = 0x24E440u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_24e440;
        }
    }
    ctx->pc = 0x24E464u;
    // 0x24e464: 0x0  nop
    ctx->pc = 0x24e464u;
    // NOP
label_24e468:
    // 0x24e468: 0x8445c92a  lh          $a1, -0x36D6($v0)
    ctx->pc = 0x24e468u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 4294953258)));
    // 0x24e46c: 0x24e70001  addiu       $a3, $a3, 0x1
    ctx->pc = 0x24e46cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x24e470: 0xe5282a  slt         $a1, $a3, $a1
    ctx->pc = 0x24e470u;
    SET_GPR_U64(ctx, 5, ((int64_t)GPR_S64(ctx, 7) < (int64_t)GPR_S64(ctx, 5)) ? 1 : 0);
    // 0x24e474: 0x14a0ffee  bnez        $a1, . + 4 + (-0x12 << 2)
    ctx->pc = 0x24E474u;
    {
        const bool branch_taken_0x24e474 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        if (branch_taken_0x24e474) {
            ctx->pc = 0x24E430u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_24e430;
        }
    }
    ctx->pc = 0x24E47Cu;
    // 0x24e47c: 0x0  nop
    ctx->pc = 0x24e47cu;
    // NOP
label_24e480:
    // 0x24e480: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x24e480u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x24e484: 0x8c42c930  lw          $v0, -0x36D0($v0)
    ctx->pc = 0x24e484u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x56C930u));
    // 0x24e488: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x24e488u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24e48c: 0x2c0302d  daddu       $a2, $s6, $zero
    ctx->pc = 0x24e48cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24e490: 0xc06fb52  jal         func_1BED48
    ctx->pc = 0x24E490u;
    SET_GPR_U32(ctx, 31, 0x24E498u);
    ctx->pc = 0x24E494u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24E490u;
    // 0x24e494: 0x572021  addu        $a0, $v0, $s7 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 23)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BED48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BED48u, 0x24E490u, 0x24E498u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24E498u;
label_24e498:
    // 0x24e498: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x24e498u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x24e49c: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x24e49cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24e4a0: 0x8c42c934  lw          $v0, -0x36CC($v0)
    ctx->pc = 0x24e4a0u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x56C934u));
    // 0x24e4a4: 0x2c0302d  daddu       $a2, $s6, $zero
    ctx->pc = 0x24e4a4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24e4a8: 0xc06fb52  jal         func_1BED48
    ctx->pc = 0x24E4A8u;
    SET_GPR_U32(ctx, 31, 0x24E4B0u);
    ctx->pc = 0x24E4ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24E4A8u;
    // 0x24e4ac: 0x572021  addu        $a0, $v0, $s7 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 23)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BED48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BED48u, 0x24E4A8u, 0x24E4B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24E4B0u;
label_24e4b0:
    // 0x24e4b0: 0xc095138  jal         func_2544E0
    ctx->pc = 0x24E4B0u;
    SET_GPR_U32(ctx, 31, 0x24E4B8u);
    ctx->pc = 0x24E4B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24E4B0u;
    // 0x24e4b4: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2544E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2544E0u, 0x24E4B0u, 0x24E4B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24E4B8u;
label_24e4b8:
    // 0x24e4b8: 0xc095138  jal         func_2544E0
    ctx->pc = 0x24E4B8u;
    SET_GPR_U32(ctx, 31, 0x24E4C0u);
    ctx->pc = 0x24E4BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24E4B8u;
    // 0x24e4bc: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2544E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2544E0u, 0x24E4B8u, 0x24E4C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24E4C0u;
label_24e4c0:
    // 0x24e4c0: 0xdfbf0090  ld          $ra, 0x90($sp)
    ctx->pc = 0x24e4c0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x24e4c4: 0x7bbe0080  lq          $fp, 0x80($sp)
    ctx->pc = 0x24e4c4u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x24e4c8: 0x7bb70070  lq          $s7, 0x70($sp)
    ctx->pc = 0x24e4c8u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x24e4cc: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x24e4ccu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x24e4d0: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x24e4d0u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x24e4d4: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x24e4d4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x24e4d8: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x24e4d8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x24e4dc: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x24e4dcu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x24e4e0: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x24e4e0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x24e4e4: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x24e4e4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x24e4e8: 0x3e00008  jr          $ra
    ctx->pc = 0x24E4E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x24E4ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24E4E8u;
        // 0x24e4ec: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24E4E8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x24E4F0u;
}
