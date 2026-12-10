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

// Function: sub_002FBF80
// Address: 0x2fbf80 - 0x2fc3d0
void sub_002FBF80_0x2fbf80(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002FBF80_0x2fbf80");
#endif

    switch (ctx->pc) {
        case 0x2fbfc0u: goto label_2fbfc0;
        case 0x2fbfd4u: goto label_2fbfd4;
        case 0x2fbfe0u: goto label_2fbfe0;
        case 0x2fbff0u: goto label_2fbff0;
        case 0x2fc014u: goto label_2fc014;
        case 0x2fc024u: goto label_2fc024;
        case 0x2fc03cu: goto label_2fc03c;
        case 0x2fc054u: goto label_2fc054;
        case 0x2fc06cu: goto label_2fc06c;
        case 0x2fc084u: goto label_2fc084;
        case 0x2fc098u: goto label_2fc098;
        case 0x2fc0d8u: goto label_2fc0d8;
        case 0x2fc0fcu: goto label_2fc0fc;
        case 0x2fc110u: goto label_2fc110;
        case 0x2fc124u: goto label_2fc124;
        case 0x2fc138u: goto label_2fc138;
        case 0x2fc14cu: goto label_2fc14c;
        case 0x2fc160u: goto label_2fc160;
        case 0x2fc174u: goto label_2fc174;
        case 0x2fc188u: goto label_2fc188;
        case 0x2fc190u: goto label_2fc190;
        case 0x2fc1acu: goto label_2fc1ac;
        case 0x2fc1c0u: goto label_2fc1c0;
        case 0x2fc1d4u: goto label_2fc1d4;
        case 0x2fc1e8u: goto label_2fc1e8;
        case 0x2fc1fcu: goto label_2fc1fc;
        case 0x2fc210u: goto label_2fc210;
        case 0x2fc224u: goto label_2fc224;
        case 0x2fc230u: goto label_2fc230;
        case 0x2fc240u: goto label_2fc240;
        case 0x2fc250u: goto label_2fc250;
        case 0x2fc260u: goto label_2fc260;
        case 0x2fc290u: goto label_2fc290;
        case 0x2fc2acu: goto label_2fc2ac;
        case 0x2fc2c4u: goto label_2fc2c4;
        case 0x2fc2dcu: goto label_2fc2dc;
        case 0x2fc2f4u: goto label_2fc2f4;
        case 0x2fc30cu: goto label_2fc30c;
        case 0x2fc324u: goto label_2fc324;
        case 0x2fc33cu: goto label_2fc33c;
        case 0x2fc354u: goto label_2fc354;
        case 0x2fc36cu: goto label_2fc36c;
        case 0x2fc384u: goto label_2fc384;
        case 0x2fc39cu: goto label_2fc39c;
        default: break;
    }

    ctx->pc = 0x2fbf80u;

    // 0x2fbf80: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x2fbf80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x2fbf84: 0xffbf0070  sd          $ra, 0x70($sp)
    ctx->pc = 0x2fbf84u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 31));
    // 0x2fbf88: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x2fbf88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x2fbf8c: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x2fbf8cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x2fbf90: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x2fbf90u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x2fbf94: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x2fbf94u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fbf98: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x2fbf98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x2fbf9c: 0xc0a02d  daddu       $s4, $a2, $zero
    ctx->pc = 0x2fbf9cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fbfa0: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x2fbfa0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x2fbfa4: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2fbfa4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2fbfa8: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2fbfa8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2fbfac: 0x90a20007  lbu         $v0, 0x7($a1)
    ctx->pc = 0x2fbfacu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 7)));
    // 0x2fbfb0: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2FBFB0u;
    {
        const bool branch_taken_0x2fbfb0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2FBFB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FBFB0u;
        // 0x2fbfb4: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2fbfb0) {
            ctx->pc = 0x2FBFC0u;
            goto label_2fbfc0;
        }
    }
    ctx->pc = 0x2FBFB8u;
    // 0x2fbfb8: 0x100000f9  b           . + 4 + (0xF9 << 2)
    ctx->pc = 0x2FBFB8u;
    {
        const bool branch_taken_0x2fbfb8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2FBFBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FBFB8u;
        // 0x2fbfbc: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2fbfb8) {
            ctx->pc = 0x2FC3A0u;
            goto label_2fc3a0;
        }
    }
    ctx->pc = 0x2FBFC0u;
label_2fbfc0:
    // 0x2fbfc0: 0x9205000a  lbu         $a1, 0xA($s0)
    ctx->pc = 0x2fbfc0u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 10)));
    // 0x2fbfc4: 0x8e920000  lw          $s2, 0x0($s4)
    ctx->pc = 0x2fbfc4u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x2fbfc8: 0x92130005  lbu         $s3, 0x5($s0)
    ctx->pc = 0x2fbfc8u;
    SET_GPR_ZE32(ctx, 19, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 5)));
    // 0x2fbfcc: 0xc0bca3c  jal         func_2F28F0
    ctx->pc = 0x2FBFCCu;
    SET_GPR_U32(ctx, 31, 0x2FBFD4u);
    ctx->pc = 0x2FBFD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FBFCCu;
    // 0x2fbfd0: 0x27a4008e  addiu       $a0, $sp, 0x8E (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 142));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F28F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F28F0u, 0x2FBFCCu, 0x2FBFD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FBFD4u;
