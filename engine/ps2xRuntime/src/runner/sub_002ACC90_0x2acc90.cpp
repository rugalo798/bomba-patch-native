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

// Function: sub_002ACC90
// Address: 0x2acc90 - 0x2ad850
void sub_002ACC90_0x2acc90(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002ACC90_0x2acc90");
#endif

    switch (ctx->pc) {
        case 0x2accacu: goto label_2accac;
        case 0x2accbcu: goto label_2accbc;
        case 0x2accc4u: goto label_2accc4;
        case 0x2accccu: goto label_2acccc;
        case 0x2acd04u: goto label_2acd04;
        case 0x2acd40u: goto label_2acd40;
        case 0x2acd4cu: goto label_2acd4c;
        case 0x2acd54u: goto label_2acd54;
        case 0x2acd5cu: goto label_2acd5c;
        case 0x2acd64u: goto label_2acd64;
        case 0x2acdbcu: goto label_2acdbc;
        case 0x2acdc4u: goto label_2acdc4;
        case 0x2acddcu: goto label_2acddc;
        case 0x2acdf0u: goto label_2acdf0;
        case 0x2ace08u: goto label_2ace08;
        case 0x2ace10u: goto label_2ace10;
        case 0x2ace30u: goto label_2ace30;
        case 0x2ace38u: goto label_2ace38;
        case 0x2ace50u: goto label_2ace50;
        case 0x2ace6cu: goto label_2ace6c;
        case 0x2ace74u: goto label_2ace74;
        case 0x2ace7cu: goto label_2ace7c;
        case 0x2ace84u: goto label_2ace84;
        case 0x2ace8cu: goto label_2ace8c;
        case 0x2aceb0u: goto label_2aceb0;
        case 0x2aceecu: goto label_2aceec;
        case 0x2acf08u: goto label_2acf08;
        case 0x2acf10u: goto label_2acf10;
        case 0x2acf18u: goto label_2acf18;
        case 0x2acf2cu: goto label_2acf2c;
        case 0x2acf40u: goto label_2acf40;
        case 0x2acf5cu: goto label_2acf5c;
        case 0x2acf6cu: goto label_2acf6c;
        case 0x2acf74u: goto label_2acf74;
        case 0x2acf7cu: goto label_2acf7c;
        case 0x2acf90u: goto label_2acf90;
        case 0x2acfccu: goto label_2acfcc;
        case 0x2acfe8u: goto label_2acfe8;
        case 0x2ad000u: goto label_2ad000;
        case 0x2ad008u: goto label_2ad008;
        case 0x2ad010u: goto label_2ad010;
        case 0x2ad01cu: goto label_2ad01c;
        case 0x2ad030u: goto label_2ad030;
        case 0x2ad04cu: goto label_2ad04c;
        case 0x2ad068u: goto label_2ad068;
        case 0x2ad080u: goto label_2ad080;
        case 0x2ad088u: goto label_2ad088;
        case 0x2ad090u: goto label_2ad090;
        case 0x2ad0b8u: goto label_2ad0b8;
        case 0x2ad0e4u: goto label_2ad0e4;
        case 0x2ad100u: goto label_2ad100;
        case 0x2ad120u: goto label_2ad120;
        case 0x2ad134u: goto label_2ad134;
        case 0x2ad150u: goto label_2ad150;
        case 0x2ad170u: goto label_2ad170;
        case 0x2ad194u: goto label_2ad194;
        case 0x2ad1b0u: goto label_2ad1b0;
        case 0x2ad1b8u: goto label_2ad1b8;
        case 0x2ad1c0u: goto label_2ad1c0;
        case 0x2ad1d0u: goto label_2ad1d0;
        case 0x2ad1dcu: goto label_2ad1dc;
        case 0x2ad1e8u: goto label_2ad1e8;
        case 0x2ad294u: goto label_2ad294;
        case 0x2ad29cu: goto label_2ad29c;
        case 0x2ad2a4u: goto label_2ad2a4;
        case 0x2ad2b0u: goto label_2ad2b0;
        case 0x2ad2b8u: goto label_2ad2b8;
        case 0x2ad2ccu: goto label_2ad2cc;
        case 0x2ad2e0u: goto label_2ad2e0;
        case 0x2ad324u: goto label_2ad324;
        case 0x2ad340u: goto label_2ad340;
        case 0x2ad348u: goto label_2ad348;
        case 0x2ad350u: goto label_2ad350;
        case 0x2ad360u: goto label_2ad360;
        case 0x2ad36cu: goto label_2ad36c;
        case 0x2ad378u: goto label_2ad378;
        case 0x2ad424u: goto label_2ad424;
        case 0x2ad42cu: goto label_2ad42c;
        case 0x2ad434u: goto label_2ad434;
        case 0x2ad440u: goto label_2ad440;
        case 0x2ad448u: goto label_2ad448;
        case 0x2ad45cu: goto label_2ad45c;
        case 0x2ad470u: goto label_2ad470;
        case 0x2ad4b0u: goto label_2ad4b0;
        case 0x2ad4b8u: goto label_2ad4b8;
        case 0x2ad4c0u: goto label_2ad4c0;
        case 0x2ad4c8u: goto label_2ad4c8;
        case 0x2ad4d0u: goto label_2ad4d0;
        case 0x2ad4e4u: goto label_2ad4e4;
        case 0x2ad4f8u: goto label_2ad4f8;
        case 0x2ad510u: goto label_2ad510;
        case 0x2ad538u: goto label_2ad538;
        case 0x2ad540u: goto label_2ad540;
        case 0x2ad548u: goto label_2ad548;
        case 0x2ad564u: goto label_2ad564;
        case 0x2ad56cu: goto label_2ad56c;
        case 0x2ad57cu: goto label_2ad57c;
        case 0x2ad598u: goto label_2ad598;
        case 0x2ad5a8u: goto label_2ad5a8;
        case 0x2ad5b0u: goto label_2ad5b0;
        case 0x2ad5bcu: goto label_2ad5bc;
        case 0x2ad5c4u: goto label_2ad5c4;
        case 0x2ad5dcu: goto label_2ad5dc;
        case 0x2ad5fcu: goto label_2ad5fc;
        case 0x2ad610u: goto label_2ad610;
        case 0x2ad618u: goto label_2ad618;
        case 0x2ad634u: goto label_2ad634;
        case 0x2ad648u: goto label_2ad648;
        case 0x2ad698u: goto label_2ad698;
        case 0x2ad6a0u: goto label_2ad6a0;
        case 0x2ad6a8u: goto label_2ad6a8;
        case 0x2ad6c4u: goto label_2ad6c4;
        case 0x2ad6ccu: goto label_2ad6cc;
        case 0x2ad6dcu: goto label_2ad6dc;
        case 0x2ad6f8u: goto label_2ad6f8;
        case 0x2ad708u: goto label_2ad708;
        case 0x2ad710u: goto label_2ad710;
        case 0x2ad71cu: goto label_2ad71c;
        case 0x2ad724u: goto label_2ad724;
        case 0x2ad73cu: goto label_2ad73c;
        case 0x2ad75cu: goto label_2ad75c;
        case 0x2ad770u: goto label_2ad770;
        case 0x2ad778u: goto label_2ad778;
        case 0x2ad794u: goto label_2ad794;
        case 0x2ad7a8u: goto label_2ad7a8;
        case 0x2ad7ecu: goto label_2ad7ec;
        case 0x2ad7f4u: goto label_2ad7f4;
        case 0x2ad7fcu: goto label_2ad7fc;
        case 0x2ad804u: goto label_2ad804;
        case 0x2ad80cu: goto label_2ad80c;
        case 0x2ad828u: goto label_2ad828;
        case 0x2ad83cu: goto label_2ad83c;
        default: break;
    }

    ctx->pc = 0x2acc90u;

    // 0x2acc90: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x2acc90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x2acc94: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x2acc94u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x2acc98: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2acc98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2acc9c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2acc9cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2acca0: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x2acca0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2acca4: 0xc2f73c4  jal         func_BDCF10
    ctx->pc = 0x2ACCA4u;
    SET_GPR_U32(ctx, 31, 0x2ACCACu);
    ctx->pc = 0x2ACCA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2ACCA4u;
    // 0x2acca8: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0xBDCF10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDCF10u, 0x2ACCA4u, 0x2ACCACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2ACCACu;
label_2accac:
    // 0x2accac: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x2accacu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x2accb0: 0x2402001d  addiu       $v0, $zero, 0x1D
    ctx->pc = 0x2accb0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 29));
    // 0x2accb4: 0x50620003  beql        $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2ACCB4u;
    {
        const bool branch_taken_0x2accb4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2accb4) {
            ctx->pc = 0x2ACCB8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2ACCB4u;
            // 0x2accb8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2ACCC4u;
            goto label_2accc4;
        }
    }
    ctx->pc = 0x2ACCBCu;
label_2accbc:
    // 0x2accbc: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x2ACCBCu;
    {
        const bool branch_taken_0x2accbc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2ACCC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ACCBCu;
        // 0x2accc0: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2accbc) {
            ctx->pc = 0x2ACD04u;
            goto label_2acd04;
        }
    }
    ctx->pc = 0x2ACCC4u;
label_2accc4:
    // 0x2accc4: 0xc2f73b4  jal         func_BDCED0
    ctx->pc = 0x2ACCC4u;
    SET_GPR_U32(ctx, 31, 0x2ACCCCu);
    ctx->pc = 0xBDCED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDCED0u, 0x2ACCC4u, 0x2ACCCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2ACCCCu;
label_2acccc:
    // 0x2acccc: 0x9385a010  lbu         $a1, -0x5FF0($gp)
    ctx->pc = 0x2accccu;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294942736)));
    // 0x2accd0: 0x90440001  lbu         $a0, 0x1($v0)
    ctx->pc = 0x2accd0u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 1)));
    // 0x2accd4: 0x51943  sra         $v1, $a1, 5
    ctx->pc = 0x2accd4u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 5), 5));
    // 0x2accd8: 0x42143  sra         $a0, $a0, 5
    ctx->pc = 0x2accd8u;
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 4), 5));
    // 0x2accdc: 0x30630001  andi        $v1, $v1, 0x1
    ctx->pc = 0x2accdcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
    // 0x2acce0: 0x30840001  andi        $a0, $a0, 0x1
    ctx->pc = 0x2acce0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)1);
    // 0x2acce4: 0x1483fff5  bne         $a0, $v1, . + 4 + (-0xB << 2)
    ctx->pc = 0x2ACCE4u;
    {
        const bool branch_taken_0x2acce4 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x2acce4) {
            ctx->pc = 0x2ACCBCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2accbc;
        }
    }
    ctx->pc = 0x2ACCECu;
    // 0x2accec: 0x90430002  lbu         $v1, 0x2($v0)
    ctx->pc = 0x2accecu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x2accf0: 0x30a2001f  andi        $v0, $a1, 0x1F
    ctx->pc = 0x2accf0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)31);
    // 0x2accf4: 0x3063001f  andi        $v1, $v1, 0x1F
    ctx->pc = 0x2accf4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)31);
    // 0x2accf8: 0x628026  xor         $s0, $v1, $v0
    ctx->pc = 0x2accf8u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 3) ^ GPR_U64(ctx, 2));
    // 0x2accfc: 0x1000ffef  b           . + 4 + (-0x11 << 2)
    ctx->pc = 0x2ACCFCu;
    {
        const bool branch_taken_0x2accfc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2ACD00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ACCFCu;
        // 0x2acd00: 0x2e100001  sltiu       $s0, $s0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 16, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2accfc) {
            ctx->pc = 0x2ACCBCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2accbc;
        }
    }
    ctx->pc = 0x2ACD04u;
label_2acd04:
    // 0x2acd04: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x2acd04u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2acd08: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2acd08u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2acd0c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2acd0cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2acd10: 0x3e00008  jr          $ra
    ctx->pc = 0x2ACD10u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2ACD14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ACD10u;
        // 0x2acd14: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2ACD10u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2ACD18u;
    // 0x2acd18: 0x0  nop
    ctx->pc = 0x2acd18u;
    // NOP
    // 0x2acd1c: 0x0  nop
    ctx->pc = 0x2acd1cu;
    // NOP
    // 0x2acd20: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x2acd20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x2acd24: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x2acd24u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x2acd28: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x2acd28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x2acd2c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2acd2cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2acd30: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x2acd30u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2acd34: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2acd34u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2acd38: 0xc2f73c4  jal         func_BDCF10
    ctx->pc = 0x2ACD38u;
    SET_GPR_U32(ctx, 31, 0x2ACD40u);
    ctx->pc = 0x2ACD3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2ACD38u;
    // 0x2acd3c: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0xBDCF10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDCF10u, 0x2ACD38u, 0x2ACD40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2ACD40u;
label_2acd40:
    // 0x2acd40: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x2acd40u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x2acd44: 0xc2f7194  jal         func_BDC650
    ctx->pc = 0x2ACD44u;
    SET_GPR_U32(ctx, 31, 0x2ACD4Cu);
    ctx->pc = 0x2ACD48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2ACD44u;
    // 0x2acd48: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0xBDC650u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDC650u, 0x2ACD44u, 0x2ACD4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2ACD4Cu;
label_2acd4c:
    // 0x2acd4c: 0x50400003  beql        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x2ACD4Cu;
    {
        const bool branch_taken_0x2acd4c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2acd4c) {
            ctx->pc = 0x2ACD50u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2ACD4Cu;
            // 0x2acd50: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2ACD5Cu;
            goto label_2acd5c;
        }
    }
    ctx->pc = 0x2ACD54u;
