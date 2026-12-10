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

// Function: sub_0031BC60
// Address: 0x31bc60 - 0x31bfe0
void sub_0031BC60_0x31bc60(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0031BC60_0x31bc60");
#endif

    switch (ctx->pc) {
        case 0x31bca8u: goto label_31bca8;
        case 0x31bcb4u: goto label_31bcb4;
        case 0x31bcc4u: goto label_31bcc4;
        case 0x31bcd4u: goto label_31bcd4;
        case 0x31bce8u: goto label_31bce8;
        case 0x31bd00u: goto label_31bd00;
        case 0x31bd30u: goto label_31bd30;
        case 0x31bd68u: goto label_31bd68;
        case 0x31bd8cu: goto label_31bd8c;
        case 0x31bdbcu: goto label_31bdbc;
        case 0x31bdc0u: goto label_31bdc0;
        case 0x31bdd8u: goto label_31bdd8;
        case 0x31bdecu: goto label_31bdec;
        case 0x31be24u: goto label_31be24;
        case 0x31be2cu: goto label_31be2c;
        case 0x31be30u: goto label_31be30;
        case 0x31be3cu: goto label_31be3c;
        case 0x31be48u: goto label_31be48;
        case 0x31be50u: goto label_31be50;
        case 0x31be5cu: goto label_31be5c;
        case 0x31be68u: goto label_31be68;
        case 0x31be70u: goto label_31be70;
        case 0x31be88u: goto label_31be88;
        case 0x31beb8u: goto label_31beb8;
        case 0x31beccu: goto label_31becc;
        case 0x31bf00u: goto label_31bf00;
        case 0x31bf0cu: goto label_31bf0c;
        case 0x31bf24u: goto label_31bf24;
        case 0x31bf2cu: goto label_31bf2c;
        case 0x31bf34u: goto label_31bf34;
        case 0x31bf3cu: goto label_31bf3c;
        case 0x31bf60u: goto label_31bf60;
        case 0x31bf6cu: goto label_31bf6c;
        case 0x31bf84u: goto label_31bf84;
        case 0x31bf8cu: goto label_31bf8c;
        case 0x31bf9cu: goto label_31bf9c;
        case 0x31bfb4u: goto label_31bfb4;
        default: break;
    }

    ctx->pc = 0x31bc60u;

    // 0x31bc60: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x31bc60u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x31bc64: 0xffbf0070  sd          $ra, 0x70($sp)
    ctx->pc = 0x31bc64u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 31));
    // 0x31bc68: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x31bc68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x31bc6c: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x31bc6cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x31bc70: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x31bc70u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x31bc74: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x31bc74u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x31bc78: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x31bc78u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x31bc7c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x31bc7cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x31bc80: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x31bc80u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x31bc84: 0x8c920040  lw          $s2, 0x40($a0)
    ctx->pc = 0x31bc84u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 64)));
    // 0x31bc88: 0x8c93003c  lw          $s3, 0x3C($a0)
    ctx->pc = 0x31bc88u;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 60)));
    // 0x31bc8c: 0x8c900044  lw          $s0, 0x44($a0)
    ctx->pc = 0x31bc8cu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 68)));
    // 0x31bc90: 0x8c960054  lw          $s6, 0x54($a0)
    ctx->pc = 0x31bc90u;
    SET_GPR_S32(ctx, 22, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 84)));
    // 0x31bc94: 0x92420008  lbu         $v0, 0x8($s2)
    ctx->pc = 0x31bc94u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 8)));
    // 0x31bc98: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x31BC98u;
    {
        const bool branch_taken_0x31bc98 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x31BC9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31BC98u;
        // 0x31bc9c: 0x80a02d  daddu       $s4, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31bc98) {
            ctx->pc = 0x31BCA8u;
            goto label_31bca8;
        }
    }
    ctx->pc = 0x31BCA0u;
    // 0x31bca0: 0x100000c4  b           . + 4 + (0xC4 << 2)
    ctx->pc = 0x31BCA0u;
    {
        const bool branch_taken_0x31bca0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x31BCA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31BCA0u;
        // 0x31bca4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31bca0) {
            ctx->pc = 0x31BFB4u;
            goto label_31bfb4;
        }
    }
    ctx->pc = 0x31BCA8u;