label_2fbfd4:
    // 0x2fbfd4: 0x9205000a  lbu         $a1, 0xA($s0)
    ctx->pc = 0x2fbfd4u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 10)));
    // 0x2fbfd8: 0xc0bca94  jal         func_2F2A50
    ctx->pc = 0x2FBFD8u;
    SET_GPR_U32(ctx, 31, 0x2FBFE0u);
    ctx->pc = 0x2FBFDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FBFD8u;
    // 0x2fbfdc: 0x27a4008c  addiu       $a0, $sp, 0x8C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 140));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F2A50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F2A50u, 0x2FBFD8u, 0x2FBFE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FBFE0u;
label_2fbfe0:
    // 0x2fbfe0: 0x9206000a  lbu         $a2, 0xA($s0)
    ctx->pc = 0x2fbfe0u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 10)));
    // 0x2fbfe4: 0x27a4008a  addiu       $a0, $sp, 0x8A
    ctx->pc = 0x2fbfe4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 138));
    // 0x2fbfe8: 0xc0c2ba4  jal         func_30AE90
    ctx->pc = 0x2FBFE8u;
    SET_GPR_U32(ctx, 31, 0x2FBFF0u);
    ctx->pc = 0x2FBFECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FBFE8u;
    // 0x2fbfec: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x30AE90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x30AE90u, 0x2FBFE8u, 0x2FBFF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FBFF0u;
label_2fbff0:
    // 0x2fbff0: 0x87a3008a  lh          $v1, 0x8A($sp)
    ctx->pc = 0x2fbff0u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 138)));
    // 0x2fbff4: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x2fbff4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fbff8: 0x87a2008c  lh          $v0, 0x8C($sp)
    ctx->pc = 0x2fbff8u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 140)));
    // 0x2fbffc: 0x87b1008e  lh          $s1, 0x8E($sp)
    ctx->pc = 0x2fbffcu;
    SET_GPR_S32(ctx, 17, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 142)));
    // 0x2fc000: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x2fc000u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x2fc004: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x2fc004u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x2fc008: 0xa7a3008a  sh          $v1, 0x8A($sp)
    ctx->pc = 0x2fc008u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 138), (uint16_t)GPR_U32(ctx, 3));
    // 0x2fc00c: 0xc0c2764  jal         func_309D90
    ctx->pc = 0x2FC00Cu;
    SET_GPR_U32(ctx, 31, 0x2FC014u);
    ctx->pc = 0x2FC010u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FC00Cu;
    // 0x2fc010: 0x2c560001  sltiu       $s6, $v0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 22, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x309D90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x309D90u, 0x2FC00Cu, 0x2FC014u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FC014u;
label_2fc014:
    // 0x2fc014: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2fc014u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fc018: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x2fc018u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fc01c: 0xc0c27dc  jal         func_309F70
    ctx->pc = 0x2FC01Cu;
    SET_GPR_U32(ctx, 31, 0x2FC024u);
    ctx->pc = 0x2FC020u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FC01Cu;
    // 0x2fc020: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x309F70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x309F70u, 0x2FC01Cu, 0x2FC024u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FC024u;
label_2fc024:
    // 0x2fc024: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x2fc024u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x2fc028: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x2FC028u;
    {
        const bool branch_taken_0x2fc028 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2fc028) {
            ctx->pc = 0x2FC040u;
            goto label_2fc040;
        }
    }
    ctx->pc = 0x2FC030u;
    // 0x2fc030: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x2fc030u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fc034: 0xc0be0fc  jal         func_2F83F0
    ctx->pc = 0x2FC034u;
    SET_GPR_U32(ctx, 31, 0x2FC03Cu);
    ctx->pc = 0x2FC038u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FC034u;
    // 0x2fc038: 0x2405007a  addiu       $a1, $zero, 0x7A (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 122));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F83F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F83F0u, 0x2FC034u, 0x2FC03Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FC03Cu;
label_2fc03c:
    // 0x2fc03c: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x2fc03cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_2fc040:
    // 0x2fc040: 0x14400011  bnez        $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x2FC040u;
    {
        const bool branch_taken_0x2fc040 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2fc040) {
            ctx->pc = 0x2FC088u;
            goto label_2fc088;
        }
    }
    ctx->pc = 0x2FC048u;
    // 0x2fc048: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x2fc048u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fc04c: 0xc0be0fc  jal         func_2F83F0
    ctx->pc = 0x2FC04Cu;
    SET_GPR_U32(ctx, 31, 0x2FC054u);
    ctx->pc = 0x2FC050u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FC04Cu;
    // 0x2fc050: 0x2405007b  addiu       $a1, $zero, 0x7B (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 123));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F83F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F83F0u, 0x2FC04Cu, 0x2FC054u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FC054u;
