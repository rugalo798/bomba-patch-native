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

// Function: sub_00349F90
// Address: 0x349f90 - 0x34a1b0
void sub_00349F90_0x349f90(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00349F90_0x349f90");
#endif

    switch (ctx->pc) {
        case 0x349fe8u: goto label_349fe8;
        case 0x349ff0u: goto label_349ff0;
        case 0x34a000u: goto label_34a000;
        case 0x34a008u: goto label_34a008;
        case 0x34a018u: goto label_34a018;
        case 0x34a020u: goto label_34a020;
        case 0x34a038u: goto label_34a038;
        case 0x34a040u: goto label_34a040;
        case 0x34a058u: goto label_34a058;
        case 0x34a060u: goto label_34a060;
        case 0x34a078u: goto label_34a078;
        case 0x34a080u: goto label_34a080;
        case 0x34a098u: goto label_34a098;
        case 0x34a0a0u: goto label_34a0a0;
        case 0x34a0b8u: goto label_34a0b8;
        case 0x34a0c0u: goto label_34a0c0;
        case 0x34a0d0u: goto label_34a0d0;
        case 0x34a0e8u: goto label_34a0e8;
        case 0x34a0f0u: goto label_34a0f0;
        case 0x34a0f8u: goto label_34a0f8;
        case 0x34a108u: goto label_34a108;
        case 0x34a110u: goto label_34a110;
        case 0x34a11cu: goto label_34a11c;
        case 0x34a128u: goto label_34a128;
        case 0x34a134u: goto label_34a134;
        case 0x34a140u: goto label_34a140;
        case 0x34a14cu: goto label_34a14c;
        case 0x34a158u: goto label_34a158;
        case 0x34a164u: goto label_34a164;
        case 0x34a170u: goto label_34a170;
        case 0x34a17cu: goto label_34a17c;
        case 0x34a188u: goto label_34a188;
        default: break;
    }

    ctx->pc = 0x349f90u;

    // 0x349f90: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x349f90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x349f94: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x349f94u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x349f98: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x349f98u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x349f9c: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x349f9cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x349fa0: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x349fa0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x349fa4: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x349fa4u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x349fa8: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x349fa8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x349fac: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x349facu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x349fb0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x349fb0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x349fb4: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x349fb4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x349fb8: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x349fb8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x349fbc: 0xe0882d  daddu       $s1, $a3, $zero
    ctx->pc = 0x349fbcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x349fc0: 0x12620051  beq         $s3, $v0, . + 4 + (0x51 << 2)
    ctx->pc = 0x349FC0u;
    {
        const bool branch_taken_0x349fc0 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 2));
        ctx->pc = 0x349FC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x349FC0u;
        // 0x349fc4: 0x100802d  daddu       $s0, $t0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x349fc0) {
            ctx->pc = 0x34A108u;
            goto label_34a108;
        }
    }
    ctx->pc = 0x349FC8u;
    // 0x349fc8: 0x1242004f  beq         $s2, $v0, . + 4 + (0x4F << 2)
    ctx->pc = 0x349FC8u;
    {
        const bool branch_taken_0x349fc8 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 2));
        if (branch_taken_0x349fc8) {
            ctx->pc = 0x34A108u;
            goto label_34a108;
        }
    }
    ctx->pc = 0x349FD0u;
    // 0x349fd0: 0xa2800032  sb          $zero, 0x32($s4)
    ctx->pc = 0x349fd0u;
    WRITE8(ADD32(GPR_U32(ctx, 20), 50), (uint8_t)GPR_U32(ctx, 0));
    // 0x349fd4: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x349fd4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x349fd8: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x349fd8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x349fdc: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x349fdcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x349fe0: 0xc308b20  jal         func_C22C80
    ctx->pc = 0x349FE0u;
    SET_GPR_U32(ctx, 31, 0x349FE8u);
    ctx->pc = 0x349FE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x349FE0u;
    // 0x349fe4: 0xae800038  sw          $zero, 0x38($s4) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 20), 56), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0xC22C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xC22C80u, 0x349FE0u, 0x349FE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x349FE8u;
