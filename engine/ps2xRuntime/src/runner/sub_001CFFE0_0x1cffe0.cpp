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

// Function: sub_001CFFE0
// Address: 0x1cffe0 - 0x1d0120
void sub_001CFFE0_0x1cffe0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001CFFE0_0x1cffe0");
#endif

    switch (ctx->pc) {
        case 0x1d000cu: goto label_1d000c;
        case 0x1d0024u: goto label_1d0024;
        case 0x1d0038u: goto label_1d0038;
        case 0x1d00a4u: goto label_1d00a4;
        case 0x1d00acu: goto label_1d00ac;
        case 0x1d00e0u: goto label_1d00e0;
        case 0x1d00e8u: goto label_1d00e8;
        case 0x1d00f0u: goto label_1d00f0;
        default: break;
    }

    ctx->pc = 0x1cffe0u;

    // 0x1cffe0: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x1cffe0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x1cffe4: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x1cffe4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x1cffe8: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x1cffe8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x1cffec: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x1cffecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x1cfff0: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1cfff0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1cfff4: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x1cfff4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cfff8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1cfff8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1cfffc: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x1cfffcu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d0000: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x1d0000u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d0004: 0xc074214  jal         func_1D0850
    ctx->pc = 0x1D0004u;
    SET_GPR_U32(ctx, 31, 0x1D000Cu);
    ctx->pc = 0x1D0008u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D0004u;
    // 0x1d0008: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D0850u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D0850u, 0x1D0004u, 0x1D000Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D000Cu;
label_1d000c:
    // 0x1d000c: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x1d000cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d0010: 0x52800038  beql        $s4, $zero, . + 4 + (0x38 << 2)
    ctx->pc = 0x1D0010u;
    {
        const bool branch_taken_0x1d0010 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d0010) {
            ctx->pc = 0x1D0014u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1D0010u;
            // 0x1d0014: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1D00F4u;
            goto label_1d00f4;
        }
    }
    ctx->pc = 0x1D0018u;
    // 0x1d0018: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x1d0018u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1d001c: 0xc053d10  jal         func_14F440
    ctx->pc = 0x1D001Cu;
    SET_GPR_U32(ctx, 31, 0x1D0024u);
    ctx->pc = 0x1D0020u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D001Cu;
    // 0x1d0020: 0x24050030  addiu       $a1, $zero, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F440u, 0x1D001Cu, 0x1D0024u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D0024u;
label_1d0024:
    // 0x1d0024: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1d0024u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d0028: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x1d0028u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d002c: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x1d002cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d0030: 0xc07419c  jal         func_1D0670
    ctx->pc = 0x1D0030u;
    SET_GPR_U32(ctx, 31, 0x1D0038u);
    ctx->pc = 0x1D0034u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D0030u;
    // 0x1d0034: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D0670u, 0x1D0030u, 0x1D0038u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D0038u;
label_1d0038:
    // 0x1d0038: 0xae140008  sw          $s4, 0x8($s0)
    ctx->pc = 0x1d0038u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 20));
    // 0x1d003c: 0x3c070051  lui         $a3, 0x51
    ctx->pc = 0x1d003cu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)81 << 16));
    // 0x1d0040: 0xae02000c  sw          $v0, 0xC($s0)
    ctx->pc = 0x1d0040u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
    // 0x1d0044: 0x24e7a5f4  addiu       $a3, $a3, -0x5A0C
    ctx->pc = 0x1d0044u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294944244));
    // 0x1d0048: 0xae130010  sw          $s3, 0x10($s0)
    ctx->pc = 0x1d0048u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 19));
    // 0x1d004c: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x1d004cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x1d0050: 0xae120014  sw          $s2, 0x14($s0)
    ctx->pc = 0x1d0050u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 18));
    // 0x1d0054: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1d0054u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d0058: 0xa2110028  sb          $s1, 0x28($s0)
    ctx->pc = 0x1d0058u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 40), (uint8_t)GPR_U32(ctx, 17));
    // 0x1d005c: 0x24060002  addiu       $a2, $zero, 0x2
    ctx->pc = 0x1d005cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1d0060: 0x92080028  lbu         $t0, 0x28($s0)
    ctx->pc = 0x1d0060u;
    SET_GPR_ZE32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 40)));
    // 0x1d0064: 0x8e050010  lw          $a1, 0x10($s0)
    ctx->pc = 0x1d0064u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x1d0068: 0x8c43a5f0  lw          $v1, -0x5A10($v0)
    ctx->pc = 0x1d0068u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x50A5F0u));
    // 0x1d006c: 0x8e090008  lw          $t1, 0x8($s0)
    ctx->pc = 0x1d006cu;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x1d0070: 0x84080  sll         $t0, $t0, 2
    ctx->pc = 0x1d0070u;
    SET_GPR_S32(ctx, 8, (int32_t)SLL32(GPR_U32(ctx, 8), 2));
    // 0x1d0074: 0x52880  sll         $a1, $a1, 2
    ctx->pc = 0x1d0074u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x1d0078: 0xe83821  addu        $a3, $a3, $t0
    ctx->pc = 0x1d0078u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 8)));
    // 0x1d007c: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x1d007cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x1d0080: 0x8e020014  lw          $v0, 0x14($s0)
    ctx->pc = 0x1d0080u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x1d0084: 0x8d290000  lw          $t1, 0x0($t1)
    ctx->pc = 0x1d0084u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 0)));
    // 0x1d0088: 0x8ce50000  lw          $a1, 0x0($a3)
    ctx->pc = 0x1d0088u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x1d008c: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x1d008cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1d0090: 0x91280007  lbu         $t0, 0x7($t1)
    ctx->pc = 0x1d0090u;
    SET_GPR_ZE32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 9), 7)));
    // 0x1d0094: 0x91270006  lbu         $a3, 0x6($t1)
    ctx->pc = 0x1d0094u;
    SET_GPR_ZE32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 9), 6)));
    // 0x1d0098: 0xa31821  addu        $v1, $a1, $v1
    ctx->pc = 0x1d0098u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    // 0x1d009c: 0xc053298  jal         func_14CA60
    ctx->pc = 0x1D009Cu;
    SET_GPR_U32(ctx, 31, 0x1D00A4u);
    ctx->pc = 0x1D00A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D009Cu;
    // 0x1d00a0: 0x432821  addu        $a1, $v0, $v1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14CA60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14CA60u, 0x1D009Cu, 0x1D00A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D00A4u;