label_2fc054:
    // 0x2fc054: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x2fc054u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x2fc058: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x2FC058u;
    {
        const bool branch_taken_0x2fc058 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2fc058) {
            ctx->pc = 0x2FC070u;
            goto label_2fc070;
        }
    }
    ctx->pc = 0x2FC060u;
    // 0x2fc060: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x2fc060u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fc064: 0xc0be0fc  jal         func_2F83F0
    ctx->pc = 0x2FC064u;
    SET_GPR_U32(ctx, 31, 0x2FC06Cu);
    ctx->pc = 0x2FC068u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FC064u;
    // 0x2fc068: 0x2405007c  addiu       $a1, $zero, 0x7C (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 124));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F83F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F83F0u, 0x2FC064u, 0x2FC06Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FC06Cu;
label_2fc06c:
    // 0x2fc06c: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x2fc06cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_2fc070:
    // 0x2fc070: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x2FC070u;
    {
        const bool branch_taken_0x2fc070 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2fc070) {
            ctx->pc = 0x2FC088u;
            goto label_2fc088;
        }
    }
    ctx->pc = 0x2FC078u;
    // 0x2fc078: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x2fc078u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fc07c: 0xc0be0fc  jal         func_2F83F0
    ctx->pc = 0x2FC07Cu;
    SET_GPR_U32(ctx, 31, 0x2FC084u);
    ctx->pc = 0x2FC080u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FC07Cu;
    // 0x2fc080: 0x2405007d  addiu       $a1, $zero, 0x7D (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 125));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F83F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F83F0u, 0x2FC07Cu, 0x2FC084u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FC084u;
label_2fc084:
    // 0x2fc084: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x2fc084u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_2fc088:
    // 0x2fc088: 0x38460001  xori        $a2, $v0, 0x1
    ctx->pc = 0x2fc088u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x2fc08c: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x2fc08cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fc090: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x2FC090u;
    SET_GPR_U32(ctx, 31, 0x2FC098u);
    ctx->pc = 0x2FC094u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FC090u;
    // 0x2fc094: 0x2405009f  addiu       $a1, $zero, 0x9F (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 159));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x2FC090u, 0x2FC098u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FC098u;
label_2fc098:
    // 0x2fc098: 0x3a420006  xori        $v0, $s2, 0x6
    ctx->pc = 0x2fc098u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) ^ (uint64_t)(uint16_t)6);
    // 0x2fc09c: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x2fc09cu;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x2fc0a0: 0x10c00005  beqz        $a2, . + 4 + (0x5 << 2)
    ctx->pc = 0x2FC0A0u;
    {
        const bool branch_taken_0x2fc0a0 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x2fc0a0) {
            ctx->pc = 0x2FC0B8u;
            goto label_2fc0b8;
        }
    }
    ctx->pc = 0x2FC0A8u;
    // 0x2fc0a8: 0x86820034  lh          $v0, 0x34($s4)
    ctx->pc = 0x2fc0a8u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 20), 52)));
    // 0x2fc0ac: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x2fc0acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x2fc0b0: 0x513026  xor         $a2, $v0, $s1
    ctx->pc = 0x2fc0b0u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) ^ GPR_U64(ctx, 17));
    // 0x2fc0b4: 0x2cc60001  sltiu       $a2, $a2, 0x1
    ctx->pc = 0x2fc0b4u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_2fc0b8:
    // 0x2fc0b8: 0x10c00004  beqz        $a2, . + 4 + (0x4 << 2)
    ctx->pc = 0x2FC0B8u;
    {
        const bool branch_taken_0x2fc0b8 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x2fc0b8) {
            ctx->pc = 0x2FC0CCu;
            goto label_2fc0cc;
        }
    }
    ctx->pc = 0x2FC0C0u;
    // 0x2fc0c0: 0x9282000d  lbu         $v0, 0xD($s4)
    ctx->pc = 0x2fc0c0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 13)));
    // 0x2fc0c4: 0x28420003  slti        $v0, $v0, 0x3
    ctx->pc = 0x2fc0c4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x2fc0c8: 0x38460001  xori        $a2, $v0, 0x1
    ctx->pc = 0x2fc0c8u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
label_2fc0cc:
    // 0x2fc0cc: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x2fc0ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fc0d0: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x2FC0D0u;
    SET_GPR_U32(ctx, 31, 0x2FC0D8u);
    ctx->pc = 0x2FC0D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FC0D0u;
    // 0x2fc0d4: 0x240500a0  addiu       $a1, $zero, 0xA0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 160));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x2FC0D0u, 0x2FC0D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FC0D8u;