label_31bca8:
    // 0x31bca8: 0x26510074  addiu       $s1, $s2, 0x74
    ctx->pc = 0x31bca8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 18), 116));
    // 0x31bcac: 0xc0c6e80  jal         func_31BA00
    ctx->pc = 0x31BCACu;
    SET_GPR_U32(ctx, 31, 0x31BCB4u);
    ctx->pc = 0x31BCB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31BCACu;
    // 0x31bcb0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31BA00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31BA00u, 0x31BCACu, 0x31BCB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31BCB4u;
label_31bcb4:
    // 0x31bcb4: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x31BCB4u;
    {
        const bool branch_taken_0x31bcb4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x31bcb4) {
            ctx->pc = 0x31BCC4u;
            goto label_31bcc4;
        }
    }
    ctx->pc = 0x31BCBCu;
    // 0x31bcbc: 0x100000bd  b           . + 4 + (0xBD << 2)
    ctx->pc = 0x31BCBCu;
    {
        const bool branch_taken_0x31bcbc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x31BCC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31BCBCu;
        // 0x31bcc0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31bcbc) {
            ctx->pc = 0x31BFB4u;
            goto label_31bfb4;
        }
    }
    ctx->pc = 0x31BCC4u;
label_31bcc4:
    // 0x31bcc4: 0x27a40088  addiu       $a0, $sp, 0x88
    ctx->pc = 0x31bcc4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 136));
    // 0x31bcc8: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x31bcc8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31bccc: 0xc0c91e8  jal         func_3247A0
    ctx->pc = 0x31BCCCu;
    SET_GPR_U32(ctx, 31, 0x31BCD4u);
    ctx->pc = 0x31BCD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31BCCCu;
    // 0x31bcd0: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3247A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3247A0u, 0x31BCCCu, 0x31BCD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31BCD4u;
label_31bcd4:
    // 0x31bcd4: 0x92220004  lbu         $v0, 0x4($s1)
    ctx->pc = 0x31bcd4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x31bcd8: 0xa2620034  sb          $v0, 0x34($s3)
    ctx->pc = 0x31bcd8u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 52), (uint8_t)GPR_U32(ctx, 2));
    // 0x31bcdc: 0xa382a168  sb          $v0, -0x5E98($gp)
    ctx->pc = 0x31bcdcu;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294943080), (uint8_t)GPR_U32(ctx, 2));
    // 0x31bce0: 0xc0bcc28  jal         func_2F30A0
    ctx->pc = 0x31BCE0u;
    SET_GPR_U32(ctx, 31, 0x31BCE8u);
    ctx->pc = 0x31BCE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31BCE0u;
    // 0x31bce4: 0x92640034  lbu         $a0, 0x34($s3) (Delay Slot)
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 52)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F30A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F30A0u, 0x31BCE0u, 0x31BCE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31BCE8u;
label_31bce8:
    // 0x31bce8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x31bce8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31bcec: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x31bcecu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31bcf0: 0x92620036  lbu         $v0, 0x36($s3)
    ctx->pc = 0x31bcf0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 54)));
    // 0x31bcf4: 0xa2620037  sb          $v0, 0x37($s3)
    ctx->pc = 0x31bcf4u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 55), (uint8_t)GPR_U32(ctx, 2));
    // 0x31bcf8: 0xc0c7494  jal         func_31D250
    ctx->pc = 0x31BCF8u;
    SET_GPR_U32(ctx, 31, 0x31BD00u);
    ctx->pc = 0x31BCFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31BCF8u;
    // 0x31bcfc: 0xa2700036  sb          $s0, 0x36($s3) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 19), 54), (uint8_t)GPR_U32(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31D250u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31D250u, 0x31BCF8u, 0x31BD00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31BD00u;
label_31bd00:
    // 0x31bd00: 0x3c034270  lui         $v1, 0x4270
    ctx->pc = 0x31bd00u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17008 << 16));
    // 0x31bd04: 0x1020c0  sll         $a0, $s0, 3
    ctx->pc = 0x31bd04u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 16), 3));
    // 0x31bd08: 0x44836000  mtc1        $v1, $f12
    ctx->pc = 0x31bd08u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x31bd0c: 0x2642021  addu        $a0, $s3, $a0
    ctx->pc = 0x31bd0cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
    // 0x31bd10: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x31bd10u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x31bd14: 0xac830004  sw          $v1, 0x4($a0)
    ctx->pc = 0x31bd14u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 3));
    // 0x31bd18: 0xac820000  sw          $v0, 0x0($a0)
    ctx->pc = 0x31bd18u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
    // 0x31bd1c: 0x8c830010  lw          $v1, 0x10($a0)
    ctx->pc = 0x31bd1cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 16)));
    // 0x31bd20: 0xac830014  sw          $v1, 0x14($a0)
    ctx->pc = 0x31bd20u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 20), GPR_U32(ctx, 3));
    // 0x31bd24: 0xac820010  sw          $v0, 0x10($a0)
    ctx->pc = 0x31bd24u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 16), GPR_U32(ctx, 2));
    // 0x31bd28: 0xc0c9160  jal         func_324580
    ctx->pc = 0x31BD28u;
    SET_GPR_U32(ctx, 31, 0x31BD30u);
    ctx->pc = 0x31BD2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31BD28u;
    // 0x31bd2c: 0x8c950014  lw          $s5, 0x14($a0) (Delay Slot)
    SET_GPR_S32(ctx, 21, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 20)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x324580u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x324580u, 0x31BD28u, 0x31BD30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31BD30u;