label_349fe8:
    // 0x349fe8: 0x54400049  bnel        $v0, $zero, . + 4 + (0x49 << 2)
    ctx->pc = 0x349FE8u;
    {
        const bool branch_taken_0x349fe8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x349fe8) {
            ctx->pc = 0x349FECu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x349FE8u;
            // 0x349fec: 0x8e820038  lw          $v0, 0x38($s4) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 56)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x34A110u;
            goto label_34a110;
        }
    }
    ctx->pc = 0x349FF0u;
label_349ff0:
    // 0x349ff0: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x349ff0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x349ff4: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x349ff4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x349ff8: 0xc308ac4  jal         func_C22B10
    ctx->pc = 0x349FF8u;
    SET_GPR_U32(ctx, 31, 0x34A000u);
    ctx->pc = 0x349FFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x349FF8u;
    // 0x349ffc: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0xC22B10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xC22B10u, 0x349FF8u, 0x34A000u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34A000u;
label_34a000:
    // 0x34a000: 0x54400046  bnel        $v0, $zero, . + 4 + (0x46 << 2)
    ctx->pc = 0x34A000u;
    {
        const bool branch_taken_0x34a000 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x34a000) {
            ctx->pc = 0x34A004u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x34A000u;
            // 0x34a004: 0x8e820038  lw          $v0, 0x38($s4) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 56)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x34A11Cu;
            goto label_34a11c;
        }
    }
    ctx->pc = 0x34A008u;
label_34a008:
    // 0x34a008: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x34a008u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34a00c: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x34a00cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34a010: 0xc308a50  jal         func_C22940
    ctx->pc = 0x34A010u;
    SET_GPR_U32(ctx, 31, 0x34A018u);
    ctx->pc = 0x34A014u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34A010u;
    // 0x34a014: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0xC22940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xC22940u, 0x34A010u, 0x34A018u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34A018u;
label_34a018:
    // 0x34a018: 0x54400043  bnel        $v0, $zero, . + 4 + (0x43 << 2)
    ctx->pc = 0x34A018u;
    {
        const bool branch_taken_0x34a018 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x34a018) {
            ctx->pc = 0x34A01Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x34A018u;
            // 0x34a01c: 0x8e820038  lw          $v0, 0x38($s4) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 56)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x34A128u;
            goto label_34a128;
        }
    }
    ctx->pc = 0x34A020u;
label_34a020:
    // 0x34a020: 0x3c070035  lui         $a3, 0x35
    ctx->pc = 0x34a020u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)53 << 16));
    // 0x34a024: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x34a024u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34a028: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x34a028u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34a02c: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x34a02cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34a030: 0xc3089b4  jal         func_C226D0
    ctx->pc = 0x34A030u;
    SET_GPR_U32(ctx, 31, 0x34A038u);
    ctx->pc = 0x34A034u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34A030u;
    // 0x34a034: 0x24e72a10  addiu       $a3, $a3, 0x2A10 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 10768));
    ctx->in_delay_slot = false;
    ctx->pc = 0xC226D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xC226D0u, 0x34A030u, 0x34A038u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34A038u;
label_34a038:
    // 0x34a038: 0x5440003e  bnel        $v0, $zero, . + 4 + (0x3E << 2)
    ctx->pc = 0x34A038u;
    {
        const bool branch_taken_0x34a038 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x34a038) {
            ctx->pc = 0x34A03Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x34A038u;
            // 0x34a03c: 0x8e820038  lw          $v0, 0x38($s4) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 56)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x34A134u;
            goto label_34a134;
        }
    }
    ctx->pc = 0x34A040u;