label_2fc0d8:
    // 0x2fc0d8: 0x3a420006  xori        $v0, $s2, 0x6
    ctx->pc = 0x2fc0d8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) ^ (uint64_t)(uint16_t)6);
    // 0x2fc0dc: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x2fc0dcu;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x2fc0e0: 0x10c00003  beqz        $a2, . + 4 + (0x3 << 2)
    ctx->pc = 0x2FC0E0u;
    {
        const bool branch_taken_0x2fc0e0 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x2fc0e0) {
            ctx->pc = 0x2FC0F0u;
            goto label_2fc0f0;
        }
    }
    ctx->pc = 0x2FC0E8u;
    // 0x2fc0e8: 0x10102b  sltu        $v0, $zero, $s0
    ctx->pc = 0x2fc0e8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 16)) ? 1 : 0);
    // 0x2fc0ec: 0x38460001  xori        $a2, $v0, 0x1
    ctx->pc = 0x2fc0ecu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
label_2fc0f0:
    // 0x2fc0f0: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x2fc0f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fc0f4: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x2FC0F4u;
    SET_GPR_U32(ctx, 31, 0x2FC0FCu);
    ctx->pc = 0x2FC0F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FC0F4u;
    // 0x2fc0f8: 0x240500a2  addiu       $a1, $zero, 0xA2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 162));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x2FC0F4u, 0x2FC0FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FC0FCu;
label_2fc0fc:
    // 0x2fc0fc: 0x3a220001  xori        $v0, $s1, 0x1
    ctx->pc = 0x2fc0fcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) ^ (uint64_t)(uint16_t)1);
    // 0x2fc100: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x2fc100u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fc104: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x2fc104u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x2fc108: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x2FC108u;
    SET_GPR_U32(ctx, 31, 0x2FC110u);
    ctx->pc = 0x2FC10Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FC108u;
    // 0x2fc10c: 0x240500a3  addiu       $a1, $zero, 0xA3 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 163));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x2FC108u, 0x2FC110u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FC110u;
label_2fc110:
    // 0x2fc110: 0x3a220002  xori        $v0, $s1, 0x2
    ctx->pc = 0x2fc110u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) ^ (uint64_t)(uint16_t)2);
    // 0x2fc114: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x2fc114u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fc118: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x2fc118u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x2fc11c: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x2FC11Cu;
    SET_GPR_U32(ctx, 31, 0x2FC124u);
    ctx->pc = 0x2FC120u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FC11Cu;
    // 0x2fc120: 0x240500a4  addiu       $a1, $zero, 0xA4 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 164));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x2FC11Cu, 0x2FC124u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FC124u;
label_2fc124:
    // 0x2fc124: 0x3a220003  xori        $v0, $s1, 0x3
    ctx->pc = 0x2fc124u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) ^ (uint64_t)(uint16_t)3);
    // 0x2fc128: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x2fc128u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fc12c: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x2fc12cu;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x2fc130: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x2FC130u;
    SET_GPR_U32(ctx, 31, 0x2FC138u);
    ctx->pc = 0x2FC134u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FC130u;
    // 0x2fc134: 0x240500a5  addiu       $a1, $zero, 0xA5 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 165));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x2FC130u, 0x2FC138u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FC138u;
label_2fc138:
    // 0x2fc138: 0x3a220004  xori        $v0, $s1, 0x4
    ctx->pc = 0x2fc138u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) ^ (uint64_t)(uint16_t)4);
    // 0x2fc13c: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x2fc13cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fc140: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x2fc140u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x2fc144: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x2FC144u;
    SET_GPR_U32(ctx, 31, 0x2FC14Cu);
    ctx->pc = 0x2FC148u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FC144u;
    // 0x2fc148: 0x240500a6  addiu       $a1, $zero, 0xA6 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 166));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x2FC144u, 0x2FC14Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FC14Cu;
label_2fc14c:
    // 0x2fc14c: 0x3a220005  xori        $v0, $s1, 0x5
    ctx->pc = 0x2fc14cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) ^ (uint64_t)(uint16_t)5);
    // 0x2fc150: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x2fc150u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fc154: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x2fc154u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x2fc158: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x2FC158u;
    SET_GPR_U32(ctx, 31, 0x2FC160u);
    ctx->pc = 0x2FC15Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FC158u;
    // 0x2fc15c: 0x240500a7  addiu       $a1, $zero, 0xA7 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 167));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x2FC158u, 0x2FC160u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FC160u;
label_2fc160:
    // 0x2fc160: 0x3a220006  xori        $v0, $s1, 0x6
    ctx->pc = 0x2fc160u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) ^ (uint64_t)(uint16_t)6);
    // 0x2fc164: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x2fc164u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fc168: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x2fc168u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x2fc16c: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x2FC16Cu;
    SET_GPR_U32(ctx, 31, 0x2FC174u);
    ctx->pc = 0x2FC170u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FC16Cu;
    // 0x2fc170: 0x240500a8  addiu       $a1, $zero, 0xA8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 168));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x2FC16Cu, 0x2FC174u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FC174u;