label_31bd30:
    // 0x31bd30: 0x55082a  slt         $at, $v0, $s5
    ctx->pc = 0x31bd30u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 21)) ? 1 : 0);
    // 0x31bd34: 0x14200008  bnez        $at, . + 4 + (0x8 << 2)
    ctx->pc = 0x31BD34u;
    {
        const bool branch_taken_0x31bd34 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x31bd34) {
            ctx->pc = 0x31BD58u;
            goto label_31bd58;
        }
    }
    ctx->pc = 0x31BD3Cu;
    // 0x31bd3c: 0x3c028fff  lui         $v0, 0x8FFF
    ctx->pc = 0x31bd3cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)36863 << 16));
    // 0x31bd40: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x31bd40u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x31bd44: 0x12a20004  beq         $s5, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x31BD44u;
    {
        const bool branch_taken_0x31bd44 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 2));
        if (branch_taken_0x31bd44) {
            ctx->pc = 0x31BD58u;
            goto label_31bd58;
        }
    }
    ctx->pc = 0x31BD4Cu;
    // 0x31bd4c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x31bd4cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x31bd50: 0x2121021  addu        $v0, $s0, $s2
    ctx->pc = 0x31bd50u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 18)));
    // 0x31bd54: 0xa0430324  sb          $v1, 0x324($v0)
    ctx->pc = 0x31bd54u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 804), (uint8_t)GPR_U32(ctx, 3));
label_31bd58:
    // 0x31bd58: 0x3c024040  lui         $v0, 0x4040
    ctx->pc = 0x31bd58u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16448 << 16));
    // 0x31bd5c: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x31bd5cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x31bd60: 0xc0c9160  jal         func_324580
    ctx->pc = 0x31BD60u;
    SET_GPR_U32(ctx, 31, 0x31BD68u);
    ctx->pc = 0x324580u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x324580u, 0x31BD60u, 0x31BD68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31BD68u;
label_31bd68:
    // 0x31bd68: 0x8ec3006c  lw          $v1, 0x6C($s6)
    ctx->pc = 0x31bd68u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 108)));
    // 0x31bd6c: 0x43102a  slt         $v0, $v0, $v1
    ctx->pc = 0x31bd6cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x31bd70: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x31bd70u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x31bd74: 0xa2620035  sb          $v0, 0x35($s3)
    ctx->pc = 0x31bd74u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 53), (uint8_t)GPR_U32(ctx, 2));
    // 0x31bd78: 0x8f828178  lw          $v0, -0x7E88($gp)
    ctx->pc = 0x31bd78u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934904)));
    // 0x31bd7c: 0x8c420050  lw          $v0, 0x50($v0)
    ctx->pc = 0x31bd7cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 80)));
    // 0x31bd80: 0xae620020  sw          $v0, 0x20($s3)
    ctx->pc = 0x31bd80u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 32), GPR_U32(ctx, 2));
    // 0x31bd84: 0xc0bd558  jal         func_2F5560
    ctx->pc = 0x31BD84u;
    SET_GPR_U32(ctx, 31, 0x31BD8Cu);
    ctx->pc = 0x31BD88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31BD84u;
    // 0x31bd88: 0x92640034  lbu         $a0, 0x34($s3) (Delay Slot)
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 52)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F5560u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F5560u, 0x31BD84u, 0x31BD8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31BD8Cu;
label_31bd8c:
    // 0x31bd8c: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x31bd8cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x31bd90: 0x0  nop
    ctx->pc = 0x31bd90u;
    // NOP
    // 0x31bd94: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x31bd94u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x31bd98: 0x3c0249c8  lui         $v0, 0x49C8
    ctx->pc = 0x31bd98u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)18888 << 16));
    // 0x31bd9c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x31bd9cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x31bda0: 0x0  nop
    ctx->pc = 0x31bda0u;
    // NOP
    // 0x31bda4: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x31bda4u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x31bda8: 0x45010002  bc1t        . + 4 + (0x2 << 2)
    ctx->pc = 0x31BDA8u;
    {
        const bool branch_taken_0x31bda8 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x31BDACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31BDA8u;
        // 0x31bdac: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31bda8) {
            ctx->pc = 0x31BDB4u;
            goto label_31bdb4;
        }
    }
    ctx->pc = 0x31BDB0u;
    // 0x31bdb0: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x31bdb0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_31bdb4:
    // 0x31bdb4: 0x1440005d  bnez        $v0, . + 4 + (0x5D << 2)
    ctx->pc = 0x31BDB4u;
    {
        const bool branch_taken_0x31bdb4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x31bdb4) {
            ctx->pc = 0x31BF2Cu;
            goto label_31bf2c;
        }
    }
    ctx->pc = 0x31BDBCu;