label_2acd54:
    // 0x2acd54: 0x10000038  b           . + 4 + (0x38 << 2)
    ctx->pc = 0x2ACD54u;
    {
        const bool branch_taken_0x2acd54 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2ACD58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ACD54u;
        // 0x2acd58: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2acd54) {
            ctx->pc = 0x2ACE38u;
            goto label_2ace38;
        }
    }
    ctx->pc = 0x2ACD5Cu;
label_2acd5c:
    // 0x2acd5c: 0xc2f73c0  jal         func_BDCF00
    ctx->pc = 0x2ACD5Cu;
    SET_GPR_U32(ctx, 31, 0x2ACD64u);
    ctx->pc = 0xBDCF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDCF00u, 0x2ACD5Cu, 0x2ACD64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2ACD64u;
label_2acd64:
    // 0x2acd64: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x2acd64u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x2acd68: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x2acd68u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x2acd6c: 0x10830013  beq         $a0, $v1, . + 4 + (0x13 << 2)
    ctx->pc = 0x2ACD6Cu;
    {
        const bool branch_taken_0x2acd6c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x2acd6c) {
            ctx->pc = 0x2ACDBCu;
            goto label_2acdbc;
        }
    }
    ctx->pc = 0x2ACD74u;
    // 0x2acd74: 0x9382a013  lbu         $v0, -0x5FED($gp)
    ctx->pc = 0x2acd74u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294942739)));
    // 0x2acd78: 0x10430010  beq         $v0, $v1, . + 4 + (0x10 << 2)
    ctx->pc = 0x2ACD78u;
    {
        const bool branch_taken_0x2acd78 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x2acd78) {
            ctx->pc = 0x2ACDBCu;
            goto label_2acdbc;
        }
    }
    ctx->pc = 0x2ACD80u;
    // 0x2acd80: 0x21143  sra         $v0, $v0, 5
    ctx->pc = 0x2acd80u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 5));
    // 0x2acd84: 0x30430001  andi        $v1, $v0, 0x1
    ctx->pc = 0x2acd84u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x2acd88: 0x41143  sra         $v0, $a0, 5
    ctx->pc = 0x2acd88u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 4), 5));
    // 0x2acd8c: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x2acd8cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x2acd90: 0x1062fff0  beq         $v1, $v0, . + 4 + (-0x10 << 2)
    ctx->pc = 0x2ACD90u;
    {
        const bool branch_taken_0x2acd90 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x2ACD94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ACD90u;
        // 0x2acd94: 0xa384a013  sb          $a0, -0x5FED($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 4294942739), (uint8_t)GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2acd90) {
            ctx->pc = 0x2ACD54u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2acd54;
        }
    }
    ctx->pc = 0x2ACD98u;
    // 0x2acd98: 0x9382a010  lbu         $v0, -0x5FF0($gp)
    ctx->pc = 0x2acd98u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294942736)));
    // 0x2acd9c: 0x1482ffed  bne         $a0, $v0, . + 4 + (-0x13 << 2)
    ctx->pc = 0x2ACD9Cu;
    {
        const bool branch_taken_0x2acd9c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        if (branch_taken_0x2acd9c) {
            ctx->pc = 0x2ACD54u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2acd54;
        }
    }
    ctx->pc = 0x2ACDA4u;
    // 0x2acda4: 0x320300ff  andi        $v1, $s0, 0xFF
    ctx->pc = 0x2acda4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x2acda8: 0x2402000d  addiu       $v0, $zero, 0xD
    ctx->pc = 0x2acda8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x2acdac: 0x14620005  bne         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x2ACDACu;
    {
        const bool branch_taken_0x2acdac = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x2acdac) {
            ctx->pc = 0x2ACDC4u;
            goto label_2acdc4;
        }
    }
    ctx->pc = 0x2ACDB4u;
    // 0x2acdb4: 0x1000ffe7  b           . + 4 + (-0x19 << 2)
    ctx->pc = 0x2ACDB4u;
    {
        const bool branch_taken_0x2acdb4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2ACDB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ACDB4u;
        // 0x2acdb8: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2acdb4) {
            ctx->pc = 0x2ACD54u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2acd54;
        }
    }
    ctx->pc = 0x2ACDBCu;
label_2acdbc:
    // 0x2acdbc: 0x1000ffe5  b           . + 4 + (-0x1B << 2)
    ctx->pc = 0x2ACDBCu;
    {
        const bool branch_taken_0x2acdbc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2ACDC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ACDBCu;
        // 0x2acdc0: 0xa384a013  sb          $a0, -0x5FED($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 4294942739), (uint8_t)GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2acdbc) {
            ctx->pc = 0x2ACD54u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2acd54;
        }
    }
    ctx->pc = 0x2ACDC4u;
label_2acdc4:
    // 0x2acdc4: 0x3c0200c7  lui         $v0, 0xC7
    ctx->pc = 0x2acdc4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)199 << 16));
    // 0x2acdc8: 0x3c0500c7  lui         $a1, 0xC7
    ctx->pc = 0x2acdc8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)199 << 16));
    // 0x2acdcc: 0x8c465ea0  lw          $a2, 0x5EA0($v0)
    ctx->pc = 0x2acdccu;
    SET_GPR_S32(ctx, 6, (int32_t)FAST_READ32(0xC75EA0u));
    // 0x2acdd0: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x2acdd0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2acdd4: 0xc2f7458  jal         func_BDD160
    ctx->pc = 0x2ACDD4u;
    SET_GPR_U32(ctx, 31, 0x2ACDDCu);
    ctx->pc = 0x2ACDD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2ACDD4u;
    // 0x2acdd8: 0x24a55e98  addiu       $a1, $a1, 0x5E98 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 24216));
    ctx->in_delay_slot = false;
    ctx->pc = 0xBDD160u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDD160u, 0x2ACDD4u, 0x2ACDDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2ACDDCu;
label_2acddc:
    // 0x2acddc: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x2acddcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x2acde0: 0x10430009  beq         $v0, $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x2ACDE0u;
    {
        const bool branch_taken_0x2acde0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x2acde0) {
            ctx->pc = 0x2ACE08u;
            goto label_2ace08;
        }
    }
    ctx->pc = 0x2ACDE8u;
    // 0x2acde8: 0xc2f73c4  jal         func_BDCF10
    ctx->pc = 0x2ACDE8u;
    SET_GPR_U32(ctx, 31, 0x2ACDF0u);
    ctx->pc = 0x2ACDECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2ACDE8u;
    // 0x2acdec: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0xBDCF10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDCF10u, 0x2ACDE8u, 0x2ACDF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2ACDF0u;
label_2acdf0:
    // 0x2acdf0: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x2acdf0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x2acdf4: 0x24020009  addiu       $v0, $zero, 0x9
    ctx->pc = 0x2acdf4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x2acdf8: 0x14620003  bne         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2ACDF8u;
    {
        const bool branch_taken_0x2acdf8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x2acdf8) {
            ctx->pc = 0x2ACE08u;
            goto label_2ace08;
        }
    }
    ctx->pc = 0x2ACE00u;
    // 0x2ace00: 0x1000ffd4  b           . + 4 + (-0x2C << 2)
    ctx->pc = 0x2ACE00u;
    {
        const bool branch_taken_0x2ace00 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2ACE04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ACE00u;
        // 0x2ace04: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ace00) {
            ctx->pc = 0x2ACD54u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2acd54;
        }
    }
    ctx->pc = 0x2ACE08u;
label_2ace08:
    // 0x2ace08: 0xc2f7214  jal         func_BDC850
    ctx->pc = 0x2ACE08u;
    SET_GPR_U32(ctx, 31, 0x2ACE10u);
    ctx->pc = 0x2ACE0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2ACE08u;
    // 0x2ace0c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0xBDC850u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDC850u, 0x2ACE08u, 0x2ACE10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2ACE10u;
label_2ace10:
    // 0x2ace10: 0x1040ffd0  beqz        $v0, . + 4 + (-0x30 << 2)
    ctx->pc = 0x2ACE10u;
    {
        const bool branch_taken_0x2ace10 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2ace10) {
            ctx->pc = 0x2ACD54u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2acd54;
        }
    }
    ctx->pc = 0x2ACE18u;
    // 0x2ace18: 0x3c0200c7  lui         $v0, 0xC7
    ctx->pc = 0x2ace18u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)199 << 16));
    // 0x2ace1c: 0x3c0500c7  lui         $a1, 0xC7
    ctx->pc = 0x2ace1cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)199 << 16));
    // 0x2ace20: 0x8c465e58  lw          $a2, 0x5E58($v0)
    ctx->pc = 0x2ace20u;
    SET_GPR_S32(ctx, 6, (int32_t)FAST_READ32(0xC75E58u));
    // 0x2ace24: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x2ace24u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ace28: 0xc2f74a4  jal         func_BDD290
    ctx->pc = 0x2ACE28u;
    SET_GPR_U32(ctx, 31, 0x2ACE30u);
    ctx->pc = 0x2ACE2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2ACE28u;
    // 0x2ace2c: 0x24a55e40  addiu       $a1, $a1, 0x5E40 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 24128));
    ctx->in_delay_slot = false;
    ctx->pc = 0xBDD290u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDD290u, 0x2ACE28u, 0x2ACE30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2ACE30u;
label_2ace30:
    // 0x2ace30: 0x1000ffc8  b           . + 4 + (-0x38 << 2)
    ctx->pc = 0x2ACE30u;
    {
        const bool branch_taken_0x2ace30 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2ACE34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ACE30u;
        // 0x2ace34: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ace30) {
            ctx->pc = 0x2ACD54u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2acd54;
        }
    }
    ctx->pc = 0x2ACE38u;
label_2ace38:
    // 0x2ace38: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x2ace38u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2ace3c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x2ace3cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2ace40: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2ace40u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2ace44: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2ace44u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2ace48: 0x3e00008  jr          $ra
    ctx->pc = 0x2ACE48u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2ACE4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ACE48u;
        // 0x2ace4c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2ACE48u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2ACE50u;
label_2ace50:
    // 0x2ace50: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x2ace50u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x2ace54: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x2ace54u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x2ace58: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2ace58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2ace5c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2ace5cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2ace60: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x2ace60u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ace64: 0xc2f73c4  jal         func_BDCF10
    ctx->pc = 0x2ACE64u;
    SET_GPR_U32(ctx, 31, 0x2ACE6Cu);
    ctx->pc = 0x2ACE68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2ACE64u;
    // 0x2ace68: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0xBDCF10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDCF10u, 0x2ACE64u, 0x2ACE6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2ACE6Cu;
label_2ace6c:
    // 0x2ace6c: 0xc2f71d4  jal         func_BDC750
    ctx->pc = 0x2ACE6Cu;
    SET_GPR_U32(ctx, 31, 0x2ACE74u);
    ctx->pc = 0x2ACE70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2ACE6Cu;
    // 0x2ace70: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0xBDC750u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDC750u, 0x2ACE6Cu, 0x2ACE74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2ACE74u;
label_2ace74:
    // 0x2ace74: 0x54400003  bnel        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x2ACE74u;
    {
        const bool branch_taken_0x2ace74 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2ace74) {
            ctx->pc = 0x2ACE78u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2ACE74u;
            // 0x2ace78: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2ACE84u;
            goto label_2ace84;
        }
    }
    ctx->pc = 0x2ACE7Cu;
label_2ace7c:
    // 0x2ace7c: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x2ACE7Cu;
    {
        const bool branch_taken_0x2ace7c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2ACE80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ACE7Cu;
        // 0x2ace80: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ace7c) {
            ctx->pc = 0x2ACEB0u;
            goto label_2aceb0;
        }
    }
    ctx->pc = 0x2ACE84u;
label_2ace84:
    // 0x2ace84: 0xc2f73c0  jal         func_BDCF00
    ctx->pc = 0x2ACE84u;
    SET_GPR_U32(ctx, 31, 0x2ACE8Cu);
    ctx->pc = 0xBDCF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDCF00u, 0x2ACE84u, 0x2ACE8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2ACE8Cu;
label_2ace8c:
    // 0x2ace8c: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x2ace8cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x2ace90: 0x9382a013  lbu         $v0, -0x5FED($gp)
    ctx->pc = 0x2ace90u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294942739)));
    // 0x2ace94: 0x1062fff9  beq         $v1, $v0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x2ACE94u;
    {
        const bool branch_taken_0x2ace94 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2ace94) {
            ctx->pc = 0x2ACE7Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2ace7c;
        }
    }
    ctx->pc = 0x2ACE9Cu;
    // 0x2ace9c: 0x9382a010  lbu         $v0, -0x5FF0($gp)
    ctx->pc = 0x2ace9cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294942736)));
    // 0x2acea0: 0xa383a013  sb          $v1, -0x5FED($gp)
    ctx->pc = 0x2acea0u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294942739), (uint8_t)GPR_U32(ctx, 3));
    // 0x2acea4: 0x628026  xor         $s0, $v1, $v0
    ctx->pc = 0x2acea4u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 3) ^ GPR_U64(ctx, 2));
    // 0x2acea8: 0x1000fff4  b           . + 4 + (-0xC << 2)
    ctx->pc = 0x2ACEA8u;
    {
        const bool branch_taken_0x2acea8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2ACEACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ACEA8u;
        // 0x2aceac: 0x2e100001  sltiu       $s0, $s0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 16, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2acea8) {
            ctx->pc = 0x2ACE7Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2ace7c;
        }
    }
    ctx->pc = 0x2ACEB0u;