label_34a040:
    // 0x34a040: 0x3c070035  lui         $a3, 0x35
    ctx->pc = 0x34a040u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)53 << 16));
    // 0x34a044: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x34a044u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34a048: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x34a048u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34a04c: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x34a04cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34a050: 0xc308948  jal         func_C22520
    ctx->pc = 0x34A050u;
    SET_GPR_U32(ctx, 31, 0x34A058u);
    ctx->pc = 0x34A054u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34A050u;
    // 0x34a054: 0x24e729b0  addiu       $a3, $a3, 0x29B0 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 10672));
    ctx->in_delay_slot = false;
    ctx->pc = 0xC22520u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xC22520u, 0x34A050u, 0x34A058u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34A058u;
label_34a058:
    // 0x34a058: 0x54400039  bnel        $v0, $zero, . + 4 + (0x39 << 2)
    ctx->pc = 0x34A058u;
    {
        const bool branch_taken_0x34a058 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x34a058) {
            ctx->pc = 0x34A05Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x34A058u;
            // 0x34a05c: 0x8e820038  lw          $v0, 0x38($s4) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 56)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x34A140u;
            goto label_34a140;
        }
    }
    ctx->pc = 0x34A060u;
label_34a060:
    // 0x34a060: 0x3c070035  lui         $a3, 0x35
    ctx->pc = 0x34a060u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)53 << 16));
    // 0x34a064: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x34a064u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34a068: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x34a068u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34a06c: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x34a06cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34a070: 0xc3088c0  jal         func_C22300
    ctx->pc = 0x34A070u;
    SET_GPR_U32(ctx, 31, 0x34A078u);
    ctx->pc = 0x34A074u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34A070u;
    // 0x34a074: 0x24e729e0  addiu       $a3, $a3, 0x29E0 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 10720));
    ctx->in_delay_slot = false;
    ctx->pc = 0xC22300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xC22300u, 0x34A070u, 0x34A078u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34A078u;
label_34a078:
    // 0x34a078: 0x54400034  bnel        $v0, $zero, . + 4 + (0x34 << 2)
    ctx->pc = 0x34A078u;
    {
        const bool branch_taken_0x34a078 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x34a078) {
            ctx->pc = 0x34A07Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x34A078u;
            // 0x34a07c: 0x8e820038  lw          $v0, 0x38($s4) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 56)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x34A14Cu;
            goto label_34a14c;
        }
    }
    ctx->pc = 0x34A080u;
label_34a080:
    // 0x34a080: 0x3c070035  lui         $a3, 0x35
    ctx->pc = 0x34a080u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)53 << 16));
    // 0x34a084: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x34a084u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34a088: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x34a088u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34a08c: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x34a08cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34a090: 0xc308848  jal         func_C22120
    ctx->pc = 0x34A090u;
    SET_GPR_U32(ctx, 31, 0x34A098u);
    ctx->pc = 0x34A094u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34A090u;
    // 0x34a094: 0x24e72950  addiu       $a3, $a3, 0x2950 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 10576));
    ctx->in_delay_slot = false;
    ctx->pc = 0xC22120u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xC22120u, 0x34A090u, 0x34A098u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34A098u;
label_34a098:
    // 0x34a098: 0x5440002f  bnel        $v0, $zero, . + 4 + (0x2F << 2)
    ctx->pc = 0x34A098u;
    {
        const bool branch_taken_0x34a098 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x34a098) {
            ctx->pc = 0x34A09Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x34A098u;
            // 0x34a09c: 0x8e820038  lw          $v0, 0x38($s4) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 56)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x34A158u;
            goto label_34a158;
        }
    }
    ctx->pc = 0x34A0A0u;