label_31bdbc:
    // 0x31bdbc: 0xa262003e  sb          $v0, 0x3E($s3)
    ctx->pc = 0x31bdbcu;
    WRITE8(ADD32(GPR_U32(ctx, 19), 62), (uint8_t)GPR_U32(ctx, 2));
label_31bdc0:
    // 0x31bdc0: 0xa82d  daddu       $s5, $zero, $zero
    ctx->pc = 0x31bdc0u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31bdc4: 0x8fa40088  lw          $a0, 0x88($sp)
    ctx->pc = 0x31bdc4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 136)));
    // 0x31bdc8: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x31bdc8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x31bdcc: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x31bdccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x31bdd0: 0x10620063  beq         $v1, $v0, . + 4 + (0x63 << 2)
    ctx->pc = 0x31BDD0u;
    {
        const bool branch_taken_0x31bdd0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x31BDD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31BDD0u;
        // 0x31bdd4: 0xb02d  daddu       $s6, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31bdd0) {
            ctx->pc = 0x31BF60u;
            goto label_31bf60;
        }
    }
    ctx->pc = 0x31BDD8u;
label_31bdd8:
    // 0x31bdd8: 0x12c00008  beqz        $s6, . + 4 + (0x8 << 2)
    ctx->pc = 0x31BDD8u;
    {
        const bool branch_taken_0x31bdd8 = (GPR_U64(ctx, 22) == GPR_U64(ctx, 0));
        if (branch_taken_0x31bdd8) {
            ctx->pc = 0x31BDFCu;
            goto label_31bdfc;
        }
    }
    ctx->pc = 0x31BDE0u;
    // 0x31bde0: 0x8fa20088  lw          $v0, 0x88($sp)
    ctx->pc = 0x31bde0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 136)));
    // 0x31bde4: 0xc0bc8f0  jal         func_2F23C0
    ctx->pc = 0x31BDE4u;
    SET_GPR_U32(ctx, 31, 0x31BDECu);
    ctx->pc = 0x31BDE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31BDE4u;
    // 0x31bde8: 0x90440004  lbu         $a0, 0x4($v0) (Delay Slot)
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F23C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F23C0u, 0x31BDE4u, 0x31BDECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31BDECu;
label_31bdec:
    // 0x31bdec: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x31bdecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x31bdf0: 0x14430002  bne         $v0, $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x31BDF0u;
    {
        const bool branch_taken_0x31bdf0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x31bdf0) {
            ctx->pc = 0x31BDFCu;
            goto label_31bdfc;
        }
    }
    ctx->pc = 0x31BDF8u;
    // 0x31bdf8: 0x60a82d  daddu       $s5, $v1, $zero
    ctx->pc = 0x31bdf8u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