label_2aceb0:
    // 0x2aceb0: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x2aceb0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2aceb4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2aceb4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2aceb8: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2aceb8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2acebc: 0x3e00008  jr          $ra
    ctx->pc = 0x2ACEBCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2ACEC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ACEBCu;
        // 0x2acec0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2ACEBCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2ACEC4u;
    // 0x2acec4: 0x0  nop
    ctx->pc = 0x2acec4u;
    // NOP
    // 0x2acec8: 0x0  nop
    ctx->pc = 0x2acec8u;
    // NOP
    // 0x2acecc: 0x0  nop
    ctx->pc = 0x2aceccu;
    // NOP
    // 0x2aced0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x2aced0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x2aced4: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x2aced4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x2aced8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2aced8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2acedc: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2acedcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2acee0: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x2acee0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2acee4: 0xc2f73c4  jal         func_BDCF10
    ctx->pc = 0x2ACEE4u;
    SET_GPR_U32(ctx, 31, 0x2ACEECu);
    ctx->pc = 0x2ACEE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2ACEE4u;
    // 0x2acee8: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0xBDCF10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDCF10u, 0x2ACEE4u, 0x2ACEECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2ACEECu;
label_2aceec:
    // 0x2aceec: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x2aceecu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x2acef0: 0x2402000c  addiu       $v0, $zero, 0xC
    ctx->pc = 0x2acef0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x2acef4: 0x10620006  beq         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x2ACEF4u;
    {
        const bool branch_taken_0x2acef4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2acef4) {
            ctx->pc = 0x2ACF10u;
            goto label_2acf10;
        }
    }
    ctx->pc = 0x2ACEFCu;
    // 0x2acefc: 0x24020011  addiu       $v0, $zero, 0x11
    ctx->pc = 0x2acefcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    // 0x2acf00: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2ACF00u;
    {
        const bool branch_taken_0x2acf00 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2acf00) {
            ctx->pc = 0x2ACF10u;
            goto label_2acf10;
        }
    }
    ctx->pc = 0x2ACF08u;
label_2acf08:
    // 0x2acf08: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x2ACF08u;
    {
        const bool branch_taken_0x2acf08 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2ACF0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ACF08u;
        // 0x2acf0c: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2acf08) {
            ctx->pc = 0x2ACF2Cu;
            goto label_2acf2c;
        }
    }
    ctx->pc = 0x2ACF10u;
label_2acf10:
    // 0x2acf10: 0xc2f73c0  jal         func_BDCF00
    ctx->pc = 0x2ACF10u;
    SET_GPR_U32(ctx, 31, 0x2ACF18u);
    ctx->pc = 0x2ACF14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2ACF10u;
    // 0x2acf14: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0xBDCF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDCF00u, 0x2ACF10u, 0x2ACF18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2ACF18u;
label_2acf18:
    // 0x2acf18: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x2acf18u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x2acf1c: 0x9382a010  lbu         $v0, -0x5FF0($gp)
    ctx->pc = 0x2acf1cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294942736)));
    // 0x2acf20: 0x438026  xor         $s0, $v0, $v1
    ctx->pc = 0x2acf20u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) ^ GPR_U64(ctx, 3));
    // 0x2acf24: 0x1000fff8  b           . + 4 + (-0x8 << 2)
    ctx->pc = 0x2ACF24u;
    {
        const bool branch_taken_0x2acf24 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2ACF28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ACF24u;
        // 0x2acf28: 0x2e100001  sltiu       $s0, $s0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 16, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2acf24) {
            ctx->pc = 0x2ACF08u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2acf08;
        }
    }
    ctx->pc = 0x2ACF2Cu;
label_2acf2c:
    // 0x2acf2c: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x2acf2cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2acf30: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2acf30u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2acf34: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2acf34u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2acf38: 0x3e00008  jr          $ra
    ctx->pc = 0x2ACF38u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2ACF3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ACF38u;
        // 0x2acf3c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2ACF38u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2ACF40u;
label_2acf40:
    // 0x2acf40: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x2acf40u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x2acf44: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x2acf44u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x2acf48: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2acf48u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2acf4c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2acf4cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2acf50: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x2acf50u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2acf54: 0xc2f73c4  jal         func_BDCF10
    ctx->pc = 0x2ACF54u;
    SET_GPR_U32(ctx, 31, 0x2ACF5Cu);
    ctx->pc = 0x2ACF58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2ACF54u;
    // 0x2acf58: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0xBDCF10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDCF10u, 0x2ACF54u, 0x2ACF5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2ACF5Cu;
label_2acf5c:
    // 0x2acf5c: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x2acf5cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x2acf60: 0x24020010  addiu       $v0, $zero, 0x10
    ctx->pc = 0x2acf60u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x2acf64: 0x50620003  beql        $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2ACF64u;
    {
        const bool branch_taken_0x2acf64 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2acf64) {
            ctx->pc = 0x2ACF68u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2ACF64u;
            // 0x2acf68: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2ACF74u;
            goto label_2acf74;
        }
    }
    ctx->pc = 0x2ACF6Cu;
label_2acf6c:
    // 0x2acf6c: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x2ACF6Cu;
    {
        const bool branch_taken_0x2acf6c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2ACF70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ACF6Cu;
        // 0x2acf70: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2acf6c) {
            ctx->pc = 0x2ACF90u;
            goto label_2acf90;
        }
    }
    ctx->pc = 0x2ACF74u;
label_2acf74:
    // 0x2acf74: 0xc2f73c0  jal         func_BDCF00
    ctx->pc = 0x2ACF74u;
    SET_GPR_U32(ctx, 31, 0x2ACF7Cu);
    ctx->pc = 0xBDCF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDCF00u, 0x2ACF74u, 0x2ACF7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2ACF7Cu;
label_2acf7c:
    // 0x2acf7c: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x2acf7cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x2acf80: 0x9382a010  lbu         $v0, -0x5FF0($gp)
    ctx->pc = 0x2acf80u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294942736)));
    // 0x2acf84: 0x438026  xor         $s0, $v0, $v1
    ctx->pc = 0x2acf84u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) ^ GPR_U64(ctx, 3));
    // 0x2acf88: 0x1000fff8  b           . + 4 + (-0x8 << 2)
    ctx->pc = 0x2ACF88u;
    {
        const bool branch_taken_0x2acf88 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2ACF8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ACF88u;
        // 0x2acf8c: 0x2e100001  sltiu       $s0, $s0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 16, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2acf88) {
            ctx->pc = 0x2ACF6Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2acf6c;
        }
    }
    ctx->pc = 0x2ACF90u;
label_2acf90:
    // 0x2acf90: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x2acf90u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2acf94: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2acf94u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2acf98: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2acf98u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2acf9c: 0x3e00008  jr          $ra
    ctx->pc = 0x2ACF9Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2ACFA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ACF9Cu;
        // 0x2acfa0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2ACF9Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2ACFA4u;
    // 0x2acfa4: 0x0  nop
    ctx->pc = 0x2acfa4u;
    // NOP
    // 0x2acfa8: 0x0  nop
    ctx->pc = 0x2acfa8u;
    // NOP
    // 0x2acfac: 0x0  nop
    ctx->pc = 0x2acfacu;
    // NOP
    // 0x2acfb0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x2acfb0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x2acfb4: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x2acfb4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x2acfb8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2acfb8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2acfbc: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2acfbcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2acfc0: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x2acfc0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2acfc4: 0xc2f73c4  jal         func_BDCF10
    ctx->pc = 0x2ACFC4u;
    SET_GPR_U32(ctx, 31, 0x2ACFCCu);
    ctx->pc = 0x2ACFC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2ACFC4u;
    // 0x2acfc8: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0xBDCF10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDCF10u, 0x2ACFC4u, 0x2ACFCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2ACFCCu;
label_2acfcc:
    // 0x2acfcc: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x2acfccu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x2acfd0: 0x3842000b  xori        $v0, $v0, 0xB
    ctx->pc = 0x2acfd0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)11);
    // 0x2acfd4: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x2acfd4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x2acfd8: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x2ACFD8u;
    {
        const bool branch_taken_0x2acfd8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2acfd8) {
            ctx->pc = 0x2ACFF8u;
            goto label_2acff8;
        }
    }
    ctx->pc = 0x2ACFE0u;
    // 0x2acfe0: 0xc2f73c0  jal         func_BDCF00
    ctx->pc = 0x2ACFE0u;
    SET_GPR_U32(ctx, 31, 0x2ACFE8u);
    ctx->pc = 0x2ACFE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2ACFE0u;
    // 0x2acfe4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0xBDCF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDCF00u, 0x2ACFE0u, 0x2ACFE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2ACFE8u;
label_2acfe8:
    // 0x2acfe8: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x2acfe8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x2acfec: 0x9382a010  lbu         $v0, -0x5FF0($gp)
    ctx->pc = 0x2acfecu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294942736)));
    // 0x2acff0: 0x431026  xor         $v0, $v0, $v1
    ctx->pc = 0x2acff0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ GPR_U64(ctx, 3));
    // 0x2acff4: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x2acff4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_2acff8:
    // 0x2acff8: 0x54400003  bnel        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x2ACFF8u;
    {
        const bool branch_taken_0x2acff8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2acff8) {
            ctx->pc = 0x2ACFFCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2ACFF8u;
            // 0x2acffc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2AD008u;
            goto label_2ad008;
        }
    }
    ctx->pc = 0x2AD000u;
label_2ad000:
    // 0x2ad000: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x2AD000u;
    {
        const bool branch_taken_0x2ad000 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2AD004u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AD000u;
        // 0x2ad004: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ad000) {
            ctx->pc = 0x2AD01Cu;
            goto label_2ad01c;
        }
    }
    ctx->pc = 0x2AD008u;
label_2ad008:
    // 0x2ad008: 0xc0ad00c  jal         func_2B4030
    ctx->pc = 0x2AD008u;
    SET_GPR_U32(ctx, 31, 0x2AD010u);
    ctx->pc = 0x2B4030u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B4030u, 0x2AD008u, 0x2AD010u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AD010u;
label_2ad010:
    // 0x2ad010: 0x401027  not         $v0, $v0
    ctx->pc = 0x2ad010u;
    SET_GPR_U64(ctx, 2, ~(GPR_U64(ctx, 2) | GPR_U64(ctx, 0)));
    // 0x2ad014: 0x1000fffa  b           . + 4 + (-0x6 << 2)
    ctx->pc = 0x2AD014u;
    {
        const bool branch_taken_0x2ad014 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2AD018u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AD014u;
        // 0x2ad018: 0x2802b  sltu        $s0, $zero, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 16, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ad014) {
            ctx->pc = 0x2AD000u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2ad000;
        }
    }
    ctx->pc = 0x2AD01Cu;
label_2ad01c:
    // 0x2ad01c: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x2ad01cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2ad020: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2ad020u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2ad024: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2ad024u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2ad028: 0x3e00008  jr          $ra
    ctx->pc = 0x2AD028u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2AD02Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AD028u;
        // 0x2ad02c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2AD028u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2AD030u;
label_2ad030:
    // 0x2ad030: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x2ad030u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x2ad034: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x2ad034u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x2ad038: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2ad038u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2ad03c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2ad03cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2ad040: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x2ad040u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ad044: 0xc2f73c4  jal         func_BDCF10
    ctx->pc = 0x2AD044u;
    SET_GPR_U32(ctx, 31, 0x2AD04Cu);
    ctx->pc = 0x2AD048u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AD044u;
    // 0x2ad048: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0xBDCF10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDCF10u, 0x2AD044u, 0x2AD04Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AD04Cu;
label_2ad04c:
    // 0x2ad04c: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x2ad04cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x2ad050: 0x3842000b  xori        $v0, $v0, 0xB
    ctx->pc = 0x2ad050u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)11);
    // 0x2ad054: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x2ad054u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x2ad058: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x2AD058u;
    {
        const bool branch_taken_0x2ad058 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2ad058) {
            ctx->pc = 0x2AD078u;
            goto label_2ad078;
        }
    }
    ctx->pc = 0x2AD060u;
    // 0x2ad060: 0xc2f73c0  jal         func_BDCF00
    ctx->pc = 0x2AD060u;
    SET_GPR_U32(ctx, 31, 0x2AD068u);
    ctx->pc = 0x2AD064u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AD060u;
    // 0x2ad064: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0xBDCF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDCF00u, 0x2AD060u, 0x2AD068u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AD068u;
label_2ad068:
    // 0x2ad068: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x2ad068u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x2ad06c: 0x9382a010  lbu         $v0, -0x5FF0($gp)
    ctx->pc = 0x2ad06cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294942736)));
    // 0x2ad070: 0x431026  xor         $v0, $v0, $v1
    ctx->pc = 0x2ad070u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ GPR_U64(ctx, 3));
    // 0x2ad074: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x2ad074u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_2ad078:
    // 0x2ad078: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2AD078u;
    {
        const bool branch_taken_0x2ad078 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2ad078) {
            ctx->pc = 0x2AD088u;
            goto label_2ad088;
        }
    }
    ctx->pc = 0x2AD080u;
label_2ad080:
    // 0x2ad080: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x2AD080u;
    {
        const bool branch_taken_0x2ad080 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2AD084u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AD080u;
        // 0x2ad084: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ad080) {
            ctx->pc = 0x2AD0B8u;
            goto label_2ad0b8;
        }
    }
    ctx->pc = 0x2AD088u;
label_2ad088:
    // 0x2ad088: 0xc2f73b4  jal         func_BDCED0
    ctx->pc = 0x2AD088u;
    SET_GPR_U32(ctx, 31, 0x2AD090u);
    ctx->pc = 0x2AD08Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AD088u;
    // 0x2ad08c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0xBDCED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDCED0u, 0x2AD088u, 0x2AD090u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AD090u;