label_2fc174:
    // 0x2fc174: 0x3a220007  xori        $v0, $s1, 0x7
    ctx->pc = 0x2fc174u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) ^ (uint64_t)(uint16_t)7);
    // 0x2fc178: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x2fc178u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fc17c: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x2fc17cu;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x2fc180: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x2FC180u;
    SET_GPR_U32(ctx, 31, 0x2FC188u);
    ctx->pc = 0x2FC184u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FC180u;
    // 0x2fc184: 0x240500a9  addiu       $a1, $zero, 0xA9 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 169));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x2FC180u, 0x2FC188u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FC188u;
label_2fc188:
    // 0x2fc188: 0xc0c27a8  jal         func_309EA0
    ctx->pc = 0x2FC188u;
    SET_GPR_U32(ctx, 31, 0x2FC190u);
    ctx->pc = 0x2FC18Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FC188u;
    // 0x2fc18c: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x309EA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x309EA0u, 0x2FC188u, 0x2FC190u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FC190u;
label_2fc190:
    // 0x2fc190: 0x2302b  sltu        $a2, $zero, $v0
    ctx->pc = 0x2fc190u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x2fc194: 0x14c00002  bnez        $a2, . + 4 + (0x2 << 2)
    ctx->pc = 0x2FC194u;
    {
        const bool branch_taken_0x2fc194 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        if (branch_taken_0x2fc194) {
            ctx->pc = 0x2FC1A0u;
            goto label_2fc1a0;
        }
    }
    ctx->pc = 0x2FC19Cu;
    // 0x2fc19c: 0x10302b  sltu        $a2, $zero, $s0
    ctx->pc = 0x2fc19cu;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 16)) ? 1 : 0);
label_2fc1a0:
    // 0x2fc1a0: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x2fc1a0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fc1a4: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x2FC1A4u;
    SET_GPR_U32(ctx, 31, 0x2FC1ACu);
    ctx->pc = 0x2FC1A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FC1A4u;
    // 0x2fc1a8: 0x240500aa  addiu       $a1, $zero, 0xAA (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 170));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x2FC1A4u, 0x2FC1ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FC1ACu;
label_2fc1ac:
    // 0x2fc1ac: 0x3a220002  xori        $v0, $s1, 0x2
    ctx->pc = 0x2fc1acu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) ^ (uint64_t)(uint16_t)2);
    // 0x2fc1b0: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x2fc1b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fc1b4: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x2fc1b4u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x2fc1b8: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x2FC1B8u;
    SET_GPR_U32(ctx, 31, 0x2FC1C0u);
    ctx->pc = 0x2FC1BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FC1B8u;
    // 0x2fc1bc: 0x240500ab  addiu       $a1, $zero, 0xAB (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 171));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x2FC1B8u, 0x2FC1C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FC1C0u;
label_2fc1c0:
    // 0x2fc1c0: 0x3a220003  xori        $v0, $s1, 0x3
    ctx->pc = 0x2fc1c0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) ^ (uint64_t)(uint16_t)3);
    // 0x2fc1c4: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x2fc1c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fc1c8: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x2fc1c8u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x2fc1cc: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x2FC1CCu;
    SET_GPR_U32(ctx, 31, 0x2FC1D4u);
    ctx->pc = 0x2FC1D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FC1CCu;
    // 0x2fc1d0: 0x240500ac  addiu       $a1, $zero, 0xAC (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 172));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x2FC1CCu, 0x2FC1D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FC1D4u;
label_2fc1d4:
    // 0x2fc1d4: 0x3a220004  xori        $v0, $s1, 0x4
    ctx->pc = 0x2fc1d4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) ^ (uint64_t)(uint16_t)4);
    // 0x2fc1d8: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x2fc1d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fc1dc: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x2fc1dcu;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x2fc1e0: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x2FC1E0u;
    SET_GPR_U32(ctx, 31, 0x2FC1E8u);
    ctx->pc = 0x2FC1E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FC1E0u;
    // 0x2fc1e4: 0x240500ad  addiu       $a1, $zero, 0xAD (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 173));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x2FC1E0u, 0x2FC1E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FC1E8u;
label_2fc1e8:
    // 0x2fc1e8: 0x3a220005  xori        $v0, $s1, 0x5
    ctx->pc = 0x2fc1e8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) ^ (uint64_t)(uint16_t)5);
    // 0x2fc1ec: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x2fc1ecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fc1f0: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x2fc1f0u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x2fc1f4: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x2FC1F4u;
    SET_GPR_U32(ctx, 31, 0x2FC1FCu);
    ctx->pc = 0x2FC1F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FC1F4u;
    // 0x2fc1f8: 0x240500ae  addiu       $a1, $zero, 0xAE (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 174));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x2FC1F4u, 0x2FC1FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FC1FCu;