label_31bdfc:
    // 0x31bdfc: 0xa275003f  sb          $s5, 0x3F($s3)
    ctx->pc = 0x31bdfcu;
    WRITE8(ADD32(GPR_U32(ctx, 19), 63), (uint8_t)GPR_U32(ctx, 21));
    // 0x31be00: 0x3c0500c8  lui         $a1, 0xC8
    ctx->pc = 0x31be00u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)200 << 16));
    // 0x31be04: 0x8fa20088  lw          $v0, 0x88($sp)
    ctx->pc = 0x31be04u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 136)));
    // 0x31be08: 0x27a40084  addiu       $a0, $sp, 0x84
    ctx->pc = 0x31be08u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 132));
    // 0x31be0c: 0x24a588a4  addiu       $a1, $a1, -0x775C
    ctx->pc = 0x31be0cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294936740));
    // 0x31be10: 0x24060002  addiu       $a2, $zero, 0x2
    ctx->pc = 0x31be10u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x31be14: 0x90420006  lbu         $v0, 0x6($v0)
    ctx->pc = 0x31be14u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 6)));
    // 0x31be18: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x31be18u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x31be1c: 0xc0c91e8  jal         func_3247A0
    ctx->pc = 0x31BE1Cu;
    SET_GPR_U32(ctx, 31, 0x31BE24u);
    ctx->pc = 0x31BE20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31BE1Cu;
    // 0x31be20: 0xa262003c  sb          $v0, 0x3C($s3) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 19), 60), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3247A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3247A0u, 0x31BE1Cu, 0x31BE24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31BE24u;
label_31be24:
    // 0x31be24: 0x14400057  bnez        $v0, . + 4 + (0x57 << 2)
    ctx->pc = 0x31BE24u;
    {
        const bool branch_taken_0x31be24 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x31be24) {
            ctx->pc = 0x31BF84u;
            goto label_31bf84;
        }
    }
    ctx->pc = 0x31BE2Cu;
label_31be2c:
    // 0x31be2c: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x31be2cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_31be30:
    // 0x31be30: 0xa382a16c  sb          $v0, -0x5E94($gp)
    ctx->pc = 0x31be30u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294943084), (uint8_t)GPR_U32(ctx, 2));
    // 0x31be34: 0xc0c6a7c  jal         func_31A9F0
    ctx->pc = 0x31BE34u;
    SET_GPR_U32(ctx, 31, 0x31BE3Cu);
    ctx->pc = 0x31BE38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31BE34u;
    // 0x31be38: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31A9F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31A9F0u, 0x31BE34u, 0x31BE3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31BE3Cu;
label_31be3c:
    // 0x31be3c: 0x92250004  lbu         $a1, 0x4($s1)
    ctx->pc = 0x31be3cu;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x31be40: 0xc0bc990  jal         func_2F2640
    ctx->pc = 0x31BE40u;
    SET_GPR_U32(ctx, 31, 0x31BE48u);
    ctx->pc = 0x31BE44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31BE40u;
    // 0x31be44: 0x26640044  addiu       $a0, $s3, 0x44 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 68));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F2640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F2640u, 0x31BE40u, 0x31BE48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31BE48u;
label_31be48:
    // 0x31be48: 0xc0bc8f0  jal         func_2F23C0
    ctx->pc = 0x31BE48u;
    SET_GPR_U32(ctx, 31, 0x31BE50u);
    ctx->pc = 0x31BE4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31BE48u;
    // 0x31be4c: 0x92240004  lbu         $a0, 0x4($s1) (Delay Slot)
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F23C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F23C0u, 0x31BE48u, 0x31BE50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31BE50u;
label_31be50:
    // 0x31be50: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x31be50u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x31be54: 0x10430051  beq         $v0, $v1, . + 4 + (0x51 << 2)
    ctx->pc = 0x31BE54u;
    {
        const bool branch_taken_0x31be54 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x31be54) {
            ctx->pc = 0x31BF9Cu;
            goto label_31bf9c;
        }
    }
    ctx->pc = 0x31BE5Cu;
label_31be5c:
    // 0x31be5c: 0x92250004  lbu         $a1, 0x4($s1)
    ctx->pc = 0x31be5cu;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x31be60: 0xc0bcbe8  jal         func_2F2FA0
    ctx->pc = 0x31BE60u;
    SET_GPR_U32(ctx, 31, 0x31BE68u);
    ctx->pc = 0x31BE64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31BE60u;
    // 0x31be64: 0x27a4008f  addiu       $a0, $sp, 0x8F (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 143));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F2FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F2FA0u, 0x31BE60u, 0x31BE68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31BE68u;