label_2ad090:
    // 0x2ad090: 0x90430005  lbu         $v1, 0x5($v0)
    ctx->pc = 0x2ad090u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 5)));
    // 0x2ad094: 0x30620010  andi        $v0, $v1, 0x10
    ctx->pc = 0x2ad094u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)16);
    // 0x2ad098: 0x1440fff9  bnez        $v0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x2AD098u;
    {
        const bool branch_taken_0x2ad098 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2AD09Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AD098u;
        // 0x2ad09c: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ad098) {
            ctx->pc = 0x2AD080u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2ad080;
        }
    }
    ctx->pc = 0x2AD0A0u;
    // 0x2ad0a0: 0x30620020  andi        $v0, $v1, 0x20
    ctx->pc = 0x2ad0a0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)32);
    // 0x2ad0a4: 0x1440fff6  bnez        $v0, . + 4 + (-0xA << 2)
    ctx->pc = 0x2AD0A4u;
    {
        const bool branch_taken_0x2ad0a4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2ad0a4) {
            ctx->pc = 0x2AD080u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2ad080;
        }
    }
    ctx->pc = 0x2AD0ACu;
    // 0x2ad0ac: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x2ad0acu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ad0b0: 0x1000fff3  b           . + 4 + (-0xD << 2)
    ctx->pc = 0x2AD0B0u;
    {
        const bool branch_taken_0x2ad0b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2ad0b0) {
            ctx->pc = 0x2AD080u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2ad080;
        }
    }
    ctx->pc = 0x2AD0B8u;
label_2ad0b8:
    // 0x2ad0b8: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x2ad0b8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2ad0bc: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2ad0bcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2ad0c0: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2ad0c0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2ad0c4: 0x3e00008  jr          $ra
    ctx->pc = 0x2AD0C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2AD0C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AD0C4u;
        // 0x2ad0c8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2AD0C4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2AD0CCu;
    // 0x2ad0cc: 0x0  nop
    ctx->pc = 0x2ad0ccu;
    // NOP
    // 0x2ad0d0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x2ad0d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x2ad0d4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2ad0d4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x2ad0d8: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2ad0d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2ad0dc: 0xc2f73c4  jal         func_BDCF10
    ctx->pc = 0x2AD0DCu;
    SET_GPR_U32(ctx, 31, 0x2AD0E4u);
    ctx->pc = 0x2AD0E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AD0DCu;
    // 0x2ad0e0: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0xBDCF10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDCF10u, 0x2AD0DCu, 0x2AD0E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AD0E4u;
label_2ad0e4:
    // 0x2ad0e4: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x2ad0e4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x2ad0e8: 0x3842000b  xori        $v0, $v0, 0xB
    ctx->pc = 0x2ad0e8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)11);
    // 0x2ad0ec: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x2ad0ecu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x2ad0f0: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x2AD0F0u;
    {
        const bool branch_taken_0x2ad0f0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2ad0f0) {
            ctx->pc = 0x2AD110u;
            goto label_2ad110;
        }
    }
    ctx->pc = 0x2AD0F8u;
    // 0x2ad0f8: 0xc2f73c0  jal         func_BDCF00
    ctx->pc = 0x2AD0F8u;
    SET_GPR_U32(ctx, 31, 0x2AD100u);
    ctx->pc = 0x2AD0FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AD0F8u;
    // 0x2ad0fc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0xBDCF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDCF00u, 0x2AD0F8u, 0x2AD100u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AD100u;
label_2ad100:
    // 0x2ad100: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x2ad100u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x2ad104: 0x9382a010  lbu         $v0, -0x5FF0($gp)
    ctx->pc = 0x2ad104u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294942736)));
    // 0x2ad108: 0x431026  xor         $v0, $v0, $v1
    ctx->pc = 0x2ad108u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ GPR_U64(ctx, 3));
    // 0x2ad10c: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x2ad10cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_2ad110:
    // 0x2ad110: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2ad110u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2ad114: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2ad114u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2ad118: 0x3e00008  jr          $ra
    ctx->pc = 0x2AD118u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2AD11Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AD118u;
        // 0x2ad11c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2AD118u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2AD120u;
label_2ad120:
    // 0x2ad120: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x2ad120u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x2ad124: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2ad124u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x2ad128: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2ad128u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2ad12c: 0xc2f73c4  jal         func_BDCF10
    ctx->pc = 0x2AD12Cu;
    SET_GPR_U32(ctx, 31, 0x2AD134u);
    ctx->pc = 0x2AD130u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AD12Cu;
    // 0x2ad130: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0xBDCF10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDCF10u, 0x2AD12Cu, 0x2AD134u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AD134u;
label_2ad134:
    // 0x2ad134: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x2ad134u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x2ad138: 0x38420021  xori        $v0, $v0, 0x21
    ctx->pc = 0x2ad138u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)33);
    // 0x2ad13c: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x2ad13cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x2ad140: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x2AD140u;
    {
        const bool branch_taken_0x2ad140 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2ad140) {
            ctx->pc = 0x2AD160u;
            goto label_2ad160;
        }
    }
    ctx->pc = 0x2AD148u;
    // 0x2ad148: 0xc2f73c0  jal         func_BDCF00
    ctx->pc = 0x2AD148u;
    SET_GPR_U32(ctx, 31, 0x2AD150u);
    ctx->pc = 0x2AD14Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AD148u;
    // 0x2ad14c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0xBDCF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDCF00u, 0x2AD148u, 0x2AD150u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AD150u;
label_2ad150:
    // 0x2ad150: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x2ad150u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x2ad154: 0x9382a010  lbu         $v0, -0x5FF0($gp)
    ctx->pc = 0x2ad154u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294942736)));
    // 0x2ad158: 0x431026  xor         $v0, $v0, $v1
    ctx->pc = 0x2ad158u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ GPR_U64(ctx, 3));
    // 0x2ad15c: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x2ad15cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_2ad160:
    // 0x2ad160: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2ad160u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2ad164: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2ad164u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2ad168: 0x3e00008  jr          $ra
    ctx->pc = 0x2AD168u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2AD16Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AD168u;
        // 0x2ad16c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2AD168u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2AD170u;
label_2ad170:
    // 0x2ad170: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x2ad170u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x2ad174: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x2ad174u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x2ad178: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x2ad178u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x2ad17c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x2ad17cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x2ad180: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2ad180u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2ad184: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2ad184u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2ad188: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x2ad188u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ad18c: 0xc2f73c4  jal         func_BDCF10
    ctx->pc = 0x2AD18Cu;
    SET_GPR_U32(ctx, 31, 0x2AD194u);
    ctx->pc = 0x2AD190u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AD18Cu;
    // 0x2ad190: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0xBDCF10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDCF10u, 0x2AD18Cu, 0x2AD194u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AD194u;
label_2ad194:
    // 0x2ad194: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x2ad194u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x2ad198: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2ad198u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2ad19c: 0x5062003f  beql        $v1, $v0, . + 4 + (0x3F << 2)
    ctx->pc = 0x2AD19Cu;
    {
        const bool branch_taken_0x2ad19c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2ad19c) {
            ctx->pc = 0x2AD1A0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2AD19Cu;
            // 0x2ad1a0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2AD29Cu;
            goto label_2ad29c;
        }
    }
    ctx->pc = 0x2AD1A4u;
    // 0x2ad1a4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2ad1a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ad1a8: 0xc2f73c4  jal         func_BDCF10
    ctx->pc = 0x2AD1A8u;
    SET_GPR_U32(ctx, 31, 0x2AD1B0u);
    ctx->pc = 0x2AD1ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AD1A8u;
    // 0x2ad1ac: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0xBDCF10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDCF10u, 0x2AD1A8u, 0x2AD1B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AD1B0u;
label_2ad1b0:
    // 0x2ad1b0: 0xc2f7234  jal         func_BDC8D0
    ctx->pc = 0x2AD1B0u;
    SET_GPR_U32(ctx, 31, 0x2AD1B8u);
    ctx->pc = 0x2AD1B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AD1B0u;
    // 0x2ad1b4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0xBDC8D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDC8D0u, 0x2AD1B0u, 0x2AD1B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AD1B8u;
label_2ad1b8:
    // 0x2ad1b8: 0x5440003d  bnel        $v0, $zero, . + 4 + (0x3D << 2)
    ctx->pc = 0x2AD1B8u;
    {
        const bool branch_taken_0x2ad1b8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2ad1b8) {
            ctx->pc = 0x2AD1BCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2AD1B8u;
            // 0x2ad1bc: 0x9392a010  lbu         $s2, -0x5FF0($gp) (Delay Slot)
            SET_GPR_ZE32(ctx, 18, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294942736)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2AD2B0u;
            goto label_2ad2b0;
        }
    }
    ctx->pc = 0x2AD1C0u;
label_2ad1c0:
    // 0x2ad1c0: 0x12600034  beqz        $s3, . + 4 + (0x34 << 2)
    ctx->pc = 0x2AD1C0u;
    {
        const bool branch_taken_0x2ad1c0 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        if (branch_taken_0x2ad1c0) {
            ctx->pc = 0x2AD294u;
            goto label_2ad294;
        }
    }
    ctx->pc = 0x2AD1C8u;
    // 0x2ad1c8: 0xc2f8a80  jal         func_BE2A00
    ctx->pc = 0x2AD1C8u;
    SET_GPR_U32(ctx, 31, 0x2AD1D0u);
    ctx->pc = 0x2AD1CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AD1C8u;
    // 0x2ad1cc: 0x9384a012  lbu         $a0, -0x5FEE($gp) (Delay Slot)
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294942738)));
    ctx->in_delay_slot = false;
    ctx->pc = 0xBE2A00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBE2A00u, 0x2AD1C8u, 0x2AD1D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AD1D0u;
label_2ad1d0:
    // 0x2ad1d0: 0x305200ff  andi        $s2, $v0, 0xFF
    ctx->pc = 0x2ad1d0u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x2ad1d4: 0xc2f73c0  jal         func_BDCF00
    ctx->pc = 0x2AD1D4u;
    SET_GPR_U32(ctx, 31, 0x2AD1DCu);
    ctx->pc = 0x2AD1D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AD1D4u;
    // 0x2ad1d8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0xBDCF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDCF00u, 0x2AD1D4u, 0x2AD1DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AD1DCu;
label_2ad1dc:
    // 0x2ad1dc: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2ad1dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ad1e0: 0xc2f73b4  jal         func_BDCED0
    ctx->pc = 0x2AD1E0u;
    SET_GPR_U32(ctx, 31, 0x2AD1E8u);
    ctx->pc = 0x2AD1E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AD1E0u;
    // 0x2ad1e4: 0x305000ff  andi        $s0, $v0, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0xBDCED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDCED0u, 0x2AD1E0u, 0x2AD1E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AD1E8u;
label_2ad1e8:
    // 0x2ad1e8: 0x94440002  lhu         $a0, 0x2($v0)
    ctx->pc = 0x2ad1e8u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x2ad1ec: 0x320200ff  andi        $v0, $s0, 0xFF
    ctx->pc = 0x2ad1ecu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x2ad1f0: 0x21943  sra         $v1, $v0, 5
    ctx->pc = 0x2ad1f0u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 2), 5));
    // 0x2ad1f4: 0x324200ff  andi        $v0, $s2, 0xFF
    ctx->pc = 0x2ad1f4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)255);
    // 0x2ad1f8: 0x30630001  andi        $v1, $v1, 0x1
    ctx->pc = 0x2ad1f8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
    // 0x2ad1fc: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x2ad1fcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2ad200: 0x4610004  bgez        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x2AD200u;
    {
        const bool branch_taken_0x2ad200 = (GPR_S64(ctx, 3) >= 0);
        ctx->pc = 0x2AD204u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AD200u;
        // 0x2ad204: 0x30620001  andi        $v0, $v1, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ad200) {
            ctx->pc = 0x2AD214u;
            goto label_2ad214;
        }
    }
    ctx->pc = 0x2AD208u;
    // 0x2ad208: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x2AD208u;
    {
        const bool branch_taken_0x2ad208 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2ad208) {
            ctx->pc = 0x2AD214u;
            goto label_2ad214;
        }
    }
    ctx->pc = 0x2AD210u;
    // 0x2ad210: 0x2442fffe  addiu       $v0, $v0, -0x2
    ctx->pc = 0x2ad210u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967294));
