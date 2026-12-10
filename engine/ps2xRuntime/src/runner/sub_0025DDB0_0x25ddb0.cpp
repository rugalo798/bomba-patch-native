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

// Function: sub_0025DDB0
// Address: 0x25ddb0 - 0x25df20
void sub_0025DDB0_0x25ddb0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0025DDB0_0x25ddb0");
#endif

    switch (ctx->pc) {
        case 0x25de30u: goto label_25de30;
        case 0x25de3cu: goto label_25de3c;
        case 0x25de48u: goto label_25de48;
        case 0x25de54u: goto label_25de54;
        case 0x25de60u: goto label_25de60;
        case 0x25de6cu: goto label_25de6c;
        case 0x25de78u: goto label_25de78;
        case 0x25de94u: goto label_25de94;
        case 0x25dea0u: goto label_25dea0;
        case 0x25deb8u: goto label_25deb8;
        case 0x25dec4u: goto label_25dec4;
        case 0x25ded8u: goto label_25ded8;
        case 0x25dee0u: goto label_25dee0;
        case 0x25def8u: goto label_25def8;
        case 0x25df10u: goto label_25df10;
        default: break;
    }

    ctx->pc = 0x25ddb0u;

    // 0x25ddb0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x25ddb0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x25ddb4: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x25ddb4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x25ddb8: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x25ddb8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x25ddbc: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x25ddbcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x25ddc0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x25ddc0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x25ddc4: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x25ddc4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x25ddc8: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x25ddc8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25ddcc: 0xaca00008  sw          $zero, 0x8($a1)
    ctx->pc = 0x25ddccu;
    WRITE32(ADD32(GPR_U32(ctx, 5), 8), GPR_U32(ctx, 0));
    // 0x25ddd0: 0x3223ffff  andi        $v1, $s1, 0xFFFF
    ctx->pc = 0x25ddd0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)65535);
    // 0x25ddd4: 0xaca0000c  sw          $zero, 0xC($a1)
    ctx->pc = 0x25ddd4u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 12), GPR_U32(ctx, 0));
    // 0x25ddd8: 0x2404ffff  addiu       $a0, $zero, -0x1
    ctx->pc = 0x25ddd8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x25dddc: 0xaca00010  sw          $zero, 0x10($a1)
    ctx->pc = 0x25dddcu;
    WRITE32(ADD32(GPR_U32(ctx, 5), 16), GPR_U32(ctx, 0));
    // 0x25dde0: 0x60082a  slt         $at, $v1, $zero
    ctx->pc = 0x25dde0u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 0)) ? 1 : 0);
    // 0x25dde4: 0xaca00014  sw          $zero, 0x14($a1)
    ctx->pc = 0x25dde4u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 20), GPR_U32(ctx, 0));
    // 0x25dde8: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x25dde8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25ddec: 0xaca00018  sw          $zero, 0x18($a1)
    ctx->pc = 0x25ddecu;
    WRITE32(ADD32(GPR_U32(ctx, 5), 24), GPR_U32(ctx, 0));
    // 0x25ddf0: 0xaca0001c  sw          $zero, 0x1C($a1)
    ctx->pc = 0x25ddf0u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 28), GPR_U32(ctx, 0));
    // 0x25ddf4: 0xaca00020  sw          $zero, 0x20($a1)
    ctx->pc = 0x25ddf4u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 32), GPR_U32(ctx, 0));
    // 0x25ddf8: 0xaca00024  sw          $zero, 0x24($a1)
    ctx->pc = 0x25ddf8u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 36), GPR_U32(ctx, 0));
    // 0x25ddfc: 0xaca40038  sw          $a0, 0x38($a1)
    ctx->pc = 0x25ddfcu;
    WRITE32(ADD32(GPR_U32(ctx, 5), 56), GPR_U32(ctx, 4));
    // 0x25de00: 0xaca00028  sw          $zero, 0x28($a1)
    ctx->pc = 0x25de00u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 40), GPR_U32(ctx, 0));
    // 0x25de04: 0xaca00030  sw          $zero, 0x30($a1)
    ctx->pc = 0x25de04u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 48), GPR_U32(ctx, 0));
    // 0x25de08: 0xaca4003c  sw          $a0, 0x3C($a1)
    ctx->pc = 0x25de08u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 60), GPR_U32(ctx, 4));
    // 0x25de0c: 0xaca0002c  sw          $zero, 0x2C($a1)
    ctx->pc = 0x25de0cu;
    WRITE32(ADD32(GPR_U32(ctx, 5), 44), GPR_U32(ctx, 0));
    // 0x25de10: 0xaca00034  sw          $zero, 0x34($a1)
    ctx->pc = 0x25de10u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 52), GPR_U32(ctx, 0));
    // 0x25de14: 0xaca00048  sw          $zero, 0x48($a1)
    ctx->pc = 0x25de14u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 72), GPR_U32(ctx, 0));
    // 0x25de18: 0x14200031  bnez        $at, . + 4 + (0x31 << 2)
    ctx->pc = 0x25DE18u;
    {
        const bool branch_taken_0x25de18 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        ctx->pc = 0x25DE1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25DE18u;
        // 0x25de1c: 0xa4b1004c  sh          $s1, 0x4C($a1) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 5), 76), (uint16_t)GPR_U32(ctx, 17));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25de18) {
            ctx->pc = 0x25DEE0u;
            goto label_25dee0;
        }
    }
    ctx->pc = 0x25DE20u;
    // 0x25de20: 0x286100ca  slti        $at, $v1, 0xCA
    ctx->pc = 0x25de20u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)202) ? 1 : 0);
    // 0x25de24: 0x1020002e  beqz        $at, . + 4 + (0x2E << 2)
    ctx->pc = 0x25DE24u;
    {
        const bool branch_taken_0x25de24 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x25de24) {
            ctx->pc = 0x25DEE0u;
            goto label_25dee0;
        }
    }
    ctx->pc = 0x25DE2Cu;
    // 0x25de2c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x25de2cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_25de30:
    // 0x25de30: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x25de30u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25de34: 0xae020048  sw          $v0, 0x48($s0)
    ctx->pc = 0x25de34u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 72), GPR_U32(ctx, 2));
    // 0x25de38: 0x200902d  daddu       $s2, $s0, $zero
    ctx->pc = 0x25de38u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_25de3c:
    // 0x25de3c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x25de3cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25de40: 0xc0b894c  jal         func_2E2530
    ctx->pc = 0x25DE40u;
    SET_GPR_U32(ctx, 31, 0x25DE48u);
    ctx->pc = 0x25DE44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25DE40u;
    // 0x25de44: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2E2530u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2E2530u, 0x25DE40u, 0x25DE48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25DE48u;