label_31be68:
    // 0x31be68: 0xc0bc8f0  jal         func_2F23C0
    ctx->pc = 0x31BE68u;
    SET_GPR_U32(ctx, 31, 0x31BE70u);
    ctx->pc = 0x31BE6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31BE68u;
    // 0x31be6c: 0x93a4008f  lbu         $a0, 0x8F($sp) (Delay Slot)
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 143)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F23C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F23C0u, 0x31BE68u, 0x31BE70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31BE70u;
label_31be70:
    // 0x31be70: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x31be70u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x31be74: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x31be74u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31be78: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x31be78u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x31be7c: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x31be7cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31be80: 0xc0c6e10  jal         func_31B840
    ctx->pc = 0x31BE80u;
    SET_GPR_U32(ctx, 31, 0x31BE88u);
    ctx->pc = 0x31BE84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31BE80u;
    // 0x31be84: 0xa382a170  sb          $v0, -0x5E90($gp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294943088), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31B840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31B840u, 0x31BE80u, 0x31BE88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31BE88u;
label_31be88:
    // 0x31be88: 0x8e22001c  lw          $v0, 0x1C($s1)
    ctx->pc = 0x31be88u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 28)));
    // 0x31be8c: 0x38420002  xori        $v0, $v0, 0x2
    ctx->pc = 0x31be8cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)2);
    // 0x31be90: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x31be90u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x31be94: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x31BE94u;
    {
        const bool branch_taken_0x31be94 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x31be94) {
            ctx->pc = 0x31BEA8u;
            goto label_31bea8;
        }
    }
    ctx->pc = 0x31BE9Cu;
    // 0x31be9c: 0x9262003a  lbu         $v0, 0x3A($s3)
    ctx->pc = 0x31be9cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 58)));
    // 0x31bea0: 0x3842000a  xori        $v0, $v0, 0xA
    ctx->pc = 0x31bea0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)10);
    // 0x31bea4: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x31bea4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_31bea8:
    // 0x31bea8: 0xa262003b  sb          $v0, 0x3B($s3)
    ctx->pc = 0x31bea8u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 59), (uint8_t)GPR_U32(ctx, 2));
    // 0x31beac: 0x26640048  addiu       $a0, $s3, 0x48
    ctx->pc = 0x31beacu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 72));
    // 0x31beb0: 0xc0c69d4  jal         func_31A750
    ctx->pc = 0x31BEB0u;
    SET_GPR_U32(ctx, 31, 0x31BEB8u);
    ctx->pc = 0x31BEB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31BEB0u;
    // 0x31beb4: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31A750u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31A750u, 0x31BEB0u, 0x31BEB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31BEB8u;
label_31beb8:
    // 0x31beb8: 0x3c04005d  lui         $a0, 0x5D
    ctx->pc = 0x31beb8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)93 << 16));
    // 0x31bebc: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x31bebcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31bec0: 0x2484cc60  addiu       $a0, $a0, -0x33A0
    ctx->pc = 0x31bec0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294954080));
    // 0x31bec4: 0xc06fb52  jal         func_1BED48
    ctx->pc = 0x31BEC4u;
    SET_GPR_U32(ctx, 31, 0x31BECCu);
    ctx->pc = 0x31BEC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31BEC4u;
    // 0x31bec8: 0x24060040  addiu       $a2, $zero, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BED48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BED48u, 0x31BEC4u, 0x31BECCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31BECCu;
label_31becc:
    // 0x31becc: 0x92220025  lbu         $v0, 0x25($s1)
    ctx->pc = 0x31beccu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 37)));
    // 0x31bed0: 0x216fc  dsll32      $v0, $v0, 27
    ctx->pc = 0x31bed0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 27));
    // 0x31bed4: 0x217fe  dsrl32      $v0, $v0, 31
    ctx->pc = 0x31bed4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 31));
    // 0x31bed8: 0x1440000c  bnez        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x31BED8u;
    {
        const bool branch_taken_0x31bed8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x31bed8) {
            ctx->pc = 0x31BF0Cu;
            goto label_31bf0c;
        }
    }
    ctx->pc = 0x31BEE0u;
    // 0x31bee0: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x31bee0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x31bee4: 0x3c050032  lui         $a1, 0x32
    ctx->pc = 0x31bee4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)50 << 16));
    // 0x31bee8: 0x3c07003c  lui         $a3, 0x3C
    ctx->pc = 0x31bee8u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)60 << 16));
    // 0x31beec: 0x24a5b320  addiu       $a1, $a1, -0x4CE0
    ctx->pc = 0x31beecu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294947616));
    // 0x31bef0: 0x34440001  ori         $a0, $v0, 0x1
    ctx->pc = 0x31bef0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)1);
    // 0x31bef4: 0x24060006  addiu       $a2, $zero, 0x6
    ctx->pc = 0x31bef4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x31bef8: 0xc0c71c4  jal         func_31C710
    ctx->pc = 0x31BEF8u;
    SET_GPR_U32(ctx, 31, 0x31BF00u);
    ctx->pc = 0x31BEFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31BEF8u;
    // 0x31befc: 0x24e76800  addiu       $a3, $a3, 0x6800 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 26624));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C710u, 0x31BEF8u, 0x31BF00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31BF00u;