label_34a0a0:
    // 0x34a0a0: 0x3c070035  lui         $a3, 0x35
    ctx->pc = 0x34a0a0u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)53 << 16));
    // 0x34a0a4: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x34a0a4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34a0a8: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x34a0a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34a0ac: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x34a0acu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34a0b0: 0xc3088c0  jal         func_C22300
    ctx->pc = 0x34A0B0u;
    SET_GPR_U32(ctx, 31, 0x34A0B8u);
    ctx->pc = 0x34A0B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34A0B0u;
    // 0x34a0b4: 0x24e72840  addiu       $a3, $a3, 0x2840 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 10304));
    ctx->in_delay_slot = false;
    ctx->pc = 0xC22300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xC22300u, 0x34A0B0u, 0x34A0B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34A0B8u;
label_34a0b8:
    // 0x34a0b8: 0x5440002a  bnel        $v0, $zero, . + 4 + (0x2A << 2)
    ctx->pc = 0x34A0B8u;
    {
        const bool branch_taken_0x34a0b8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x34a0b8) {
            ctx->pc = 0x34A0BCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x34A0B8u;
            // 0x34a0bc: 0x8e820038  lw          $v0, 0x38($s4) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 56)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x34A164u;
            goto label_34a164;
        }
    }
    ctx->pc = 0x34A0C0u;
label_34a0c0:
    // 0x34a0c0: 0x8e83000c  lw          $v1, 0xC($s4)
    ctx->pc = 0x34a0c0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 12)));
    // 0x34a0c4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x34a0c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x34a0c8: 0x50620029  beql        $v1, $v0, . + 4 + (0x29 << 2)
    ctx->pc = 0x34A0C8u;
    {
        const bool branch_taken_0x34a0c8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x34a0c8) {
            ctx->pc = 0x34A0CCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x34A0C8u;
            // 0x34a0cc: 0x8e820038  lw          $v0, 0x38($s4) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 56)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x34A170u;
            goto label_34a170;
        }
    }
    ctx->pc = 0x34A0D0u;
label_34a0d0:
    // 0x34a0d0: 0x3c070035  lui         $a3, 0x35
    ctx->pc = 0x34a0d0u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)53 << 16));
    // 0x34a0d4: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x34a0d4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34a0d8: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x34a0d8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34a0dc: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x34a0dcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34a0e0: 0xc3087c8  jal         func_C21F20
    ctx->pc = 0x34A0E0u;
    SET_GPR_U32(ctx, 31, 0x34A0E8u);
    ctx->pc = 0x34A0E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34A0E0u;
    // 0x34a0e4: 0x24e728d0  addiu       $a3, $a3, 0x28D0 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 10448));
    ctx->in_delay_slot = false;
    ctx->pc = 0xC21F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xC21F20u, 0x34A0E0u, 0x34A0E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34A0E8u;
label_34a0e8:
    // 0x34a0e8: 0x54400024  bnel        $v0, $zero, . + 4 + (0x24 << 2)
    ctx->pc = 0x34A0E8u;
    {
        const bool branch_taken_0x34a0e8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x34a0e8) {
            ctx->pc = 0x34A0ECu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x34A0E8u;
            // 0x34a0ec: 0x8e820038  lw          $v0, 0x38($s4) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 56)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x34A17Cu;
            goto label_34a17c;
        }
    }
    ctx->pc = 0x34A0F0u;
label_34a0f0:
    // 0x34a0f0: 0xc0d27c8  jal         func_349F20
    ctx->pc = 0x34A0F0u;
    SET_GPR_U32(ctx, 31, 0x34A0F8u);
    ctx->pc = 0x34A0F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34A0F0u;
    // 0x34a0f4: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x349F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x349F20u, 0x34A0F0u, 0x34A0F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34A0F8u;