label_2fc1fc:
    // 0x2fc1fc: 0x3a220006  xori        $v0, $s1, 0x6
    ctx->pc = 0x2fc1fcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) ^ (uint64_t)(uint16_t)6);
    // 0x2fc200: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x2fc200u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fc204: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x2fc204u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x2fc208: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x2FC208u;
    SET_GPR_U32(ctx, 31, 0x2FC210u);
    ctx->pc = 0x2FC20Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FC208u;
    // 0x2fc20c: 0x240500af  addiu       $a1, $zero, 0xAF (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 175));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x2FC208u, 0x2FC210u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FC210u;
label_2fc210:
    // 0x2fc210: 0x3a220007  xori        $v0, $s1, 0x7
    ctx->pc = 0x2fc210u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) ^ (uint64_t)(uint16_t)7);
    // 0x2fc214: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x2fc214u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fc218: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x2fc218u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x2fc21c: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x2FC21Cu;
    SET_GPR_U32(ctx, 31, 0x2FC224u);
    ctx->pc = 0x2FC220u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FC21Cu;
    // 0x2fc220: 0x240500b0  addiu       $a1, $zero, 0xB0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 176));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x2FC21Cu, 0x2FC224u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FC224u;
label_2fc224:
    // 0x2fc224: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x2fc224u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fc228: 0xc0be0fc  jal         func_2F83F0
    ctx->pc = 0x2FC228u;
    SET_GPR_U32(ctx, 31, 0x2FC230u);
    ctx->pc = 0x2FC22Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FC228u;
    // 0x2fc22c: 0x240500aa  addiu       $a1, $zero, 0xAA (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 170));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F83F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F83F0u, 0x2FC228u, 0x2FC230u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FC230u;
label_2fc230:
    // 0x2fc230: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2fc230u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fc234: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x2fc234u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fc238: 0xc0be0fc  jal         func_2F83F0
    ctx->pc = 0x2FC238u;
    SET_GPR_U32(ctx, 31, 0x2FC240u);
    ctx->pc = 0x2FC23Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FC238u;
    // 0x2fc23c: 0x240500a2  addiu       $a1, $zero, 0xA2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 162));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F83F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F83F0u, 0x2FC238u, 0x2FC240u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FC240u;
label_2fc240:
    // 0x2fc240: 0x2023025  or          $a2, $s0, $v0
    ctx->pc = 0x2fc240u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 16) | GPR_U64(ctx, 2));
    // 0x2fc244: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x2fc244u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fc248: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x2FC248u;
    SET_GPR_U32(ctx, 31, 0x2FC250u);
    ctx->pc = 0x2FC24Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FC248u;
    // 0x2fc24c: 0x240500a1  addiu       $a1, $zero, 0xA1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 161));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x2FC248u, 0x2FC250u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FC250u;
label_2fc250:
    // 0x2fc250: 0x87b0008c  lh          $s0, 0x8C($sp)
    ctx->pc = 0x2fc250u;
    SET_GPR_S32(ctx, 16, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 140)));
    // 0x2fc254: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x2fc254u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fc258: 0xc0bc948  jal         func_2F2520
    ctx->pc = 0x2FC258u;
    SET_GPR_U32(ctx, 31, 0x2FC260u);
    ctx->pc = 0x2FC25Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FC258u;
    // 0x2fc25c: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F2520u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F2520u, 0x2FC258u, 0x2FC260u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FC260u;
label_2fc260:
    // 0x2fc260: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x2fc260u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x2fc264: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x2fc264u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x2fc268: 0x16020005  bne         $s0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x2FC268u;
    {
        const bool branch_taken_0x2fc268 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        if (branch_taken_0x2fc268) {
            ctx->pc = 0x2FC280u;
            goto label_2fc280;
        }
    }
    ctx->pc = 0x2FC270u;
    // 0x2fc270: 0x2a020004  slti        $v0, $s0, 0x4
    ctx->pc = 0x2fc270u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x2fc274: 0x14400002  bnez        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x2FC274u;
    {
        const bool branch_taken_0x2fc274 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2fc274) {
            ctx->pc = 0x2FC280u;
            goto label_2fc280;
        }
    }
    ctx->pc = 0x2FC27Cu;
    // 0x2fc27c: 0x24110001  addiu       $s1, $zero, 0x1
    ctx->pc = 0x2fc27cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2fc280:
    // 0x2fc280: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x2fc280u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fc284: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x2fc284u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fc288: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x2FC288u;
    SET_GPR_U32(ctx, 31, 0x2FC290u);
    ctx->pc = 0x2FC28Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FC288u;
    // 0x2fc28c: 0x240500b1  addiu       $a1, $zero, 0xB1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 177));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x2FC288u, 0x2FC290u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FC290u;