label_31bf00:
    // 0x31bf00: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x31bf00u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31bf04: 0xc0c71a8  jal         func_31C6A0
    ctx->pc = 0x31BF04u;
    SET_GPR_U32(ctx, 31, 0x31BF0Cu);
    ctx->pc = 0x31BF08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31BF04u;
    // 0x31bf08: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C6A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C6A0u, 0x31BF04u, 0x31BF0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31BF0Cu;
label_31bf0c:
    // 0x31bf0c: 0x3c050032  lui         $a1, 0x32
    ctx->pc = 0x31bf0cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)50 << 16));
    // 0x31bf10: 0x3c06003c  lui         $a2, 0x3C
    ctx->pc = 0x31bf10u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)60 << 16));
    // 0x31bf14: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x31bf14u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31bf18: 0x24a5b0f0  addiu       $a1, $a1, -0x4F10
    ctx->pc = 0x31bf18u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294947056));
    // 0x31bf1c: 0xc0c7110  jal         func_31C440
    ctx->pc = 0x31BF1Cu;
    SET_GPR_U32(ctx, 31, 0x31BF24u);
    ctx->pc = 0x31BF20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31BF1Cu;
    // 0x31bf20: 0x24c66800  addiu       $a2, $a2, 0x6800 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 26624));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C440u, 0x31BF1Cu, 0x31BF24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31BF24u;
label_31bf24:
    // 0x31bf24: 0x10000023  b           . + 4 + (0x23 << 2)
    ctx->pc = 0x31BF24u;
    {
        const bool branch_taken_0x31bf24 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x31BF28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31BF24u;
        // 0x31bf28: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31bf24) {
            ctx->pc = 0x31BFB4u;
            goto label_31bfb4;
        }
    }
    ctx->pc = 0x31BF2Cu;
label_31bf2c:
    // 0x31bf2c: 0xc0bcc4c  jal         func_2F3130
    ctx->pc = 0x31BF2Cu;
    SET_GPR_U32(ctx, 31, 0x31BF34u);
    ctx->pc = 0x31BF30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31BF2Cu;
    // 0x31bf30: 0x92640034  lbu         $a0, 0x34($s3) (Delay Slot)
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 52)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F3130u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F3130u, 0x31BF2Cu, 0x31BF34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31BF34u;
label_31bf34:
    // 0x31bf34: 0xc0bcfc4  jal         func_2F3F10
    ctx->pc = 0x31BF34u;
    SET_GPR_U32(ctx, 31, 0x31BF3Cu);
    ctx->pc = 0x31BF38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31BF34u;
    // 0x31bf38: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F3F10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F3F10u, 0x31BF34u, 0x31BF3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31BF3Cu;
label_31bf3c:
    // 0x31bf3c: 0x46000045  abs.s       $f1, $f0
    ctx->pc = 0x31bf3cu;
    ctx->f[1] = FPU_ABS_S(ctx->f[0]);
    // 0x31bf40: 0xc620000c  lwc1        $f0, 0xC($s1)
    ctx->pc = 0x31bf40u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x31bf44: 0x46000005  abs.s       $f0, $f0
    ctx->pc = 0x31bf44u;
    ctx->f[0] = FPU_ABS_S(ctx->f[0]);
    // 0x31bf48: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x31bf48u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x31bf4c: 0x4500ff9b  bc1f        . + 4 + (-0x65 << 2)
    ctx->pc = 0x31BF4Cu;
    {
        const bool branch_taken_0x31bf4c = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x31BF50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31BF4Cu;
        // 0x31bf50: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31bf4c) {
            ctx->pc = 0x31BDBCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_31bdbc;
        }
    }
    ctx->pc = 0x31BF54u;
    // 0x31bf54: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x31bf54u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31bf58: 0x1000ff99  b           . + 4 + (-0x67 << 2)
    ctx->pc = 0x31BF58u;
    {
        const bool branch_taken_0x31bf58 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x31BF5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31BF58u;
        // 0x31bf5c: 0xa262003e  sb          $v0, 0x3E($s3) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 19), 62), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31bf58) {
            ctx->pc = 0x31BDC0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_31bdc0;
        }
    }
    ctx->pc = 0x31BF60u;