label_2ad214:
    // 0x2ad214: 0x21840  sll         $v1, $v0, 1
    ctx->pc = 0x2ad214u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x2ad218: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x2ad218u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2ad21c: 0x2031823  subu        $v1, $s0, $v1
    ctx->pc = 0x2ad21cu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
    // 0x2ad220: 0x3c02d20d  lui         $v0, 0xD20D
    ctx->pc = 0x2ad220u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)53773 << 16));
    // 0x2ad224: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x2ad224u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2ad228: 0x3086ffff  andi        $a2, $a0, 0xFFFF
    ctx->pc = 0x2ad228u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x2ad22c: 0x344220d3  ori         $v0, $v0, 0x20D3
    ctx->pc = 0x2ad22cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)8403);
    // 0x2ad230: 0x468000e0  cvt.s.w     $f3, $f0
    ctx->pc = 0x2ad230u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[3] = FPU_CVT_S_W(tmp); }
    // 0x2ad234: 0x460018  mult        $zero, $v0, $a2
    ctx->pc = 0x2ad234u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 6); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x2ad238: 0x62fc2  srl         $a1, $a2, 31
    ctx->pc = 0x2ad238u;
    SET_GPR_S32(ctx, 5, (int32_t)SRL32(GPR_U32(ctx, 6), 31));
    // 0x2ad23c: 0x0  nop
    ctx->pc = 0x2ad23cu;
    // NOP
    // 0x2ad240: 0x2010  mfhi        $a0
    ctx->pc = 0x2ad240u;
    SET_GPR_U64(ctx, 4, ctx->hi);
    // 0x2ad244: 0x3c0242a7  lui         $v0, 0x42A7
    ctx->pc = 0x2ad244u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17063 << 16));
    // 0x2ad248: 0x34430fec  ori         $v1, $v0, 0xFEC
    ctx->pc = 0x2ad248u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4076);
    // 0x2ad24c: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x2ad24cu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x2ad250: 0x3c024608  lui         $v0, 0x4608
    ctx->pc = 0x2ad250u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17928 << 16));
    // 0x2ad254: 0x34426400  ori         $v0, $v0, 0x6400
    ctx->pc = 0x2ad254u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)25600);
    // 0x2ad258: 0x861821  addu        $v1, $a0, $a2
    ctx->pc = 0x2ad258u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 6)));
    // 0x2ad25c: 0x31a03  sra         $v1, $v1, 8
    ctx->pc = 0x2ad25cu;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 8));
    // 0x2ad260: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x2ad260u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x2ad264: 0x44831000  mtc1        $v1, $f2
    ctx->pc = 0x2ad264u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x2ad268: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x2ad268u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2ad26c: 0x468010a0  cvt.s.w     $f2, $f2
    ctx->pc = 0x2ad26cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x2ad270: 0x46020842  mul.s       $f1, $f1, $f2
    ctx->pc = 0x2ad270u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[2]);
    // 0x2ad274: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x2ad274u;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x2ad278: 0x46001842  mul.s       $f1, $f3, $f0
    ctx->pc = 0x2ad278u;
    ctx->f[1] = FPU_MUL_S(ctx->f[3], ctx->f[0]);
    // 0x2ad27c: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x2ad27cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2ad280: 0x0  nop
    ctx->pc = 0x2ad280u;
    // NOP
    // 0x2ad284: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x2ad284u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x2ad288: 0x45000002  bc1f        . + 4 + (0x2 << 2)
    ctx->pc = 0x2AD288u;
    {
        const bool branch_taken_0x2ad288 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x2ad288) {
            ctx->pc = 0x2AD294u;
            goto label_2ad294;
        }
    }
    ctx->pc = 0x2AD290u;
    // 0x2ad290: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x2ad290u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2ad294:
    // 0x2ad294: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x2AD294u;
    {
        const bool branch_taken_0x2ad294 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2AD298u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AD294u;
        // 0x2ad298: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ad294) {
            ctx->pc = 0x2AD2E0u;
            goto label_2ad2e0;
        }
    }
    ctx->pc = 0x2AD29Cu;
label_2ad29c:
    // 0x2ad29c: 0xc2f73b4  jal         func_BDCED0
    ctx->pc = 0x2AD29Cu;
    SET_GPR_U32(ctx, 31, 0x2AD2A4u);
    ctx->pc = 0xBDCED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDCED0u, 0x2AD29Cu, 0x2AD2A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AD2A4u;
label_2ad2a4:
    // 0x2ad2a4: 0x90420001  lbu         $v0, 0x1($v0)
    ctx->pc = 0x2ad2a4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 1)));
    // 0x2ad2a8: 0x1000fffa  b           . + 4 + (-0x6 << 2)
    ctx->pc = 0x2AD2A8u;
    {
        const bool branch_taken_0x2ad2a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2AD2ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AD2A8u;
        // 0x2ad2ac: 0xa382a012  sb          $v0, -0x5FEE($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 4294942738), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ad2a8) {
            ctx->pc = 0x2AD294u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2ad294;
        }
    }
    ctx->pc = 0x2AD2B0u;
label_2ad2b0:
    // 0x2ad2b0: 0xc2f73c0  jal         func_BDCF00
    ctx->pc = 0x2AD2B0u;
    SET_GPR_U32(ctx, 31, 0x2AD2B8u);
    ctx->pc = 0x2AD2B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AD2B0u;
    // 0x2ad2b4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0xBDCF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDCF00u, 0x2AD2B0u, 0x2AD2B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AD2B8u;
label_2ad2b8:
    // 0x2ad2b8: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x2ad2b8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x2ad2bc: 0x1642ffc0  bne         $s2, $v0, . + 4 + (-0x40 << 2)
    ctx->pc = 0x2AD2BCu;
    {
        const bool branch_taken_0x2ad2bc = (GPR_U64(ctx, 18) != GPR_U64(ctx, 2));
        if (branch_taken_0x2ad2bc) {
            ctx->pc = 0x2AD1C0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2ad1c0;
        }
    }
    ctx->pc = 0x2AD2C4u;
    // 0x2ad2c4: 0xc2f73b4  jal         func_BDCED0
    ctx->pc = 0x2AD2C4u;
    SET_GPR_U32(ctx, 31, 0x2AD2CCu);
    ctx->pc = 0x2AD2C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AD2C4u;
    // 0x2ad2c8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0xBDCED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDCED0u, 0x2AD2C4u, 0x2AD2CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AD2CCu;
label_2ad2cc:
    // 0x2ad2cc: 0x90420005  lbu         $v0, 0x5($v0)
    ctx->pc = 0x2ad2ccu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 5)));
    // 0x2ad2d0: 0x30420003  andi        $v0, $v0, 0x3
    ctx->pc = 0x2ad2d0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)3);
    // 0x2ad2d4: 0x38420002  xori        $v0, $v0, 0x2
    ctx->pc = 0x2ad2d4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)2);
    // 0x2ad2d8: 0x1000ffb9  b           . + 4 + (-0x47 << 2)
    ctx->pc = 0x2AD2D8u;
    {
        const bool branch_taken_0x2ad2d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2AD2DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AD2D8u;
        // 0x2ad2dc: 0x2c530001  sltiu       $s3, $v0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 19, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ad2d8) {
            ctx->pc = 0x2AD1C0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2ad1c0;
        }
    }
    ctx->pc = 0x2AD2E0u;
label_2ad2e0:
    // 0x2ad2e0: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x2ad2e0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x2ad2e4: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x2ad2e4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2ad2e8: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x2ad2e8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2ad2ec: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2ad2ecu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2ad2f0: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2ad2f0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2ad2f4: 0x3e00008  jr          $ra
    ctx->pc = 0x2AD2F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2AD2F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AD2F4u;
        // 0x2ad2f8: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2AD2F4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2AD2FCu;
    // 0x2ad2fc: 0x0  nop
    ctx->pc = 0x2ad2fcu;
    // NOP
    // 0x2ad300: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x2ad300u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x2ad304: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x2ad304u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x2ad308: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x2ad308u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x2ad30c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x2ad30cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x2ad310: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2ad310u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2ad314: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2ad314u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2ad318: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x2ad318u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ad31c: 0xc2f73c4  jal         func_BDCF10
    ctx->pc = 0x2AD31Cu;
    SET_GPR_U32(ctx, 31, 0x2AD324u);
    ctx->pc = 0x2AD320u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AD31Cu;
    // 0x2ad320: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0xBDCF10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDCF10u, 0x2AD31Cu, 0x2AD324u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AD324u;
label_2ad324:
    // 0x2ad324: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x2ad324u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x2ad328: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2ad328u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2ad32c: 0x5062003f  beql        $v1, $v0, . + 4 + (0x3F << 2)
    ctx->pc = 0x2AD32Cu;
    {
        const bool branch_taken_0x2ad32c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2ad32c) {
            ctx->pc = 0x2AD330u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2AD32Cu;
            // 0x2ad330: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2AD42Cu;
            goto label_2ad42c;
        }
    }
    ctx->pc = 0x2AD334u;
    // 0x2ad334: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2ad334u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ad338: 0xc2f73c4  jal         func_BDCF10
    ctx->pc = 0x2AD338u;
    SET_GPR_U32(ctx, 31, 0x2AD340u);
    ctx->pc = 0x2AD33Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AD338u;
    // 0x2ad33c: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0xBDCF10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDCF10u, 0x2AD338u, 0x2AD340u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AD340u;
label_2ad340:
    // 0x2ad340: 0xc2f7234  jal         func_BDC8D0
    ctx->pc = 0x2AD340u;
    SET_GPR_U32(ctx, 31, 0x2AD348u);
    ctx->pc = 0x2AD344u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AD340u;
    // 0x2ad344: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0xBDC8D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDC8D0u, 0x2AD340u, 0x2AD348u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AD348u;
label_2ad348:
    // 0x2ad348: 0x5440003d  bnel        $v0, $zero, . + 4 + (0x3D << 2)
    ctx->pc = 0x2AD348u;
    {
        const bool branch_taken_0x2ad348 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2ad348) {
            ctx->pc = 0x2AD34Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2AD348u;
            // 0x2ad34c: 0x9392a010  lbu         $s2, -0x5FF0($gp) (Delay Slot)
            SET_GPR_ZE32(ctx, 18, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294942736)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2AD440u;
            goto label_2ad440;
        }
    }
    ctx->pc = 0x2AD350u;
label_2ad350:
    // 0x2ad350: 0x12600034  beqz        $s3, . + 4 + (0x34 << 2)
    ctx->pc = 0x2AD350u;
    {
        const bool branch_taken_0x2ad350 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        if (branch_taken_0x2ad350) {
            ctx->pc = 0x2AD424u;
            goto label_2ad424;
        }
    }
    ctx->pc = 0x2AD358u;
    // 0x2ad358: 0xc2f8a80  jal         func_BE2A00
    ctx->pc = 0x2AD358u;
    SET_GPR_U32(ctx, 31, 0x2AD360u);
    ctx->pc = 0x2AD35Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AD358u;
    // 0x2ad35c: 0x9384a012  lbu         $a0, -0x5FEE($gp) (Delay Slot)
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294942738)));
    ctx->in_delay_slot = false;
    ctx->pc = 0xBE2A00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBE2A00u, 0x2AD358u, 0x2AD360u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AD360u;
label_2ad360:
    // 0x2ad360: 0x305200ff  andi        $s2, $v0, 0xFF
    ctx->pc = 0x2ad360u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x2ad364: 0xc2f73c0  jal         func_BDCF00
    ctx->pc = 0x2AD364u;
    SET_GPR_U32(ctx, 31, 0x2AD36Cu);
    ctx->pc = 0x2AD368u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AD364u;
    // 0x2ad368: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0xBDCF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDCF00u, 0x2AD364u, 0x2AD36Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AD36Cu;
label_2ad36c:
    // 0x2ad36c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2ad36cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ad370: 0xc2f73b4  jal         func_BDCED0
    ctx->pc = 0x2AD370u;
    SET_GPR_U32(ctx, 31, 0x2AD378u);
    ctx->pc = 0x2AD374u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AD370u;
    // 0x2ad374: 0x305000ff  andi        $s0, $v0, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0xBDCED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDCED0u, 0x2AD370u, 0x2AD378u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AD378u;
label_2ad378:
    // 0x2ad378: 0x94440002  lhu         $a0, 0x2($v0)
    ctx->pc = 0x2ad378u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x2ad37c: 0x320200ff  andi        $v0, $s0, 0xFF
    ctx->pc = 0x2ad37cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x2ad380: 0x21943  sra         $v1, $v0, 5
    ctx->pc = 0x2ad380u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 2), 5));
    // 0x2ad384: 0x324200ff  andi        $v0, $s2, 0xFF
    ctx->pc = 0x2ad384u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)255);
    // 0x2ad388: 0x30630001  andi        $v1, $v1, 0x1
    ctx->pc = 0x2ad388u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
    // 0x2ad38c: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x2ad38cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2ad390: 0x4610004  bgez        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x2AD390u;
    {
        const bool branch_taken_0x2ad390 = (GPR_S64(ctx, 3) >= 0);
        ctx->pc = 0x2AD394u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AD390u;
        // 0x2ad394: 0x30620001  andi        $v0, $v1, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ad390) {
            ctx->pc = 0x2AD3A4u;
            goto label_2ad3a4;
        }
    }
    ctx->pc = 0x2AD398u;
    // 0x2ad398: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x2AD398u;
    {
        const bool branch_taken_0x2ad398 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2ad398) {
            ctx->pc = 0x2AD3A4u;
            goto label_2ad3a4;
        }
    }
    ctx->pc = 0x2AD3A0u;
    // 0x2ad3a0: 0x2442fffe  addiu       $v0, $v0, -0x2
    ctx->pc = 0x2ad3a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967294));
