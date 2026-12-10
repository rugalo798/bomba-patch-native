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

// Function: sub_0022DD70
// Address: 0x22dd70 - 0x22df30
void sub_0022DD70_0x22dd70(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0022DD70_0x22dd70");
#endif

    switch (ctx->pc) {
        case 0x22dd80u: goto label_22dd80;
        case 0x22dd88u: goto label_22dd88;
        case 0x22dda4u: goto label_22dda4;
        case 0x22dea0u: goto label_22dea0;
        case 0x22ded4u: goto label_22ded4;
        default: break;
    }

    ctx->pc = 0x22dd70u;

    // 0x22dd70: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x22dd70u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x22dd74: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x22dd74u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x22dd78: 0xc088474  jal         func_2211D0
    ctx->pc = 0x22DD78u;
    SET_GPR_U32(ctx, 31, 0x22DD80u);
    ctx->pc = 0x22DD7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22DD78u;
    // 0x22dd7c: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2211D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2211D0u, 0x22DD78u, 0x22DD80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22DD80u;
label_22dd80:
    // 0x22dd80: 0xc08a010  jal         func_228040
    ctx->pc = 0x22DD80u;
    SET_GPR_U32(ctx, 31, 0x22DD88u);
    ctx->pc = 0x22DD84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22DD80u;
    // 0x22dd84: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x228040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x228040u, 0x22DD80u, 0x22DD88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22DD88u;
label_22dd88:
    // 0x22dd88: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x22dd88u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x22dd8c: 0x10430062  beq         $v0, $v1, . + 4 + (0x62 << 2)
    ctx->pc = 0x22DD8Cu;
    {
        const bool branch_taken_0x22dd8c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x22dd8c) {
            ctx->pc = 0x22DF18u;
            goto label_22df18;
        }
    }
    ctx->pc = 0x22DD94u;
    // 0x22dd94: 0x12000060  beqz        $s0, . + 4 + (0x60 << 2)
    ctx->pc = 0x22DD94u;
    {
        const bool branch_taken_0x22dd94 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x22dd94) {
            ctx->pc = 0x22DF18u;
            goto label_22df18;
        }
    }
    ctx->pc = 0x22DD9Cu;
    // 0x22dd9c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x22dd9cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22dda0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x22dda0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_22dda4:
    // 0x22dda4: 0xa4804ba6  sh          $zero, 0x4BA6($a0)
    ctx->pc = 0x22dda4u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 19366), (uint16_t)GPR_U32(ctx, 0));
    // 0x22dda8: 0x24c60008  addiu       $a2, $a2, 0x8
    ctx->pc = 0x22dda8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 8));
    // 0x22ddac: 0xa4804ba8  sh          $zero, 0x4BA8($a0)
    ctx->pc = 0x22ddacu;
    WRITE16(ADD32(GPR_U32(ctx, 4), 19368), (uint16_t)GPR_U32(ctx, 0));
    // 0x22ddb0: 0x28c30069  slti        $v1, $a2, 0x69
    ctx->pc = 0x22ddb0u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)105) ? 1 : 0);
    // 0x22ddb4: 0xa0804baa  sb          $zero, 0x4BAA($a0)
    ctx->pc = 0x22ddb4u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 19370), (uint8_t)GPR_U32(ctx, 0));
    // 0x22ddb8: 0xa0804bab  sb          $zero, 0x4BAB($a0)
    ctx->pc = 0x22ddb8u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 19371), (uint8_t)GPR_U32(ctx, 0));
    // 0x22ddbc: 0xa0804bac  sb          $zero, 0x4BAC($a0)
    ctx->pc = 0x22ddbcu;
    WRITE8(ADD32(GPR_U32(ctx, 4), 19372), (uint8_t)GPR_U32(ctx, 0));
    // 0x22ddc0: 0xa0804bad  sb          $zero, 0x4BAD($a0)
    ctx->pc = 0x22ddc0u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 19373), (uint8_t)GPR_U32(ctx, 0));
    // 0x22ddc4: 0xa4804bb2  sh          $zero, 0x4BB2($a0)
    ctx->pc = 0x22ddc4u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 19378), (uint16_t)GPR_U32(ctx, 0));
    // 0x22ddc8: 0xa4804bb4  sh          $zero, 0x4BB4($a0)
    ctx->pc = 0x22ddc8u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 19380), (uint16_t)GPR_U32(ctx, 0));
    // 0x22ddcc: 0xa0804bb6  sb          $zero, 0x4BB6($a0)
    ctx->pc = 0x22ddccu;
    WRITE8(ADD32(GPR_U32(ctx, 4), 19382), (uint8_t)GPR_U32(ctx, 0));
    // 0x22ddd0: 0xa0804bb7  sb          $zero, 0x4BB7($a0)
    ctx->pc = 0x22ddd0u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 19383), (uint8_t)GPR_U32(ctx, 0));
    // 0x22ddd4: 0xa0804bb8  sb          $zero, 0x4BB8($a0)
    ctx->pc = 0x22ddd4u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 19384), (uint8_t)GPR_U32(ctx, 0));
    // 0x22ddd8: 0xa0804bb9  sb          $zero, 0x4BB9($a0)
    ctx->pc = 0x22ddd8u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 19385), (uint8_t)GPR_U32(ctx, 0));
    // 0x22dddc: 0xa4804bbe  sh          $zero, 0x4BBE($a0)
    ctx->pc = 0x22dddcu;
    WRITE16(ADD32(GPR_U32(ctx, 4), 19390), (uint16_t)GPR_U32(ctx, 0));
    // 0x22dde0: 0xa4804bc0  sh          $zero, 0x4BC0($a0)
    ctx->pc = 0x22dde0u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 19392), (uint16_t)GPR_U32(ctx, 0));
    // 0x22dde4: 0xa0804bc2  sb          $zero, 0x4BC2($a0)
    ctx->pc = 0x22dde4u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 19394), (uint8_t)GPR_U32(ctx, 0));
    // 0x22dde8: 0xa0804bc3  sb          $zero, 0x4BC3($a0)
    ctx->pc = 0x22dde8u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 19395), (uint8_t)GPR_U32(ctx, 0));
    // 0x22ddec: 0xa0804bc4  sb          $zero, 0x4BC4($a0)
    ctx->pc = 0x22ddecu;
    WRITE8(ADD32(GPR_U32(ctx, 4), 19396), (uint8_t)GPR_U32(ctx, 0));
    // 0x22ddf0: 0xa0804bc5  sb          $zero, 0x4BC5($a0)
    ctx->pc = 0x22ddf0u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 19397), (uint8_t)GPR_U32(ctx, 0));
    // 0x22ddf4: 0xa4804bca  sh          $zero, 0x4BCA($a0)
    ctx->pc = 0x22ddf4u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 19402), (uint16_t)GPR_U32(ctx, 0));
    // 0x22ddf8: 0xa4804bcc  sh          $zero, 0x4BCC($a0)
    ctx->pc = 0x22ddf8u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 19404), (uint16_t)GPR_U32(ctx, 0));
    // 0x22ddfc: 0xa0804bce  sb          $zero, 0x4BCE($a0)
    ctx->pc = 0x22ddfcu;
    WRITE8(ADD32(GPR_U32(ctx, 4), 19406), (uint8_t)GPR_U32(ctx, 0));
    // 0x22de00: 0xa0804bcf  sb          $zero, 0x4BCF($a0)
    ctx->pc = 0x22de00u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 19407), (uint8_t)GPR_U32(ctx, 0));
    // 0x22de04: 0xa0804bd0  sb          $zero, 0x4BD0($a0)
    ctx->pc = 0x22de04u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 19408), (uint8_t)GPR_U32(ctx, 0));
    // 0x22de08: 0xa0804bd1  sb          $zero, 0x4BD1($a0)
    ctx->pc = 0x22de08u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 19409), (uint8_t)GPR_U32(ctx, 0));
    // 0x22de0c: 0xa4804bd6  sh          $zero, 0x4BD6($a0)
    ctx->pc = 0x22de0cu;
    WRITE16(ADD32(GPR_U32(ctx, 4), 19414), (uint16_t)GPR_U32(ctx, 0));
    // 0x22de10: 0xa4804bd8  sh          $zero, 0x4BD8($a0)
    ctx->pc = 0x22de10u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 19416), (uint16_t)GPR_U32(ctx, 0));
    // 0x22de14: 0xa0804bda  sb          $zero, 0x4BDA($a0)
    ctx->pc = 0x22de14u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 19418), (uint8_t)GPR_U32(ctx, 0));
    // 0x22de18: 0xa0804bdb  sb          $zero, 0x4BDB($a0)
    ctx->pc = 0x22de18u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 19419), (uint8_t)GPR_U32(ctx, 0));
    // 0x22de1c: 0xa0804bdc  sb          $zero, 0x4BDC($a0)
    ctx->pc = 0x22de1cu;
    WRITE8(ADD32(GPR_U32(ctx, 4), 19420), (uint8_t)GPR_U32(ctx, 0));
    // 0x22de20: 0xa0804bdd  sb          $zero, 0x4BDD($a0)
    ctx->pc = 0x22de20u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 19421), (uint8_t)GPR_U32(ctx, 0));
    // 0x22de24: 0xa4804be2  sh          $zero, 0x4BE2($a0)
    ctx->pc = 0x22de24u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 19426), (uint16_t)GPR_U32(ctx, 0));
    // 0x22de28: 0xa4804be4  sh          $zero, 0x4BE4($a0)
    ctx->pc = 0x22de28u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 19428), (uint16_t)GPR_U32(ctx, 0));
    // 0x22de2c: 0xa0804be6  sb          $zero, 0x4BE6($a0)
    ctx->pc = 0x22de2cu;
    WRITE8(ADD32(GPR_U32(ctx, 4), 19430), (uint8_t)GPR_U32(ctx, 0));
    // 0x22de30: 0xa0804be7  sb          $zero, 0x4BE7($a0)
    ctx->pc = 0x22de30u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 19431), (uint8_t)GPR_U32(ctx, 0));
    // 0x22de34: 0xa0804be8  sb          $zero, 0x4BE8($a0)
    ctx->pc = 0x22de34u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 19432), (uint8_t)GPR_U32(ctx, 0));
    // 0x22de38: 0xa0804be9  sb          $zero, 0x4BE9($a0)
    ctx->pc = 0x22de38u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 19433), (uint8_t)GPR_U32(ctx, 0));
    // 0x22de3c: 0xa4804bee  sh          $zero, 0x4BEE($a0)
    ctx->pc = 0x22de3cu;
    WRITE16(ADD32(GPR_U32(ctx, 4), 19438), (uint16_t)GPR_U32(ctx, 0));
    // 0x22de40: 0xa4804bf0  sh          $zero, 0x4BF0($a0)
    ctx->pc = 0x22de40u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 19440), (uint16_t)GPR_U32(ctx, 0));
    // 0x22de44: 0xa0804bf2  sb          $zero, 0x4BF2($a0)
    ctx->pc = 0x22de44u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 19442), (uint8_t)GPR_U32(ctx, 0));
    // 0x22de48: 0xa0804bf3  sb          $zero, 0x4BF3($a0)
    ctx->pc = 0x22de48u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 19443), (uint8_t)GPR_U32(ctx, 0));
    // 0x22de4c: 0xa0804bf4  sb          $zero, 0x4BF4($a0)
    ctx->pc = 0x22de4cu;
    WRITE8(ADD32(GPR_U32(ctx, 4), 19444), (uint8_t)GPR_U32(ctx, 0));
    // 0x22de50: 0xa0804bf5  sb          $zero, 0x4BF5($a0)
    ctx->pc = 0x22de50u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 19445), (uint8_t)GPR_U32(ctx, 0));
    // 0x22de54: 0xa4804bfa  sh          $zero, 0x4BFA($a0)
    ctx->pc = 0x22de54u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 19450), (uint16_t)GPR_U32(ctx, 0));
    // 0x22de58: 0xa4804bfc  sh          $zero, 0x4BFC($a0)
    ctx->pc = 0x22de58u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 19452), (uint16_t)GPR_U32(ctx, 0));
    // 0x22de5c: 0xa0804bfe  sb          $zero, 0x4BFE($a0)
    ctx->pc = 0x22de5cu;
    WRITE8(ADD32(GPR_U32(ctx, 4), 19454), (uint8_t)GPR_U32(ctx, 0));
    // 0x22de60: 0xa0804bff  sb          $zero, 0x4BFF($a0)
    ctx->pc = 0x22de60u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 19455), (uint8_t)GPR_U32(ctx, 0));
    // 0x22de64: 0xa0804c00  sb          $zero, 0x4C00($a0)
    ctx->pc = 0x22de64u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 19456), (uint8_t)GPR_U32(ctx, 0));
    // 0x22de68: 0xa0804c01  sb          $zero, 0x4C01($a0)
    ctx->pc = 0x22de68u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 19457), (uint8_t)GPR_U32(ctx, 0));
    // 0x22de6c: 0x1460ffcd  bnez        $v1, . + 4 + (-0x33 << 2)
    ctx->pc = 0x22DE6Cu;
    {
        const bool branch_taken_0x22de6c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x22DE70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22DE6Cu;
        // 0x22de70: 0x24840060  addiu       $a0, $a0, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 96));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22de6c) {
            ctx->pc = 0x22DDA4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_22dda4;
        }
    }
    ctx->pc = 0x22DE74u;
    // 0x22de74: 0x61840  sll         $v1, $a2, 1
    ctx->pc = 0x22de74u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 6), 1));
    // 0x22de78: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x22de78u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22de7c: 0x661821  addu        $v1, $v1, $a2
    ctx->pc = 0x22de7cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x22de80: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x22de80u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x22de84: 0x701821  addu        $v1, $v1, $s0
    ctx->pc = 0x22de84u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x22de88: 0xa4604ba6  sh          $zero, 0x4BA6($v1)
    ctx->pc = 0x22de88u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 19366), (uint16_t)GPR_U32(ctx, 0));
    // 0x22de8c: 0xa4604ba8  sh          $zero, 0x4BA8($v1)
    ctx->pc = 0x22de8cu;
    WRITE16(ADD32(GPR_U32(ctx, 3), 19368), (uint16_t)GPR_U32(ctx, 0));
    // 0x22de90: 0xa0604baa  sb          $zero, 0x4BAA($v1)
    ctx->pc = 0x22de90u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 19370), (uint8_t)GPR_U32(ctx, 0));
    // 0x22de94: 0xa0604bab  sb          $zero, 0x4BAB($v1)
    ctx->pc = 0x22de94u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 19371), (uint8_t)GPR_U32(ctx, 0));
    // 0x22de98: 0xa0604bac  sb          $zero, 0x4BAC($v1)
    ctx->pc = 0x22de98u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 19372), (uint8_t)GPR_U32(ctx, 0));
    // 0x22de9c: 0xa0604bad  sb          $zero, 0x4BAD($v1)
    ctx->pc = 0x22de9cu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 19373), (uint8_t)GPR_U32(ctx, 0));