label_34a0f8:
    // 0x34a0f8: 0x54400023  bnel        $v0, $zero, . + 4 + (0x23 << 2)
    ctx->pc = 0x34A0F8u;
    {
        const bool branch_taken_0x34a0f8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x34a0f8) {
            ctx->pc = 0x34A0FCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x34A0F8u;
            // 0x34a0fc: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x34A188u;
            goto label_34a188;
        }
    }
    ctx->pc = 0x34A100u;
    // 0x34a100: 0x10000022  b           . + 4 + (0x22 << 2)
    ctx->pc = 0x34A100u;
    {
        const bool branch_taken_0x34a100 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x34A104u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34A100u;
        // 0x34a104: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x34a100) {
            ctx->pc = 0x34A18Cu;
            goto label_34a18c;
        }
    }
    ctx->pc = 0x34A108u;
label_34a108:
    // 0x34a108: 0x10000020  b           . + 4 + (0x20 << 2)
    ctx->pc = 0x34A108u;
    {
        const bool branch_taken_0x34a108 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x34A10Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34A108u;
        // 0x34a10c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x34a108) {
            ctx->pc = 0x34A18Cu;
            goto label_34a18c;
        }
    }
    ctx->pc = 0x34A110u;
label_34a110:
    // 0x34a110: 0x34420001  ori         $v0, $v0, 0x1
    ctx->pc = 0x34a110u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)1);
    // 0x34a114: 0x1000ffb6  b           . + 4 + (-0x4A << 2)
    ctx->pc = 0x34A114u;
    {
        const bool branch_taken_0x34a114 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x34A118u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34A114u;
        // 0x34a118: 0xae820038  sw          $v0, 0x38($s4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 20), 56), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x34a114) {
            ctx->pc = 0x349FF0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_349ff0;
        }
    }
    ctx->pc = 0x34A11Cu;
label_34a11c:
    // 0x34a11c: 0x34420002  ori         $v0, $v0, 0x2
    ctx->pc = 0x34a11cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)2);
    // 0x34a120: 0x1000ffb9  b           . + 4 + (-0x47 << 2)
    ctx->pc = 0x34A120u;
    {
        const bool branch_taken_0x34a120 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x34A124u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34A120u;
        // 0x34a124: 0xae820038  sw          $v0, 0x38($s4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 20), 56), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x34a120) {
            ctx->pc = 0x34A008u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_34a008;
        }
    }
    ctx->pc = 0x34A128u;
label_34a128:
    // 0x34a128: 0x34420004  ori         $v0, $v0, 0x4
    ctx->pc = 0x34a128u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4);
    // 0x34a12c: 0x1000ffbc  b           . + 4 + (-0x44 << 2)
    ctx->pc = 0x34A12Cu;
    {
        const bool branch_taken_0x34a12c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x34A130u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34A12Cu;
        // 0x34a130: 0xae820038  sw          $v0, 0x38($s4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 20), 56), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x34a12c) {
            ctx->pc = 0x34A020u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_34a020;
        }
    }
    ctx->pc = 0x34A134u;
label_34a134:
    // 0x34a134: 0x34420008  ori         $v0, $v0, 0x8
    ctx->pc = 0x34a134u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)8);
    // 0x34a138: 0x1000ffc1  b           . + 4 + (-0x3F << 2)
    ctx->pc = 0x34A138u;
    {
        const bool branch_taken_0x34a138 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x34A13Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34A138u;
        // 0x34a13c: 0xae820038  sw          $v0, 0x38($s4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 20), 56), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x34a138) {
            ctx->pc = 0x34A040u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_34a040;
        }
    }
    ctx->pc = 0x34A140u;
label_34a140:
    // 0x34a140: 0x34420010  ori         $v0, $v0, 0x10
    ctx->pc = 0x34a140u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)16);
    // 0x34a144: 0x1000ffc6  b           . + 4 + (-0x3A << 2)
    ctx->pc = 0x34A144u;
    {
        const bool branch_taken_0x34a144 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x34A148u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34A144u;
        // 0x34a148: 0xae820038  sw          $v0, 0x38($s4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 20), 56), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x34a144) {
            ctx->pc = 0x34A060u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_34a060;
        }
    }
    ctx->pc = 0x34A14Cu;