label_2ad3a4:
    // 0x2ad3a4: 0x21840  sll         $v1, $v0, 1
    ctx->pc = 0x2ad3a4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x2ad3a8: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x2ad3a8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2ad3ac: 0x2031823  subu        $v1, $s0, $v1
    ctx->pc = 0x2ad3acu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
    // 0x2ad3b0: 0x3c02d20d  lui         $v0, 0xD20D
    ctx->pc = 0x2ad3b0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)53773 << 16));
    // 0x2ad3b4: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x2ad3b4u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2ad3b8: 0x3086ffff  andi        $a2, $a0, 0xFFFF
    ctx->pc = 0x2ad3b8u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x2ad3bc: 0x344220d3  ori         $v0, $v0, 0x20D3
    ctx->pc = 0x2ad3bcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)8403);
    // 0x2ad3c0: 0x468000e0  cvt.s.w     $f3, $f0
    ctx->pc = 0x2ad3c0u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[3] = FPU_CVT_S_W(tmp); }
    // 0x2ad3c4: 0x460018  mult        $zero, $v0, $a2
    ctx->pc = 0x2ad3c4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 6); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x2ad3c8: 0x62fc2  srl         $a1, $a2, 31
    ctx->pc = 0x2ad3c8u;
    SET_GPR_S32(ctx, 5, (int32_t)SRL32(GPR_U32(ctx, 6), 31));
    // 0x2ad3cc: 0x0  nop
    ctx->pc = 0x2ad3ccu;
    // NOP
    // 0x2ad3d0: 0x2010  mfhi        $a0
    ctx->pc = 0x2ad3d0u;
    SET_GPR_U64(ctx, 4, ctx->hi);
    // 0x2ad3d4: 0x3c0242a7  lui         $v0, 0x42A7
    ctx->pc = 0x2ad3d4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17063 << 16));
    // 0x2ad3d8: 0x34430fec  ori         $v1, $v0, 0xFEC
    ctx->pc = 0x2ad3d8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4076);
    // 0x2ad3dc: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x2ad3dcu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x2ad3e0: 0x3c024608  lui         $v0, 0x4608
    ctx->pc = 0x2ad3e0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17928 << 16));
    // 0x2ad3e4: 0x34426400  ori         $v0, $v0, 0x6400
    ctx->pc = 0x2ad3e4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)25600);
    // 0x2ad3e8: 0x861821  addu        $v1, $a0, $a2
    ctx->pc = 0x2ad3e8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 6)));
    // 0x2ad3ec: 0x31a03  sra         $v1, $v1, 8
    ctx->pc = 0x2ad3ecu;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 8));
    // 0x2ad3f0: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x2ad3f0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x2ad3f4: 0x44831000  mtc1        $v1, $f2
    ctx->pc = 0x2ad3f4u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x2ad3f8: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x2ad3f8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2ad3fc: 0x468010a0  cvt.s.w     $f2, $f2
    ctx->pc = 0x2ad3fcu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x2ad400: 0x46020842  mul.s       $f1, $f1, $f2
    ctx->pc = 0x2ad400u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[2]);
    // 0x2ad404: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x2ad404u;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x2ad408: 0x46001842  mul.s       $f1, $f3, $f0
    ctx->pc = 0x2ad408u;
    ctx->f[1] = FPU_MUL_S(ctx->f[3], ctx->f[0]);
    // 0x2ad40c: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x2ad40cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2ad410: 0x0  nop
    ctx->pc = 0x2ad410u;
    // NOP
    // 0x2ad414: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x2ad414u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x2ad418: 0x45010002  bc1t        . + 4 + (0x2 << 2)
    ctx->pc = 0x2AD418u;
    {
        const bool branch_taken_0x2ad418 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x2ad418) {
            ctx->pc = 0x2AD424u;
            goto label_2ad424;
        }
    }
    ctx->pc = 0x2AD420u;
    // 0x2ad420: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x2ad420u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2ad424:
    // 0x2ad424: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x2AD424u;
    {
        const bool branch_taken_0x2ad424 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2AD428u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AD424u;
        // 0x2ad428: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ad424) {
            ctx->pc = 0x2AD470u;
            goto label_2ad470;
        }
    }
    ctx->pc = 0x2AD42Cu;
label_2ad42c:
    // 0x2ad42c: 0xc2f73b4  jal         func_BDCED0
    ctx->pc = 0x2AD42Cu;
    SET_GPR_U32(ctx, 31, 0x2AD434u);
    ctx->pc = 0xBDCED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDCED0u, 0x2AD42Cu, 0x2AD434u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AD434u;
label_2ad434:
    // 0x2ad434: 0x90420001  lbu         $v0, 0x1($v0)
    ctx->pc = 0x2ad434u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 1)));
    // 0x2ad438: 0x1000fffa  b           . + 4 + (-0x6 << 2)
    ctx->pc = 0x2AD438u;
    {
        const bool branch_taken_0x2ad438 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2AD43Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AD438u;
        // 0x2ad43c: 0xa382a012  sb          $v0, -0x5FEE($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 4294942738), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ad438) {
            ctx->pc = 0x2AD424u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2ad424;
        }
    }
    ctx->pc = 0x2AD440u;
label_2ad440:
    // 0x2ad440: 0xc2f73c0  jal         func_BDCF00
    ctx->pc = 0x2AD440u;
    SET_GPR_U32(ctx, 31, 0x2AD448u);
    ctx->pc = 0x2AD444u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AD440u;
    // 0x2ad444: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0xBDCF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDCF00u, 0x2AD440u, 0x2AD448u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AD448u;
label_2ad448:
    // 0x2ad448: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x2ad448u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x2ad44c: 0x1642ffc0  bne         $s2, $v0, . + 4 + (-0x40 << 2)
    ctx->pc = 0x2AD44Cu;
    {
        const bool branch_taken_0x2ad44c = (GPR_U64(ctx, 18) != GPR_U64(ctx, 2));
        if (branch_taken_0x2ad44c) {
            ctx->pc = 0x2AD350u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2ad350;
        }
    }
    ctx->pc = 0x2AD454u;
    // 0x2ad454: 0xc2f73b4  jal         func_BDCED0
    ctx->pc = 0x2AD454u;
    SET_GPR_U32(ctx, 31, 0x2AD45Cu);
    ctx->pc = 0x2AD458u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AD454u;
    // 0x2ad458: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0xBDCED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDCED0u, 0x2AD454u, 0x2AD45Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AD45Cu;
label_2ad45c:
    // 0x2ad45c: 0x90420005  lbu         $v0, 0x5($v0)
    ctx->pc = 0x2ad45cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 5)));
    // 0x2ad460: 0x30420003  andi        $v0, $v0, 0x3
    ctx->pc = 0x2ad460u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)3);
    // 0x2ad464: 0x38420002  xori        $v0, $v0, 0x2
    ctx->pc = 0x2ad464u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)2);
    // 0x2ad468: 0x1000ffb9  b           . + 4 + (-0x47 << 2)
    ctx->pc = 0x2AD468u;
    {
        const bool branch_taken_0x2ad468 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2AD46Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AD468u;
        // 0x2ad46c: 0x2c530001  sltiu       $s3, $v0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 19, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ad468) {
            ctx->pc = 0x2AD350u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2ad350;
        }
    }
    ctx->pc = 0x2AD470u;
label_2ad470:
    // 0x2ad470: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x2ad470u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x2ad474: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x2ad474u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2ad478: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x2ad478u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2ad47c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2ad47cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2ad480: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2ad480u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2ad484: 0x3e00008  jr          $ra
    ctx->pc = 0x2AD484u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2AD488u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AD484u;
        // 0x2ad488: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2AD484u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2AD48Cu;
    // 0x2ad48c: 0x0  nop
    ctx->pc = 0x2ad48cu;
    // NOP
    // 0x2ad490: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x2ad490u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x2ad494: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x2ad494u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x2ad498: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x2ad498u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x2ad49c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2ad49cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2ad4a0: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x2ad4a0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ad4a4: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2ad4a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2ad4a8: 0xc2f73c4  jal         func_BDCF10
    ctx->pc = 0x2AD4A8u;
    SET_GPR_U32(ctx, 31, 0x2AD4B0u);
    ctx->pc = 0x2AD4ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AD4A8u;
    // 0x2ad4ac: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0xBDCF10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDCF10u, 0x2AD4A8u, 0x2AD4B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AD4B0u;
label_2ad4b0:
    // 0x2ad4b0: 0xc2f7234  jal         func_BDC8D0
    ctx->pc = 0x2AD4B0u;
    SET_GPR_U32(ctx, 31, 0x2AD4B8u);
    ctx->pc = 0x2AD4B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AD4B0u;
    // 0x2ad4b4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0xBDC8D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDC8D0u, 0x2AD4B0u, 0x2AD4B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AD4B8u;
label_2ad4b8:
    // 0x2ad4b8: 0x54400003  bnel        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x2AD4B8u;
    {
        const bool branch_taken_0x2ad4b8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2ad4b8) {
            ctx->pc = 0x2AD4BCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2AD4B8u;
            // 0x2ad4bc: 0x9390a010  lbu         $s0, -0x5FF0($gp) (Delay Slot)
            SET_GPR_ZE32(ctx, 16, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294942736)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2AD4C8u;
            goto label_2ad4c8;
        }
    }
    ctx->pc = 0x2AD4C0u;
label_2ad4c0:
    // 0x2ad4c0: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x2AD4C0u;
    {
        const bool branch_taken_0x2ad4c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2AD4C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AD4C0u;
        // 0x2ad4c4: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ad4c0) {
            ctx->pc = 0x2AD4F8u;
            goto label_2ad4f8;
        }
    }
    ctx->pc = 0x2AD4C8u;
label_2ad4c8:
    // 0x2ad4c8: 0xc2f73c0  jal         func_BDCF00
    ctx->pc = 0x2AD4C8u;
    SET_GPR_U32(ctx, 31, 0x2AD4D0u);
    ctx->pc = 0x2AD4CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AD4C8u;
    // 0x2ad4cc: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0xBDCF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDCF00u, 0x2AD4C8u, 0x2AD4D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AD4D0u;
label_2ad4d0:
    // 0x2ad4d0: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x2ad4d0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x2ad4d4: 0x1602fffa  bne         $s0, $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x2AD4D4u;
    {
        const bool branch_taken_0x2ad4d4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        if (branch_taken_0x2ad4d4) {
            ctx->pc = 0x2AD4C0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2ad4c0;
        }
    }
    ctx->pc = 0x2AD4DCu;
    // 0x2ad4dc: 0xc2f73b4  jal         func_BDCED0
    ctx->pc = 0x2AD4DCu;
    SET_GPR_U32(ctx, 31, 0x2AD4E4u);
    ctx->pc = 0x2AD4E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AD4DCu;
    // 0x2ad4e0: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0xBDCED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDCED0u, 0x2AD4DCu, 0x2AD4E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AD4E4u;
label_2ad4e4:
    // 0x2ad4e4: 0x90420005  lbu         $v0, 0x5($v0)
    ctx->pc = 0x2ad4e4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 5)));
    // 0x2ad4e8: 0x30420003  andi        $v0, $v0, 0x3
    ctx->pc = 0x2ad4e8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)3);
    // 0x2ad4ec: 0x38420002  xori        $v0, $v0, 0x2
    ctx->pc = 0x2ad4ecu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)2);
    // 0x2ad4f0: 0x1000fff3  b           . + 4 + (-0xD << 2)
    ctx->pc = 0x2AD4F0u;
    {
        const bool branch_taken_0x2ad4f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2AD4F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AD4F0u;
        // 0x2ad4f4: 0x2c510001  sltiu       $s1, $v0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 17, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ad4f0) {
            ctx->pc = 0x2AD4C0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2ad4c0;
        }
    }
    ctx->pc = 0x2AD4F8u;
label_2ad4f8:
    // 0x2ad4f8: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x2ad4f8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2ad4fc: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x2ad4fcu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2ad500: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2ad500u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2ad504: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2ad504u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2ad508: 0x3e00008  jr          $ra
    ctx->pc = 0x2AD508u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2AD50Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AD508u;
        // 0x2ad50c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2AD508u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2AD510u;
label_2ad510:
    // 0x2ad510: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x2ad510u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x2ad514: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x2ad514u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x2ad518: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x2ad518u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x2ad51c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x2ad51cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x2ad520: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2ad520u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2ad524: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x2ad524u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ad528: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2ad528u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2ad52c: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x2ad52cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ad530: 0xc2f73c4  jal         func_BDCF10
    ctx->pc = 0x2AD530u;
    SET_GPR_U32(ctx, 31, 0x2AD538u);
    ctx->pc = 0x2AD534u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AD530u;
    // 0x2ad534: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0xBDCF10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDCF10u, 0x2AD530u, 0x2AD538u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AD538u;
label_2ad538:
    // 0x2ad538: 0xc2f7234  jal         func_BDC8D0
    ctx->pc = 0x2AD538u;
    SET_GPR_U32(ctx, 31, 0x2AD540u);
    ctx->pc = 0x2AD53Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AD538u;
    // 0x2ad53c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0xBDC8D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDC8D0u, 0x2AD538u, 0x2AD540u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AD540u;
label_2ad540:
    // 0x2ad540: 0x54400033  bnel        $v0, $zero, . + 4 + (0x33 << 2)
    ctx->pc = 0x2AD540u;
    {
        const bool branch_taken_0x2ad540 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2ad540) {
            ctx->pc = 0x2AD544u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2AD540u;
            // 0x2ad544: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2AD610u;
            goto label_2ad610;
        }
    }
    ctx->pc = 0x2AD548u;
label_2ad548:
    // 0x2ad548: 0x1200002f  beqz        $s0, . + 4 + (0x2F << 2)
    ctx->pc = 0x2AD548u;
    {
        const bool branch_taken_0x2ad548 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x2ad548) {
            ctx->pc = 0x2AD608u;
            goto label_2ad608;
        }
    }
    ctx->pc = 0x2AD550u;
    // 0x2ad550: 0x2410ffff  addiu       $s0, $zero, -0x1
    ctx->pc = 0x2ad550u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x2ad554: 0x12500024  beq         $s2, $s0, . + 4 + (0x24 << 2)
    ctx->pc = 0x2AD554u;
    {
        const bool branch_taken_0x2ad554 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 16));
        if (branch_taken_0x2ad554) {
            ctx->pc = 0x2AD5E8u;
            goto label_2ad5e8;
        }
    }
    ctx->pc = 0x2AD55Cu;
    // 0x2ad55c: 0xc2f73c4  jal         func_BDCF10
    ctx->pc = 0x2AD55Cu;
    SET_GPR_U32(ctx, 31, 0x2AD564u);
    ctx->pc = 0x2AD560u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AD55Cu;
    // 0x2ad560: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0xBDCF10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDCF10u, 0x2AD55Cu, 0x2AD564u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AD564u;