label_25de48:
    // 0x25de48: 0xae420000  sw          $v0, 0x0($s2)
    ctx->pc = 0x25de48u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 2));
    // 0x25de4c: 0xc085cf4  jal         func_2173D0
    ctx->pc = 0x25DE4Cu;
    SET_GPR_U32(ctx, 31, 0x25DE54u);
    ctx->pc = 0x25DE50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25DE4Cu;
    // 0x25de50: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2173D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2173D0u, 0x25DE4Cu, 0x25DE54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25DE54u;
label_25de54:
    // 0x25de54: 0xae420038  sw          $v0, 0x38($s2)
    ctx->pc = 0x25de54u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 56), GPR_U32(ctx, 2));
    // 0x25de58: 0xc0b61a0  jal         func_2D8680
    ctx->pc = 0x25DE58u;
    SET_GPR_U32(ctx, 31, 0x25DE60u);
    ctx->pc = 0x25DE5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25DE58u;
    // 0x25de5c: 0x8e440038  lw          $a0, 0x38($s2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 56)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D8680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D8680u, 0x25DE58u, 0x25DE60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25DE60u;
label_25de60:
    // 0x25de60: 0xae420028  sw          $v0, 0x28($s2)
    ctx->pc = 0x25de60u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 40), GPR_U32(ctx, 2));
    // 0x25de64: 0xc0b6160  jal         func_2D8580
    ctx->pc = 0x25DE64u;
    SET_GPR_U32(ctx, 31, 0x25DE6Cu);
    ctx->pc = 0x25DE68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25DE64u;
    // 0x25de68: 0x8e440038  lw          $a0, 0x38($s2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 56)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D8580u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D8580u, 0x25DE64u, 0x25DE6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25DE6Cu;
label_25de6c:
    // 0x25de6c: 0xae420030  sw          $v0, 0x30($s2)
    ctx->pc = 0x25de6cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 48), GPR_U32(ctx, 2));
    // 0x25de70: 0xc0b6128  jal         func_2D84A0
    ctx->pc = 0x25DE70u;
    SET_GPR_U32(ctx, 31, 0x25DE78u);
    ctx->pc = 0x25DE74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25DE70u;
    // 0x25de74: 0x8e440038  lw          $a0, 0x38($s2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 56)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D84A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D84A0u, 0x25DE70u, 0x25DE78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25DE78u;