label_34a14c:
    // 0x34a14c: 0x34420020  ori         $v0, $v0, 0x20
    ctx->pc = 0x34a14cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)32);
    // 0x34a150: 0x1000ffcb  b           . + 4 + (-0x35 << 2)
    ctx->pc = 0x34A150u;
    {
        const bool branch_taken_0x34a150 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x34A154u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34A150u;
        // 0x34a154: 0xae820038  sw          $v0, 0x38($s4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 20), 56), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x34a150) {
            ctx->pc = 0x34A080u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_34a080;
        }
    }
    ctx->pc = 0x34A158u;
label_34a158:
    // 0x34a158: 0x34420040  ori         $v0, $v0, 0x40
    ctx->pc = 0x34a158u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)64);
    // 0x34a15c: 0x1000ffd0  b           . + 4 + (-0x30 << 2)
    ctx->pc = 0x34A15Cu;
    {
        const bool branch_taken_0x34a15c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x34A160u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34A15Cu;
        // 0x34a160: 0xae820038  sw          $v0, 0x38($s4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 20), 56), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x34a15c) {
            ctx->pc = 0x34A0A0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_34a0a0;
        }
    }
    ctx->pc = 0x34A164u;
label_34a164:
    // 0x34a164: 0x34420080  ori         $v0, $v0, 0x80
    ctx->pc = 0x34a164u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)128);
    // 0x34a168: 0x1000ffd5  b           . + 4 + (-0x2B << 2)
    ctx->pc = 0x34A168u;
    {
        const bool branch_taken_0x34a168 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x34A16Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34A168u;
        // 0x34a16c: 0xae820038  sw          $v0, 0x38($s4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 20), 56), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x34a168) {
            ctx->pc = 0x34A0C0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_34a0c0;
        }
    }
    ctx->pc = 0x34A170u;
label_34a170:
    // 0x34a170: 0x34420100  ori         $v0, $v0, 0x100
    ctx->pc = 0x34a170u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)256);
    // 0x34a174: 0x1000ffd6  b           . + 4 + (-0x2A << 2)
    ctx->pc = 0x34A174u;
    {
        const bool branch_taken_0x34a174 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x34A178u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34A174u;
        // 0x34a178: 0xae820038  sw          $v0, 0x38($s4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 20), 56), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x34a174) {
            ctx->pc = 0x34A0D0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_34a0d0;
        }
    }
    ctx->pc = 0x34A17Cu;
label_34a17c:
    // 0x34a17c: 0x34420200  ori         $v0, $v0, 0x200
    ctx->pc = 0x34a17cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)512);
    // 0x34a180: 0x1000ffdb  b           . + 4 + (-0x25 << 2)
    ctx->pc = 0x34A180u;
    {
        const bool branch_taken_0x34a180 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x34A184u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34A180u;
        // 0x34a184: 0xae820038  sw          $v0, 0x38($s4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 20), 56), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x34a180) {
            ctx->pc = 0x34A0F0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_34a0f0;
        }
    }
    ctx->pc = 0x34A188u;
label_34a188:
    // 0x34a188: 0xa2820032  sb          $v0, 0x32($s4)
    ctx->pc = 0x34a188u;
    WRITE8(ADD32(GPR_U32(ctx, 20), 50), (uint8_t)GPR_U32(ctx, 2));
label_34a18c:
    // 0x34a18c: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x34a18cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x34a190: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x34a190u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x34a194: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x34a194u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x34a198: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x34a198u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x34a19c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x34a19cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x34a1a0: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x34a1a0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x34a1a4: 0x3e00008  jr          $ra
    ctx->pc = 0x34A1A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x34A1A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34A1A4u;
        // 0x34a1a8: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x34A1A4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x34A1ACu;
    // 0x34a1ac: 0x0  nop
    ctx->pc = 0x34a1acu;
    // NOP
    ctx->pc = 0x34a1b0u;
}