label_2ad564:
    // 0x2ad564: 0xc2f7234  jal         func_BDC8D0
    ctx->pc = 0x2AD564u;
    SET_GPR_U32(ctx, 31, 0x2AD56Cu);
    ctx->pc = 0x2AD568u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AD564u;
    // 0x2ad568: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0xBDC8D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDC8D0u, 0x2AD564u, 0x2AD56Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AD56Cu;
label_2ad56c:
    // 0x2ad56c: 0x1040001e  beqz        $v0, . + 4 + (0x1E << 2)
    ctx->pc = 0x2AD56Cu;
    {
        const bool branch_taken_0x2ad56c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2ad56c) {
            ctx->pc = 0x2AD5E8u;
            goto label_2ad5e8;
        }
    }
    ctx->pc = 0x2AD574u;
    // 0x2ad574: 0xc2f73b4  jal         func_BDCED0
    ctx->pc = 0x2AD574u;
    SET_GPR_U32(ctx, 31, 0x2AD57Cu);
    ctx->pc = 0x2AD578u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AD574u;
    // 0x2ad578: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0xBDCED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDCED0u, 0x2AD574u, 0x2AD57Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AD57Cu;
label_2ad57c:
    // 0x2ad57c: 0x90430005  lbu         $v1, 0x5($v0)
    ctx->pc = 0x2ad57cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 5)));
    // 0x2ad580: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x2ad580u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x2ad584: 0x30630003  andi        $v1, $v1, 0x3
    ctx->pc = 0x2ad584u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)3);
    // 0x2ad588: 0x14620017  bne         $v1, $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x2AD588u;
    {
        const bool branch_taken_0x2ad588 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x2ad588) {
            ctx->pc = 0x2AD5E8u;
            goto label_2ad5e8;
        }
    }
    ctx->pc = 0x2AD590u;
    // 0x2ad590: 0xc2f7524  jal         func_BDD490
    ctx->pc = 0x2AD590u;
    SET_GPR_U32(ctx, 31, 0x2AD598u);
    ctx->pc = 0xBDD490u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDD490u, 0x2AD590u, 0x2AD598u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AD598u;
label_2ad598:
    // 0x2ad598: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x2ad598u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ad59c: 0x272082b  sltu        $at, $s3, $s2
    ctx->pc = 0x2ad59cu;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 19) < (uint64_t)GPR_U64(ctx, 18)) ? 1 : 0);
    // 0x2ad5a0: 0x10200011  beqz        $at, . + 4 + (0x11 << 2)
    ctx->pc = 0x2AD5A0u;
    {
        const bool branch_taken_0x2ad5a0 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x2ad5a0) {
            ctx->pc = 0x2AD5E8u;
            goto label_2ad5e8;
        }
    }
    ctx->pc = 0x2AD5A8u;
label_2ad5a8:
    // 0x2ad5a8: 0xc2f7500  jal         func_BDD400
    ctx->pc = 0x2AD5A8u;
    SET_GPR_U32(ctx, 31, 0x2AD5B0u);
    ctx->pc = 0x2AD5ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AD5A8u;
    // 0x2ad5ac: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0xBDD400u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDD400u, 0x2AD5A8u, 0x2AD5B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AD5B0u;
label_2ad5b0:
    // 0x2ad5b0: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x2ad5b0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ad5b4: 0xc2f73c4  jal         func_BDCF10
    ctx->pc = 0x2AD5B4u;
    SET_GPR_U32(ctx, 31, 0x2AD5BCu);
    ctx->pc = 0x2AD5B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AD5B4u;
    // 0x2ad5b8: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0xBDCF10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDCF10u, 0x2AD5B4u, 0x2AD5BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AD5BCu;
label_2ad5bc:
    // 0x2ad5bc: 0xc2f7244  jal         func_BDC910
    ctx->pc = 0x2AD5BCu;
    SET_GPR_U32(ctx, 31, 0x2AD5C4u);
    ctx->pc = 0x2AD5C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AD5BCu;
    // 0x2ad5c0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0xBDC910u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDC910u, 0x2AD5BCu, 0x2AD5C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AD5C4u;
label_2ad5c4:
    // 0x2ad5c4: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x2ad5c4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x2ad5c8: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x2ad5c8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x2ad5cc: 0x54400003  bnel        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x2AD5CCu;
    {
        const bool branch_taken_0x2ad5cc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2ad5cc) {
            ctx->pc = 0x2AD5D0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2AD5CCu;
            // 0x2ad5d0: 0x272082b  sltu        $at, $s3, $s2 (Delay Slot)
            SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 19) < (uint64_t)GPR_U64(ctx, 18)) ? 1 : 0);
            ctx->in_delay_slot = false;
            ctx->pc = 0x2AD5DCu;
            goto label_2ad5dc;
        }
    }
    ctx->pc = 0x2AD5D4u;
    // 0x2ad5d4: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x2AD5D4u;
    {
        const bool branch_taken_0x2ad5d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2AD5D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AD5D4u;
        // 0x2ad5d8: 0x240802d  daddu       $s0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ad5d4) {
            ctx->pc = 0x2AD5E8u;
            goto label_2ad5e8;
        }
    }
    ctx->pc = 0x2AD5DCu;
label_2ad5dc:
    // 0x2ad5dc: 0x1420fff2  bnez        $at, . + 4 + (-0xE << 2)
    ctx->pc = 0x2AD5DCu;
    {
        const bool branch_taken_0x2ad5dc = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x2ad5dc) {
            ctx->pc = 0x2AD5A8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2ad5a8;
        }
    }
    ctx->pc = 0x2AD5E4u;
    // 0x2ad5e4: 0x0  nop
    ctx->pc = 0x2ad5e4u;
    // NOP
label_2ad5e8:
    // 0x2ad5e8: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x2ad5e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x2ad5ec: 0x12020006  beq         $s0, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x2AD5ECu;
    {
        const bool branch_taken_0x2ad5ec = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        if (branch_taken_0x2ad5ec) {
            ctx->pc = 0x2AD608u;
            goto label_2ad608;
        }
    }
    ctx->pc = 0x2AD5F4u;
    // 0x2ad5f4: 0xc2f73c4  jal         func_BDCF10
    ctx->pc = 0x2AD5F4u;
    SET_GPR_U32(ctx, 31, 0x2AD5FCu);
    ctx->pc = 0x2AD5F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AD5F4u;
    // 0x2ad5f8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0xBDCF10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDCF10u, 0x2AD5F4u, 0x2AD5FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AD5FCu;
label_2ad5fc:
    // 0x2ad5fc: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x2ad5fcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x2ad600: 0x38420006  xori        $v0, $v0, 0x6
    ctx->pc = 0x2ad600u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)6);
    // 0x2ad604: 0x2c510001  sltiu       $s1, $v0, 0x1
    ctx->pc = 0x2ad604u;
    SET_GPR_U64(ctx, 17, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_2ad608:
    // 0x2ad608: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x2AD608u;
    {
        const bool branch_taken_0x2ad608 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2AD60Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AD608u;
        // 0x2ad60c: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ad608) {
            ctx->pc = 0x2AD648u;
            goto label_2ad648;
        }
    }
    ctx->pc = 0x2AD610u;
label_2ad610:
    // 0x2ad610: 0xc2f73b4  jal         func_BDCED0
    ctx->pc = 0x2AD610u;
    SET_GPR_U32(ctx, 31, 0x2AD618u);
    ctx->pc = 0xBDCED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDCED0u, 0x2AD610u, 0x2AD618u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AD618u;
label_2ad618:
    // 0x2ad618: 0x90430005  lbu         $v1, 0x5($v0)
    ctx->pc = 0x2ad618u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 5)));
    // 0x2ad61c: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x2ad61cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x2ad620: 0x30630003  andi        $v1, $v1, 0x3
    ctx->pc = 0x2ad620u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)3);
    // 0x2ad624: 0x1462ffc8  bne         $v1, $v0, . + 4 + (-0x38 << 2)
    ctx->pc = 0x2AD624u;
    {
        const bool branch_taken_0x2ad624 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x2ad624) {
            ctx->pc = 0x2AD548u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2ad548;
        }
    }
    ctx->pc = 0x2AD62Cu;
    // 0x2ad62c: 0xc2f73c0  jal         func_BDCF00
    ctx->pc = 0x2AD62Cu;
    SET_GPR_U32(ctx, 31, 0x2AD634u);
    ctx->pc = 0x2AD630u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AD62Cu;
    // 0x2ad630: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0xBDCF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDCF00u, 0x2AD62Cu, 0x2AD634u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AD634u;
label_2ad634:
    // 0x2ad634: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x2ad634u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x2ad638: 0x9382a010  lbu         $v0, -0x5FF0($gp)
    ctx->pc = 0x2ad638u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294942736)));
    // 0x2ad63c: 0x438026  xor         $s0, $v0, $v1
    ctx->pc = 0x2ad63cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) ^ GPR_U64(ctx, 3));
    // 0x2ad640: 0x1000ffc1  b           . + 4 + (-0x3F << 2)
    ctx->pc = 0x2AD640u;
    {
        const bool branch_taken_0x2ad640 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2AD644u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AD640u;
        // 0x2ad644: 0x2e100001  sltiu       $s0, $s0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 16, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ad640) {
            ctx->pc = 0x2AD548u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2ad548;
        }
    }
    ctx->pc = 0x2AD648u;
label_2ad648:
    // 0x2ad648: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x2ad648u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x2ad64c: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x2ad64cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2ad650: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x2ad650u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2ad654: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2ad654u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2ad658: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2ad658u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2ad65c: 0x3e00008  jr          $ra
    ctx->pc = 0x2AD65Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2AD660u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AD65Cu;
        // 0x2ad660: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2AD65Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2AD664u;
    // 0x2ad664: 0x0  nop
    ctx->pc = 0x2ad664u;
    // NOP
    // 0x2ad668: 0x0  nop
    ctx->pc = 0x2ad668u;
    // NOP
    // 0x2ad66c: 0x0  nop
    ctx->pc = 0x2ad66cu;
    // NOP
    // 0x2ad670: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x2ad670u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x2ad674: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x2ad674u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x2ad678: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x2ad678u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x2ad67c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x2ad67cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x2ad680: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2ad680u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2ad684: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x2ad684u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ad688: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2ad688u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2ad68c: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x2ad68cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ad690: 0xc2f73c4  jal         func_BDCF10
    ctx->pc = 0x2AD690u;
    SET_GPR_U32(ctx, 31, 0x2AD698u);
    ctx->pc = 0x2AD694u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AD690u;
    // 0x2ad694: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0xBDCF10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDCF10u, 0x2AD690u, 0x2AD698u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AD698u;
label_2ad698:
    // 0x2ad698: 0xc2f7234  jal         func_BDC8D0
    ctx->pc = 0x2AD698u;
    SET_GPR_U32(ctx, 31, 0x2AD6A0u);
    ctx->pc = 0x2AD69Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AD698u;
    // 0x2ad69c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0xBDC8D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDC8D0u, 0x2AD698u, 0x2AD6A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AD6A0u;
label_2ad6a0:
    // 0x2ad6a0: 0x54400033  bnel        $v0, $zero, . + 4 + (0x33 << 2)
    ctx->pc = 0x2AD6A0u;
    {
        const bool branch_taken_0x2ad6a0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2ad6a0) {
            ctx->pc = 0x2AD6A4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2AD6A0u;
            // 0x2ad6a4: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2AD770u;
            goto label_2ad770;
        }
    }
    ctx->pc = 0x2AD6A8u;
label_2ad6a8:
    // 0x2ad6a8: 0x1200002f  beqz        $s0, . + 4 + (0x2F << 2)
    ctx->pc = 0x2AD6A8u;
    {
        const bool branch_taken_0x2ad6a8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x2ad6a8) {
            ctx->pc = 0x2AD768u;
            goto label_2ad768;
        }
    }
    ctx->pc = 0x2AD6B0u;
    // 0x2ad6b0: 0x2410ffff  addiu       $s0, $zero, -0x1
    ctx->pc = 0x2ad6b0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x2ad6b4: 0x12500024  beq         $s2, $s0, . + 4 + (0x24 << 2)
    ctx->pc = 0x2AD6B4u;
    {
        const bool branch_taken_0x2ad6b4 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 16));
        if (branch_taken_0x2ad6b4) {
            ctx->pc = 0x2AD748u;
            goto label_2ad748;
        }
    }
    ctx->pc = 0x2AD6BCu;
    // 0x2ad6bc: 0xc2f73c4  jal         func_BDCF10
    ctx->pc = 0x2AD6BCu;
    SET_GPR_U32(ctx, 31, 0x2AD6C4u);
    ctx->pc = 0x2AD6C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AD6BCu;
    // 0x2ad6c0: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0xBDCF10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDCF10u, 0x2AD6BCu, 0x2AD6C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AD6C4u;
label_2ad6c4:
    // 0x2ad6c4: 0xc2f7234  jal         func_BDC8D0
    ctx->pc = 0x2AD6C4u;
    SET_GPR_U32(ctx, 31, 0x2AD6CCu);
    ctx->pc = 0x2AD6C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AD6C4u;
    // 0x2ad6c8: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0xBDC8D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDC8D0u, 0x2AD6C4u, 0x2AD6CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AD6CCu;