label_2fc290:
    // 0x2fc290: 0x87a2008a  lh          $v0, 0x8A($sp)
    ctx->pc = 0x2fc290u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 138)));
    // 0x2fc294: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x2fc294u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fc298: 0x240500b2  addiu       $a1, $zero, 0xB2
    ctx->pc = 0x2fc298u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 178));
    // 0x2fc29c: 0x28420002  slti        $v0, $v0, 0x2
    ctx->pc = 0x2fc29cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x2fc2a0: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x2fc2a0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x2fc2a4: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x2FC2A4u;
    SET_GPR_U32(ctx, 31, 0x2FC2ACu);
    ctx->pc = 0x2FC2A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FC2A4u;
    // 0x2fc2a8: 0x563024  and         $a2, $v0, $s6 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) & GPR_U64(ctx, 22));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x2FC2A4u, 0x2FC2ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FC2ACu;
label_2fc2ac:
    // 0x2fc2ac: 0x87a2008a  lh          $v0, 0x8A($sp)
    ctx->pc = 0x2fc2acu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 138)));
    // 0x2fc2b0: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x2fc2b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fc2b4: 0x240500b3  addiu       $a1, $zero, 0xB3
    ctx->pc = 0x2fc2b4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 179));
    // 0x2fc2b8: 0x38420002  xori        $v0, $v0, 0x2
    ctx->pc = 0x2fc2b8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)2);
    // 0x2fc2bc: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x2FC2BCu;
    SET_GPR_U32(ctx, 31, 0x2FC2C4u);
    ctx->pc = 0x2FC2C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FC2BCu;
    // 0x2fc2c0: 0x2c460001  sltiu       $a2, $v0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x2FC2BCu, 0x2FC2C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FC2C4u;
label_2fc2c4:
    // 0x2fc2c4: 0x87a2008a  lh          $v0, 0x8A($sp)
    ctx->pc = 0x2fc2c4u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 138)));
    // 0x2fc2c8: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x2fc2c8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fc2cc: 0x240500b4  addiu       $a1, $zero, 0xB4
    ctx->pc = 0x2fc2ccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 180));
    // 0x2fc2d0: 0x38420003  xori        $v0, $v0, 0x3
    ctx->pc = 0x2fc2d0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)3);
    // 0x2fc2d4: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x2FC2D4u;
    SET_GPR_U32(ctx, 31, 0x2FC2DCu);
    ctx->pc = 0x2FC2D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FC2D4u;
    // 0x2fc2d8: 0x2c460001  sltiu       $a2, $v0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x2FC2D4u, 0x2FC2DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FC2DCu;
label_2fc2dc:
    // 0x2fc2dc: 0x87a2008a  lh          $v0, 0x8A($sp)
    ctx->pc = 0x2fc2dcu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 138)));
    // 0x2fc2e0: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x2fc2e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fc2e4: 0x240500b5  addiu       $a1, $zero, 0xB5
    ctx->pc = 0x2fc2e4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 181));
    // 0x2fc2e8: 0x38420004  xori        $v0, $v0, 0x4
    ctx->pc = 0x2fc2e8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)4);
    // 0x2fc2ec: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x2FC2ECu;
    SET_GPR_U32(ctx, 31, 0x2FC2F4u);
    ctx->pc = 0x2FC2F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FC2ECu;
    // 0x2fc2f0: 0x2c460001  sltiu       $a2, $v0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x2FC2ECu, 0x2FC2F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FC2F4u;
label_2fc2f4:
    // 0x2fc2f4: 0x87a2008a  lh          $v0, 0x8A($sp)
    ctx->pc = 0x2fc2f4u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 138)));
    // 0x2fc2f8: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x2fc2f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fc2fc: 0x240500b6  addiu       $a1, $zero, 0xB6
    ctx->pc = 0x2fc2fcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 182));
    // 0x2fc300: 0x38420005  xori        $v0, $v0, 0x5
    ctx->pc = 0x2fc300u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)5);
    // 0x2fc304: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x2FC304u;
    SET_GPR_U32(ctx, 31, 0x2FC30Cu);
    ctx->pc = 0x2FC308u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FC304u;
    // 0x2fc308: 0x2c460001  sltiu       $a2, $v0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x2FC304u, 0x2FC30Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FC30Cu;
label_2fc30c:
    // 0x2fc30c: 0x87a2008a  lh          $v0, 0x8A($sp)
    ctx->pc = 0x2fc30cu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 138)));
    // 0x2fc310: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x2fc310u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fc314: 0x240500b7  addiu       $a1, $zero, 0xB7
    ctx->pc = 0x2fc314u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 183));
    // 0x2fc318: 0x38420006  xori        $v0, $v0, 0x6
    ctx->pc = 0x2fc318u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)6);
    // 0x2fc31c: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x2FC31Cu;
    SET_GPR_U32(ctx, 31, 0x2FC324u);
    ctx->pc = 0x2FC320u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FC31Cu;
    // 0x2fc320: 0x2c460001  sltiu       $a2, $v0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x2FC31Cu, 0x2FC324u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FC324u;