label_22dea0:
    // 0x22dea0: 0x2052021  addu        $a0, $s0, $a1
    ctx->pc = 0x22dea0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 5)));
    // 0x22dea4: 0xa0802974  sb          $zero, 0x2974($a0)
    ctx->pc = 0x22dea4u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 10612), (uint8_t)GPR_U32(ctx, 0));
    // 0x22dea8: 0x24a50008  addiu       $a1, $a1, 0x8
    ctx->pc = 0x22dea8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 8));
    // 0x22deac: 0xa0802975  sb          $zero, 0x2975($a0)
    ctx->pc = 0x22deacu;
    WRITE8(ADD32(GPR_U32(ctx, 4), 10613), (uint8_t)GPR_U32(ctx, 0));
    // 0x22deb0: 0x28a30940  slti        $v1, $a1, 0x940
    ctx->pc = 0x22deb0u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)2368) ? 1 : 0);
    // 0x22deb4: 0xa0802976  sb          $zero, 0x2976($a0)
    ctx->pc = 0x22deb4u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 10614), (uint8_t)GPR_U32(ctx, 0));
    // 0x22deb8: 0xa0802977  sb          $zero, 0x2977($a0)
    ctx->pc = 0x22deb8u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 10615), (uint8_t)GPR_U32(ctx, 0));
    // 0x22debc: 0xa0802978  sb          $zero, 0x2978($a0)
    ctx->pc = 0x22debcu;
    WRITE8(ADD32(GPR_U32(ctx, 4), 10616), (uint8_t)GPR_U32(ctx, 0));
    // 0x22dec0: 0xa0802979  sb          $zero, 0x2979($a0)
    ctx->pc = 0x22dec0u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 10617), (uint8_t)GPR_U32(ctx, 0));
    // 0x22dec4: 0xa080297a  sb          $zero, 0x297A($a0)
    ctx->pc = 0x22dec4u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 10618), (uint8_t)GPR_U32(ctx, 0));
    // 0x22dec8: 0x1460fff5  bnez        $v1, . + 4 + (-0xB << 2)
    ctx->pc = 0x22DEC8u;
    {
        const bool branch_taken_0x22dec8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x22DECCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22DEC8u;
        // 0x22decc: 0xa080297b  sb          $zero, 0x297B($a0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 4), 10619), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22dec8) {
            ctx->pc = 0x22DEA0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_22dea0;
        }
    }
    ctx->pc = 0x22DED0u;
    // 0x22ded0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x22ded0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_22ded4:
    // 0x22ded4: 0x2052021  addu        $a0, $s0, $a1
    ctx->pc = 0x22ded4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 5)));
    // 0x22ded8: 0xa08032b4  sb          $zero, 0x32B4($a0)
    ctx->pc = 0x22ded8u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 12980), (uint8_t)GPR_U32(ctx, 0));
    // 0x22dedc: 0x24a50008  addiu       $a1, $a1, 0x8
    ctx->pc = 0x22dedcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 8));
    // 0x22dee0: 0xa08032b5  sb          $zero, 0x32B5($a0)
    ctx->pc = 0x22dee0u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 12981), (uint8_t)GPR_U32(ctx, 0));
    // 0x22dee4: 0x28a30a1a  slti        $v1, $a1, 0xA1A
    ctx->pc = 0x22dee4u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)2586) ? 1 : 0);
    // 0x22dee8: 0xa08032b6  sb          $zero, 0x32B6($a0)
    ctx->pc = 0x22dee8u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 12982), (uint8_t)GPR_U32(ctx, 0));
    // 0x22deec: 0xa08032b7  sb          $zero, 0x32B7($a0)
    ctx->pc = 0x22deecu;
    WRITE8(ADD32(GPR_U32(ctx, 4), 12983), (uint8_t)GPR_U32(ctx, 0));
    // 0x22def0: 0xa08032b8  sb          $zero, 0x32B8($a0)
    ctx->pc = 0x22def0u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 12984), (uint8_t)GPR_U32(ctx, 0));
    // 0x22def4: 0xa08032b9  sb          $zero, 0x32B9($a0)
    ctx->pc = 0x22def4u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 12985), (uint8_t)GPR_U32(ctx, 0));
    // 0x22def8: 0xa08032ba  sb          $zero, 0x32BA($a0)
    ctx->pc = 0x22def8u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 12986), (uint8_t)GPR_U32(ctx, 0));
    // 0x22defc: 0x1460fff5  bnez        $v1, . + 4 + (-0xB << 2)
    ctx->pc = 0x22DEFCu;
    {
        const bool branch_taken_0x22defc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x22DF00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22DEFCu;
        // 0x22df00: 0xa08032bb  sb          $zero, 0x32BB($a0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 4), 12987), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22defc) {
            ctx->pc = 0x22DED4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_22ded4;
        }
    }
    ctx->pc = 0x22DF04u;
    // 0x22df04: 0xb02021  addu        $a0, $a1, $s0
    ctx->pc = 0x22df04u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 16)));
    // 0x22df08: 0x24a30001  addiu       $v1, $a1, 0x1
    ctx->pc = 0x22df08u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x22df0c: 0x701821  addu        $v1, $v1, $s0
    ctx->pc = 0x22df0cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x22df10: 0xa08032b4  sb          $zero, 0x32B4($a0)
    ctx->pc = 0x22df10u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 12980), (uint8_t)GPR_U32(ctx, 0));
    // 0x22df14: 0xa06032b4  sb          $zero, 0x32B4($v1)
    ctx->pc = 0x22df14u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 12980), (uint8_t)GPR_U32(ctx, 0));
label_22df18:
    // 0x22df18: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x22df18u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x22df1c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x22df1cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x22df20: 0x3e00008  jr          $ra
    ctx->pc = 0x22DF20u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x22DF24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22DF20u;
        // 0x22df24: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22DF20u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x22DF28u;
    // 0x22df28: 0x0  nop
    ctx->pc = 0x22df28u;
    // NOP
    // 0x22df2c: 0x0  nop
    ctx->pc = 0x22df2cu;
    // NOP
    ctx->pc = 0x22df30u;
}