label_1d00a4:
    // 0x1d00a4: 0xc077478  jal         func_1DD1E0
    ctx->pc = 0x1D00A4u;
    SET_GPR_U32(ctx, 31, 0x1D00ACu);
    ctx->pc = 0x1D00A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D00A4u;
    // 0x1d00a8: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DD1E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DD1E0u, 0x1D00A4u, 0x1D00ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D00ACu;
label_1d00ac:
    // 0x1d00ac: 0xae020018  sw          $v0, 0x18($s0)
    ctx->pc = 0x1d00acu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 2));
    // 0x1d00b0: 0x8e020008  lw          $v0, 0x8($s0)
    ctx->pc = 0x1d00b0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x1d00b4: 0x8e040018  lw          $a0, 0x18($s0)
    ctx->pc = 0x1d00b4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
    // 0x1d00b8: 0x92030028  lbu         $v1, 0x28($s0)
    ctx->pc = 0x1d00b8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 40)));
    // 0x1d00bc: 0x8c450000  lw          $a1, 0x0($v0)
    ctx->pc = 0x1d00bcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1d00c0: 0x31040  sll         $v0, $v1, 1
    ctx->pc = 0x1d00c0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x1d00c4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1d00c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1d00c8: 0x8ca30008  lw          $v1, 0x8($a1)
    ctx->pc = 0x1d00c8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
    // 0x1d00cc: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x1d00ccu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x1d00d0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1d00d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1d00d4: 0x8c450004  lw          $a1, 0x4($v0)
    ctx->pc = 0x1d00d4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x1d00d8: 0xc0530fc  jal         func_14C3F0
    ctx->pc = 0x1D00D8u;
    SET_GPR_U32(ctx, 31, 0x1D00E0u);
    ctx->pc = 0x1D00DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D00D8u;
    // 0x1d00dc: 0x8c840008  lw          $a0, 0x8($a0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14C3F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14C3F0u, 0x1D00D8u, 0x1D00E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D00E0u;
label_1d00e0:
    // 0x1d00e0: 0xc0740a8  jal         func_1D02A0
    ctx->pc = 0x1D00E0u;
    SET_GPR_U32(ctx, 31, 0x1D00E8u);
    ctx->pc = 0x1D00E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D00E0u;
    // 0x1d00e4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D02A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D02A0u, 0x1D00E0u, 0x1D00E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D00E8u;
label_1d00e8:
    // 0x1d00e8: 0xc0746ac  jal         func_1D1AB0
    ctx->pc = 0x1D00E8u;
    SET_GPR_U32(ctx, 31, 0x1D00F0u);
    ctx->pc = 0x1D00ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D00E8u;
    // 0x1d00ec: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D1AB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D1AB0u, 0x1D00E8u, 0x1D00F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D00F0u;
label_1d00f0:
    // 0x1d00f0: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x1d00f0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1d00f4:
    // 0x1d00f4: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x1d00f4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1d00f8: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x1d00f8u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1d00fc: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x1d00fcu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1d0100: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1d0100u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1d0104: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1d0104u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1d0108: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1d0108u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1d010c: 0x3e00008  jr          $ra
    ctx->pc = 0x1D010Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1D0110u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D010Cu;
        // 0x1d0110: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1D010Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1D0114u;
    // 0x1d0114: 0x0  nop
    ctx->pc = 0x1d0114u;
    // NOP
    // 0x1d0118: 0x0  nop
    ctx->pc = 0x1d0118u;
    // NOP
    // 0x1d011c: 0x0  nop
    ctx->pc = 0x1d011cu;
    // NOP
    ctx->pc = 0x1d0120u;
}