label_2fc324:
    // 0x2fc324: 0x87a2008a  lh          $v0, 0x8A($sp)
    ctx->pc = 0x2fc324u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 138)));
    // 0x2fc328: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x2fc328u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fc32c: 0x240500b8  addiu       $a1, $zero, 0xB8
    ctx->pc = 0x2fc32cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 184));
    // 0x2fc330: 0x38420007  xori        $v0, $v0, 0x7
    ctx->pc = 0x2fc330u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)7);
    // 0x2fc334: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x2FC334u;
    SET_GPR_U32(ctx, 31, 0x2FC33Cu);
    ctx->pc = 0x2FC338u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FC334u;
    // 0x2fc338: 0x2c460001  sltiu       $a2, $v0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x2FC334u, 0x2FC33Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FC33Cu;
label_2fc33c:
    // 0x2fc33c: 0x87a2008a  lh          $v0, 0x8A($sp)
    ctx->pc = 0x2fc33cu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 138)));
    // 0x2fc340: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x2fc340u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fc344: 0x240500b9  addiu       $a1, $zero, 0xB9
    ctx->pc = 0x2fc344u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 185));
    // 0x2fc348: 0x38420008  xori        $v0, $v0, 0x8
    ctx->pc = 0x2fc348u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)8);
    // 0x2fc34c: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x2FC34Cu;
    SET_GPR_U32(ctx, 31, 0x2FC354u);
    ctx->pc = 0x2FC350u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FC34Cu;
    // 0x2fc350: 0x2c460001  sltiu       $a2, $v0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x2FC34Cu, 0x2FC354u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FC354u;
label_2fc354:
    // 0x2fc354: 0x87a2008a  lh          $v0, 0x8A($sp)
    ctx->pc = 0x2fc354u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 138)));
    // 0x2fc358: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x2fc358u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fc35c: 0x240500ba  addiu       $a1, $zero, 0xBA
    ctx->pc = 0x2fc35cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 186));
    // 0x2fc360: 0x38420009  xori        $v0, $v0, 0x9
    ctx->pc = 0x2fc360u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)9);
    // 0x2fc364: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x2FC364u;
    SET_GPR_U32(ctx, 31, 0x2FC36Cu);
    ctx->pc = 0x2FC368u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FC364u;
    // 0x2fc368: 0x2c460001  sltiu       $a2, $v0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x2FC364u, 0x2FC36Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FC36Cu;
label_2fc36c:
    // 0x2fc36c: 0x87a2008a  lh          $v0, 0x8A($sp)
    ctx->pc = 0x2fc36cu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 138)));
    // 0x2fc370: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x2fc370u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fc374: 0x240500bb  addiu       $a1, $zero, 0xBB
    ctx->pc = 0x2fc374u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 187));
    // 0x2fc378: 0x3842000a  xori        $v0, $v0, 0xA
    ctx->pc = 0x2fc378u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)10);
    // 0x2fc37c: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x2FC37Cu;
    SET_GPR_U32(ctx, 31, 0x2FC384u);
    ctx->pc = 0x2FC380u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FC37Cu;
    // 0x2fc380: 0x2c460001  sltiu       $a2, $v0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x2FC37Cu, 0x2FC384u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FC384u;
label_2fc384:
    // 0x2fc384: 0x87a2008a  lh          $v0, 0x8A($sp)
    ctx->pc = 0x2fc384u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 138)));
    // 0x2fc388: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x2fc388u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fc38c: 0x240500bc  addiu       $a1, $zero, 0xBC
    ctx->pc = 0x2fc38cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 188));
    // 0x2fc390: 0x3842000b  xori        $v0, $v0, 0xB
    ctx->pc = 0x2fc390u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)11);
    // 0x2fc394: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x2FC394u;
    SET_GPR_U32(ctx, 31, 0x2FC39Cu);
    ctx->pc = 0x2FC398u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FC394u;
    // 0x2fc398: 0x2c460001  sltiu       $a2, $v0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x2FC394u, 0x2FC39Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FC39Cu;
label_2fc39c:
    // 0x2fc39c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2fc39cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2fc3a0:
    // 0x2fc3a0: 0xdfbf0070  ld          $ra, 0x70($sp)
    ctx->pc = 0x2fc3a0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x2fc3a4: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x2fc3a4u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x2fc3a8: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x2fc3a8u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x2fc3ac: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x2fc3acu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x2fc3b0: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x2fc3b0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2fc3b4: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x2fc3b4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2fc3b8: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2fc3b8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2fc3bc: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2fc3bcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2fc3c0: 0x3e00008  jr          $ra
    ctx->pc = 0x2FC3C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2FC3C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FC3C0u;
        // 0x2fc3c4: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2FC3C0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2FC3C8u;
    // 0x2fc3c8: 0x0  nop
    ctx->pc = 0x2fc3c8u;
    // NOP
    // 0x2fc3cc: 0x0  nop
    ctx->pc = 0x2fc3ccu;
    // NOP
    ctx->pc = 0x2fc3d0u;
}