label_2ad6cc:
    // 0x2ad6cc: 0x1040001e  beqz        $v0, . + 4 + (0x1E << 2)
    ctx->pc = 0x2AD6CCu;
    {
        const bool branch_taken_0x2ad6cc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2ad6cc) {
            ctx->pc = 0x2AD748u;
            goto label_2ad748;
        }
    }
    ctx->pc = 0x2AD6D4u;
    // 0x2ad6d4: 0xc2f73b4  jal         func_BDCED0
    ctx->pc = 0x2AD6D4u;
    SET_GPR_U32(ctx, 31, 0x2AD6DCu);
    ctx->pc = 0x2AD6D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AD6D4u;
    // 0x2ad6d8: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0xBDCED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDCED0u, 0x2AD6D4u, 0x2AD6DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AD6DCu;
label_2ad6dc:
    // 0x2ad6dc: 0x90430005  lbu         $v1, 0x5($v0)
    ctx->pc = 0x2ad6dcu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 5)));
    // 0x2ad6e0: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x2ad6e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x2ad6e4: 0x30630003  andi        $v1, $v1, 0x3
    ctx->pc = 0x2ad6e4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)3);
    // 0x2ad6e8: 0x14620017  bne         $v1, $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x2AD6E8u;
    {
        const bool branch_taken_0x2ad6e8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x2ad6e8) {
            ctx->pc = 0x2AD748u;
            goto label_2ad748;
        }
    }
    ctx->pc = 0x2AD6F0u;
    // 0x2ad6f0: 0xc2f7524  jal         func_BDD490
    ctx->pc = 0x2AD6F0u;
    SET_GPR_U32(ctx, 31, 0x2AD6F8u);
    ctx->pc = 0xBDD490u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDD490u, 0x2AD6F0u, 0x2AD6F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AD6F8u;
label_2ad6f8:
    // 0x2ad6f8: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x2ad6f8u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ad6fc: 0x272082b  sltu        $at, $s3, $s2
    ctx->pc = 0x2ad6fcu;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 19) < (uint64_t)GPR_U64(ctx, 18)) ? 1 : 0);
    // 0x2ad700: 0x10200011  beqz        $at, . + 4 + (0x11 << 2)
    ctx->pc = 0x2AD700u;
    {
        const bool branch_taken_0x2ad700 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x2ad700) {
            ctx->pc = 0x2AD748u;
            goto label_2ad748;
        }
    }
    ctx->pc = 0x2AD708u;
label_2ad708:
    // 0x2ad708: 0xc2f7500  jal         func_BDD400
    ctx->pc = 0x2AD708u;
    SET_GPR_U32(ctx, 31, 0x2AD710u);
    ctx->pc = 0x2AD70Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AD708u;
    // 0x2ad70c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0xBDD400u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDD400u, 0x2AD708u, 0x2AD710u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AD710u;
label_2ad710:
    // 0x2ad710: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x2ad710u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ad714: 0xc2f73c4  jal         func_BDCF10
    ctx->pc = 0x2AD714u;
    SET_GPR_U32(ctx, 31, 0x2AD71Cu);
    ctx->pc = 0x2AD718u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AD714u;
    // 0x2ad718: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0xBDCF10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDCF10u, 0x2AD714u, 0x2AD71Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AD71Cu;
label_2ad71c:
    // 0x2ad71c: 0xc2f7244  jal         func_BDC910
    ctx->pc = 0x2AD71Cu;
    SET_GPR_U32(ctx, 31, 0x2AD724u);
    ctx->pc = 0x2AD720u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AD71Cu;
    // 0x2ad720: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0xBDC910u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDC910u, 0x2AD71Cu, 0x2AD724u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AD724u;
label_2ad724:
    // 0x2ad724: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x2ad724u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x2ad728: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x2ad728u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x2ad72c: 0x54400003  bnel        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x2AD72Cu;
    {
        const bool branch_taken_0x2ad72c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2ad72c) {
            ctx->pc = 0x2AD730u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2AD72Cu;
            // 0x2ad730: 0x272082b  sltu        $at, $s3, $s2 (Delay Slot)
            SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 19) < (uint64_t)GPR_U64(ctx, 18)) ? 1 : 0);
            ctx->in_delay_slot = false;
            ctx->pc = 0x2AD73Cu;
            goto label_2ad73c;
        }
    }
    ctx->pc = 0x2AD734u;
    // 0x2ad734: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x2AD734u;
    {
        const bool branch_taken_0x2ad734 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2AD738u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AD734u;
        // 0x2ad738: 0x240802d  daddu       $s0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ad734) {
            ctx->pc = 0x2AD748u;
            goto label_2ad748;
        }
    }
    ctx->pc = 0x2AD73Cu;
label_2ad73c:
    // 0x2ad73c: 0x1420fff2  bnez        $at, . + 4 + (-0xE << 2)
    ctx->pc = 0x2AD73Cu;
    {
        const bool branch_taken_0x2ad73c = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x2ad73c) {
            ctx->pc = 0x2AD708u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2ad708;
        }
    }
    ctx->pc = 0x2AD744u;
    // 0x2ad744: 0x0  nop
    ctx->pc = 0x2ad744u;
    // NOP
label_2ad748:
    // 0x2ad748: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x2ad748u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x2ad74c: 0x12020006  beq         $s0, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x2AD74Cu;
    {
        const bool branch_taken_0x2ad74c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        if (branch_taken_0x2ad74c) {
            ctx->pc = 0x2AD768u;
            goto label_2ad768;
        }
    }
    ctx->pc = 0x2AD754u;
    // 0x2ad754: 0xc2f73c4  jal         func_BDCF10
    ctx->pc = 0x2AD754u;
    SET_GPR_U32(ctx, 31, 0x2AD75Cu);
    ctx->pc = 0x2AD758u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AD754u;
    // 0x2ad758: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0xBDCF10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDCF10u, 0x2AD754u, 0x2AD75Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AD75Cu;
label_2ad75c:
    // 0x2ad75c: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x2ad75cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x2ad760: 0x38420007  xori        $v0, $v0, 0x7
    ctx->pc = 0x2ad760u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)7);
    // 0x2ad764: 0x2c510001  sltiu       $s1, $v0, 0x1
    ctx->pc = 0x2ad764u;
    SET_GPR_U64(ctx, 17, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_2ad768:
    // 0x2ad768: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x2AD768u;
    {
        const bool branch_taken_0x2ad768 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2AD76Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AD768u;
        // 0x2ad76c: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ad768) {
            ctx->pc = 0x2AD7A8u;
            goto label_2ad7a8;
        }
    }
    ctx->pc = 0x2AD770u;
label_2ad770:
    // 0x2ad770: 0xc2f73b4  jal         func_BDCED0
    ctx->pc = 0x2AD770u;
    SET_GPR_U32(ctx, 31, 0x2AD778u);
    ctx->pc = 0xBDCED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDCED0u, 0x2AD770u, 0x2AD778u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AD778u;
label_2ad778:
    // 0x2ad778: 0x90430005  lbu         $v1, 0x5($v0)
    ctx->pc = 0x2ad778u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 5)));
    // 0x2ad77c: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x2ad77cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x2ad780: 0x30630003  andi        $v1, $v1, 0x3
    ctx->pc = 0x2ad780u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)3);
    // 0x2ad784: 0x1462ffc8  bne         $v1, $v0, . + 4 + (-0x38 << 2)
    ctx->pc = 0x2AD784u;
    {
        const bool branch_taken_0x2ad784 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x2ad784) {
            ctx->pc = 0x2AD6A8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2ad6a8;
        }
    }
    ctx->pc = 0x2AD78Cu;
    // 0x2ad78c: 0xc2f73c0  jal         func_BDCF00
    ctx->pc = 0x2AD78Cu;
    SET_GPR_U32(ctx, 31, 0x2AD794u);
    ctx->pc = 0x2AD790u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AD78Cu;
    // 0x2ad790: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0xBDCF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDCF00u, 0x2AD78Cu, 0x2AD794u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AD794u;
label_2ad794:
    // 0x2ad794: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x2ad794u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x2ad798: 0x9382a010  lbu         $v0, -0x5FF0($gp)
    ctx->pc = 0x2ad798u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294942736)));
    // 0x2ad79c: 0x438026  xor         $s0, $v0, $v1
    ctx->pc = 0x2ad79cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) ^ GPR_U64(ctx, 3));
    // 0x2ad7a0: 0x1000ffc1  b           . + 4 + (-0x3F << 2)
    ctx->pc = 0x2AD7A0u;
    {
        const bool branch_taken_0x2ad7a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2AD7A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AD7A0u;
        // 0x2ad7a4: 0x2e100001  sltiu       $s0, $s0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 16, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ad7a0) {
            ctx->pc = 0x2AD6A8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2ad6a8;
        }
    }
    ctx->pc = 0x2AD7A8u;
label_2ad7a8:
    // 0x2ad7a8: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x2ad7a8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x2ad7ac: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x2ad7acu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2ad7b0: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x2ad7b0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2ad7b4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2ad7b4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2ad7b8: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2ad7b8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2ad7bc: 0x3e00008  jr          $ra
    ctx->pc = 0x2AD7BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2AD7C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AD7BCu;
        // 0x2ad7c0: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2AD7BCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2AD7C4u;
    // 0x2ad7c4: 0x0  nop
    ctx->pc = 0x2ad7c4u;
    // NOP
    // 0x2ad7c8: 0x0  nop
    ctx->pc = 0x2ad7c8u;
    // NOP
    // 0x2ad7cc: 0x0  nop
    ctx->pc = 0x2ad7ccu;
    // NOP
    // 0x2ad7d0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x2ad7d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x2ad7d4: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x2ad7d4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x2ad7d8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2ad7d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2ad7dc: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2ad7dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2ad7e0: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x2ad7e0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ad7e4: 0xc2f73c4  jal         func_BDCF10
    ctx->pc = 0x2AD7E4u;
    SET_GPR_U32(ctx, 31, 0x2AD7ECu);
    ctx->pc = 0x2AD7E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AD7E4u;
    // 0x2ad7e8: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0xBDCF10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDCF10u, 0x2AD7E4u, 0x2AD7ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AD7ECu;
label_2ad7ec:
    // 0x2ad7ec: 0xc2f7234  jal         func_BDC8D0
    ctx->pc = 0x2AD7ECu;
    SET_GPR_U32(ctx, 31, 0x2AD7F4u);
    ctx->pc = 0x2AD7F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AD7ECu;
    // 0x2ad7f0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0xBDC8D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDC8D0u, 0x2AD7ECu, 0x2AD7F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AD7F4u;
label_2ad7f4:
    // 0x2ad7f4: 0x54400003  bnel        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x2AD7F4u;
    {
        const bool branch_taken_0x2ad7f4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2ad7f4) {
            ctx->pc = 0x2AD7F8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2AD7F4u;
            // 0x2ad7f8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2AD804u;
            goto label_2ad804;
        }
    }
    ctx->pc = 0x2AD7FCu;
label_2ad7fc:
    // 0x2ad7fc: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x2AD7FCu;
    {
        const bool branch_taken_0x2ad7fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2AD800u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AD7FCu;
        // 0x2ad800: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ad7fc) {
            ctx->pc = 0x2AD83Cu;
            goto label_2ad83c;
        }
    }
    ctx->pc = 0x2AD804u;
label_2ad804:
    // 0x2ad804: 0xc2f73b4  jal         func_BDCED0
    ctx->pc = 0x2AD804u;
    SET_GPR_U32(ctx, 31, 0x2AD80Cu);
    ctx->pc = 0xBDCED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDCED0u, 0x2AD804u, 0x2AD80Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AD80Cu;
label_2ad80c:
    // 0x2ad80c: 0x90430005  lbu         $v1, 0x5($v0)
    ctx->pc = 0x2ad80cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 5)));
    // 0x2ad810: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x2ad810u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x2ad814: 0x30630003  andi        $v1, $v1, 0x3
    ctx->pc = 0x2ad814u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)3);
    // 0x2ad818: 0x1462fff8  bne         $v1, $v0, . + 4 + (-0x8 << 2)
    ctx->pc = 0x2AD818u;
    {
        const bool branch_taken_0x2ad818 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x2ad818) {
            ctx->pc = 0x2AD7FCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2ad7fc;
        }
    }
    ctx->pc = 0x2AD820u;
    // 0x2ad820: 0xc2f73c0  jal         func_BDCF00
    ctx->pc = 0x2AD820u;
    SET_GPR_U32(ctx, 31, 0x2AD828u);
    ctx->pc = 0x2AD824u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AD820u;
    // 0x2ad824: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0xBDCF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDCF00u, 0x2AD820u, 0x2AD828u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AD828u;
label_2ad828:
    // 0x2ad828: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x2ad828u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x2ad82c: 0x9382a010  lbu         $v0, -0x5FF0($gp)
    ctx->pc = 0x2ad82cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294942736)));
    // 0x2ad830: 0x438026  xor         $s0, $v0, $v1
    ctx->pc = 0x2ad830u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) ^ GPR_U64(ctx, 3));
    // 0x2ad834: 0x1000fff1  b           . + 4 + (-0xF << 2)
    ctx->pc = 0x2AD834u;
    {
        const bool branch_taken_0x2ad834 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2AD838u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AD834u;
        // 0x2ad838: 0x2e100001  sltiu       $s0, $s0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 16, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ad834) {
            ctx->pc = 0x2AD7FCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2ad7fc;
        }
    }
    ctx->pc = 0x2AD83Cu;
label_2ad83c:
    // 0x2ad83c: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x2ad83cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2ad840: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2ad840u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2ad844: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2ad844u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2ad848: 0x3e00008  jr          $ra
    ctx->pc = 0x2AD848u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2AD84Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AD848u;
        // 0x2ad84c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2AD848u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2AD850u;
}