label_31bf60:
    // 0x31bf60: 0x90850004  lbu         $a1, 0x4($a0)
    ctx->pc = 0x31bf60u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x31bf64: 0xc0c9344  jal         func_324D10
    ctx->pc = 0x31BF64u;
    SET_GPR_U32(ctx, 31, 0x31BF6Cu);
    ctx->pc = 0x31BF68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31BF64u;
    // 0x31bf68: 0x92640034  lbu         $a0, 0x34($s3) (Delay Slot)
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 52)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x324D10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x324D10u, 0x31BF64u, 0x31BF6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31BF6Cu;
label_31bf6c:
    // 0x31bf6c: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x31bf6cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x31bf70: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x31bf70u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x31bf74: 0x1040ff98  beqz        $v0, . + 4 + (-0x68 << 2)
    ctx->pc = 0x31BF74u;
    {
        const bool branch_taken_0x31bf74 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x31bf74) {
            ctx->pc = 0x31BDD8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_31bdd8;
        }
    }
    ctx->pc = 0x31BF7Cu;
    // 0x31bf7c: 0x1000ff96  b           . + 4 + (-0x6A << 2)
    ctx->pc = 0x31BF7Cu;
    {
        const bool branch_taken_0x31bf7c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x31BF80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31BF7Cu;
        // 0x31bf80: 0x24160001  addiu       $s6, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31bf7c) {
            ctx->pc = 0x31BDD8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_31bdd8;
        }
    }
    ctx->pc = 0x31BF84u;
label_31bf84:
    // 0x31bf84: 0xc0c9210  jal         func_324840
    ctx->pc = 0x31BF84u;
    SET_GPR_U32(ctx, 31, 0x31BF8Cu);
    ctx->pc = 0x31BF88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31BF84u;
    // 0x31bf88: 0x8fa40084  lw          $a0, 0x84($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 132)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x324840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x324840u, 0x31BF84u, 0x31BF8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31BF8Cu;
label_31bf8c:
    // 0x31bf8c: 0x1040ffa7  beqz        $v0, . + 4 + (-0x59 << 2)
    ctx->pc = 0x31BF8Cu;
    {
        const bool branch_taken_0x31bf8c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x31bf8c) {
            ctx->pc = 0x31BE2Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_31be2c;
        }
    }
    ctx->pc = 0x31BF94u;
    // 0x31bf94: 0x1000ffa6  b           . + 4 + (-0x5A << 2)
    ctx->pc = 0x31BF94u;
    {
        const bool branch_taken_0x31bf94 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x31BF98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31BF94u;
        // 0x31bf98: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31bf94) {
            ctx->pc = 0x31BE30u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_31be30;
        }
    }
    ctx->pc = 0x31BF9Cu;
label_31bf9c:
    // 0x31bf9c: 0x101040  sll         $v0, $s0, 1
    ctx->pc = 0x31bf9cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 1));
    // 0x31bfa0: 0x521821  addu        $v1, $v0, $s2
    ctx->pc = 0x31bfa0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
    // 0x31bfa4: 0x84620058  lh          $v0, 0x58($v1)
    ctx->pc = 0x31bfa4u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 88)));
    // 0x31bfa8: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x31bfa8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x31bfac: 0x1000ffab  b           . + 4 + (-0x55 << 2)
    ctx->pc = 0x31BFACu;
    {
        const bool branch_taken_0x31bfac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x31BFB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31BFACu;
        // 0x31bfb0: 0xa4620058  sh          $v0, 0x58($v1) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 3), 88), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31bfac) {
            ctx->pc = 0x31BE5Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_31be5c;
        }
    }
    ctx->pc = 0x31BFB4u;
label_31bfb4:
    // 0x31bfb4: 0xdfbf0070  ld          $ra, 0x70($sp)
    ctx->pc = 0x31bfb4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x31bfb8: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x31bfb8u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x31bfbc: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x31bfbcu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x31bfc0: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x31bfc0u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x31bfc4: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x31bfc4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x31bfc8: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x31bfc8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x31bfcc: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x31bfccu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x31bfd0: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x31bfd0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x31bfd4: 0x3e00008  jr          $ra
    ctx->pc = 0x31BFD4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x31BFD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31BFD4u;
        // 0x31bfd8: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x31BFD4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x31BFDCu;
    // 0x31bfdc: 0x0  nop
    ctx->pc = 0x31bfdcu;
    // NOP
    ctx->pc = 0x31bfe0u;
}