label_25de78:
    // 0x25de78: 0xae420040  sw          $v0, 0x40($s2)
    ctx->pc = 0x25de78u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 64), GPR_U32(ctx, 2));
    // 0x25de7c: 0x26730001  addiu       $s3, $s3, 0x1
    ctx->pc = 0x25de7cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x25de80: 0x2a620002  slti        $v0, $s3, 0x2
    ctx->pc = 0x25de80u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 19) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x25de84: 0x1440ffed  bnez        $v0, . + 4 + (-0x13 << 2)
    ctx->pc = 0x25DE84u;
    {
        const bool branch_taken_0x25de84 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x25DE88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25DE84u;
        // 0x25de88: 0x26520004  addiu       $s2, $s2, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25de84) {
            ctx->pc = 0x25DE3Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_25de3c;
        }
    }
    ctx->pc = 0x25DE8Cu;
    // 0x25de8c: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x25de8cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25de90: 0x200982d  daddu       $s3, $s0, $zero
    ctx->pc = 0x25de90u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_25de94:
    // 0x25de94: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x25de94u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25de98: 0xc0b8944  jal         func_2E2510
    ctx->pc = 0x25DE98u;
    SET_GPR_U32(ctx, 31, 0x25DEA0u);
    ctx->pc = 0x25DE9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25DE98u;
    // 0x25de9c: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2E2510u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2E2510u, 0x25DE98u, 0x25DEA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25DEA0u;
label_25dea0:
    // 0x25dea0: 0xae620008  sw          $v0, 0x8($s3)
    ctx->pc = 0x25dea0u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 8), GPR_U32(ctx, 2));
    // 0x25dea4: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x25dea4u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x25dea8: 0x2a420004  slti        $v0, $s2, 0x4
    ctx->pc = 0x25dea8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x25deac: 0x1440fff9  bnez        $v0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x25DEACu;
    {
        const bool branch_taken_0x25deac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x25DEB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25DEACu;
        // 0x25deb0: 0x26730004  addiu       $s3, $s3, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25deac) {
            ctx->pc = 0x25DE94u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_25de94;
        }
    }
    ctx->pc = 0x25DEB4u;
    // 0x25deb4: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x25deb4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_25deb8:
    // 0x25deb8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x25deb8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25debc: 0xc0b893c  jal         func_2E24F0
    ctx->pc = 0x25DEBCu;
    SET_GPR_U32(ctx, 31, 0x25DEC4u);
    ctx->pc = 0x25DEC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25DEBCu;
    // 0x25dec0: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2E24F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2E24F0u, 0x25DEBCu, 0x25DEC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25DEC4u;
label_25dec4:
    // 0x25dec4: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x25dec4u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x25dec8: 0xae020018  sw          $v0, 0x18($s0)
    ctx->pc = 0x25dec8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 2));
    // 0x25decc: 0x2a430004  slti        $v1, $s2, 0x4
    ctx->pc = 0x25deccu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x25ded0: 0x1460fff9  bnez        $v1, . + 4 + (-0x7 << 2)
    ctx->pc = 0x25DED0u;
    {
        const bool branch_taken_0x25ded0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x25DED4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25DED0u;
        // 0x25ded4: 0x26100004  addiu       $s0, $s0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25ded0) {
            ctx->pc = 0x25DEB8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_25deb8;
        }
    }
    ctx->pc = 0x25DED8u;
label_25ded8:
    // 0x25ded8: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x25DED8u;
    {
        const bool branch_taken_0x25ded8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x25DEDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25DED8u;
        // 0x25dedc: 0xdfbf0040  ld          $ra, 0x40($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25ded8) {
            ctx->pc = 0x25DEF8u;
            goto label_25def8;
        }
    }
    ctx->pc = 0x25DEE0u;
label_25dee0:
    // 0x25dee0: 0x2463fedb  addiu       $v1, $v1, -0x125
    ctx->pc = 0x25dee0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967003));
    // 0x25dee4: 0x2c610002  sltiu       $at, $v1, 0x2
    ctx->pc = 0x25dee4u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x25dee8: 0x1020fffb  beqz        $at, . + 4 + (-0x5 << 2)
    ctx->pc = 0x25DEE8u;
    {
        const bool branch_taken_0x25dee8 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x25dee8) {
            ctx->pc = 0x25DED8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_25ded8;
        }
    }
    ctx->pc = 0x25DEF0u;
    // 0x25def0: 0x1000ffcf  b           . + 4 + (-0x31 << 2)
    ctx->pc = 0x25DEF0u;
    {
        const bool branch_taken_0x25def0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x25DEF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25DEF0u;
        // 0x25def4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25def0) {
            ctx->pc = 0x25DE30u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_25de30;
        }
    }
    ctx->pc = 0x25DEF8u;
label_25def8:
    // 0x25def8: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x25def8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x25defc: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x25defcu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x25df00: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x25df00u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x25df04: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x25df04u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x25df08: 0x3e00008  jr          $ra
    ctx->pc = 0x25DF08u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x25DF0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25DF08u;
        // 0x25df0c: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25DF08u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x25DF10u;
label_25df10:
    // 0x25df10: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x25df10u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x25df14: 0x3e00008  jr          $ra
    ctx->pc = 0x25DF14u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x25DF18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25DF14u;
        // 0x25df18: 0x2442d030  addiu       $v0, $v0, -0x2FD0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294955056));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25DF14u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x25DF1Cu;
    // 0x25df1c: 0x0  nop
    ctx->pc = 0x25df1cu;
    // NOP
    ctx->pc = 0x25df20u;
}
