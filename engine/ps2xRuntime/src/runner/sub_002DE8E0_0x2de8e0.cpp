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

// Function: sub_002DE8E0
// Address: 0x2de8e0 - 0x2dec50
void sub_002DE8E0_0x2de8e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002DE8E0_0x2de8e0");
#endif

    switch (ctx->pc) {
        case 0x2de90cu: goto label_2de90c;
        case 0x2de91cu: goto label_2de91c;
        case 0x2de96cu: goto label_2de96c;
        case 0x2de974u: goto label_2de974;
        case 0x2de97cu: goto label_2de97c;
        case 0x2de988u: goto label_2de988;
        case 0x2de9fcu: goto label_2de9fc;
        case 0x2dea04u: goto label_2dea04;
        case 0x2dea10u: goto label_2dea10;
        case 0x2dea2cu: goto label_2dea2c;
        case 0x2dea50u: goto label_2dea50;
        case 0x2dea9cu: goto label_2dea9c;
        case 0x2deaa8u: goto label_2deaa8;
        case 0x2deadcu: goto label_2deadc;
        case 0x2deb74u: goto label_2deb74;
        case 0x2deb88u: goto label_2deb88;
        case 0x2deb94u: goto label_2deb94;
        case 0x2deb9cu: goto label_2deb9c;
        case 0x2debb0u: goto label_2debb0;
        case 0x2debc0u: goto label_2debc0;
        case 0x2debe4u: goto label_2debe4;
        case 0x2debecu: goto label_2debec;
        case 0x2debfcu: goto label_2debfc;
        case 0x2dec08u: goto label_2dec08;
        case 0x2dec14u: goto label_2dec14;
        default: break;
    }

    ctx->pc = 0x2de8e0u;

    // 0x2de8e0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x2de8e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x2de8e4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2de8e4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x2de8e8: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2de8e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2de8ec: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x2de8ecu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2de8f0: 0x12000025  beqz        $s0, . + 4 + (0x25 << 2)
    ctx->pc = 0x2DE8F0u;
    {
        const bool branch_taken_0x2de8f0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x2de8f0) {
            ctx->pc = 0x2DE988u;
            goto label_2de988;
        }
    }
    ctx->pc = 0x2DE8F8u;
    // 0x2de8f8: 0x28a10008  slti        $at, $a1, 0x8
    ctx->pc = 0x2de8f8u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)8) ? 1 : 0);
    // 0x2de8fc: 0x14200003  bnez        $at, . + 4 + (0x3 << 2)
    ctx->pc = 0x2DE8FCu;
    {
        const bool branch_taken_0x2de8fc = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x2de8fc) {
            ctx->pc = 0x2DE90Cu;
            goto label_2de90c;
        }
    }
    ctx->pc = 0x2DE904u;
    // 0x2de904: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x2DE904u;
    {
        const bool branch_taken_0x2de904 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DE908u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DE904u;
        // 0x2de908: 0x24050007  addiu       $a1, $zero, 0x7 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2de904) {
            ctx->pc = 0x2DE91Cu;
            goto label_2de91c;
        }
    }
    ctx->pc = 0x2DE90Cu;
label_2de90c:
    // 0x2de90c: 0x4a10003  bgez        $a1, . + 4 + (0x3 << 2)
    ctx->pc = 0x2DE90Cu;
    {
        const bool branch_taken_0x2de90c = (GPR_S64(ctx, 5) >= 0);
        if (branch_taken_0x2de90c) {
            ctx->pc = 0x2DE91Cu;
            goto label_2de91c;
        }
    }
    ctx->pc = 0x2DE914u;
    // 0x2de914: 0x10000001  b           . + 4 + (0x1 << 2)
    ctx->pc = 0x2DE914u;
    {
        const bool branch_taken_0x2de914 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DE918u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DE914u;
        // 0x2de918: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2de914) {
            ctx->pc = 0x2DE91Cu;
            goto label_2de91c;
        }
    }
    ctx->pc = 0x2DE91Cu;
label_2de91c:
    // 0x2de91c: 0x82020008  lb          $v0, 0x8($s0)
    ctx->pc = 0x2de91cu;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x2de920: 0x518c0  sll         $v1, $a1, 3
    ctx->pc = 0x2de920u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
    // 0x2de924: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x2de924u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x2de928: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x2de928u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x2de92c: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x2de92cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x2de930: 0x4410004  bgez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x2DE930u;
    {
        const bool branch_taken_0x2de930 = (GPR_S64(ctx, 2) >= 0);
        ctx->pc = 0x2DE934u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DE930u;
        // 0x2de934: 0x30430001  andi        $v1, $v0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2de930) {
            ctx->pc = 0x2DE944u;
            goto label_2de944;
        }
    }
    ctx->pc = 0x2DE938u;
    // 0x2de938: 0x10600002  beqz        $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x2DE938u;
    {
        const bool branch_taken_0x2de938 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x2de938) {
            ctx->pc = 0x2DE944u;
            goto label_2de944;
        }
    }
    ctx->pc = 0x2DE940u;
    // 0x2de940: 0x2463fffe  addiu       $v1, $v1, -0x2
    ctx->pc = 0x2de940u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967294));
label_2de944:
    // 0x2de944: 0x31140  sll         $v0, $v1, 5
    ctx->pc = 0x2de944u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 5));
    // 0x2de948: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x2de948u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2de94c: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x2de94cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2de950: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x2de950u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x2de954: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x2de954u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x2de958: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x2de958u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x2de95c: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x2de95cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x2de960: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x2de960u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x2de964: 0xc0b6ebc  jal         func_2DBAF0
    ctx->pc = 0x2DE964u;
    SET_GPR_U32(ctx, 31, 0x2DE96Cu);
    ctx->pc = 0x2DE968u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DE964u;
    // 0x2de968: 0x244400fc  addiu       $a0, $v0, 0xFC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 252));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2DBAF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2DBAF0u, 0x2DE964u, 0x2DE96Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DE96Cu;
label_2de96c:
    // 0x2de96c: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2DE96Cu;
    {
        const bool branch_taken_0x2de96c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2de96c) {
            ctx->pc = 0x2DE97Cu;
            goto label_2de97c;
        }
    }
    ctx->pc = 0x2DE974u;
label_2de974:
    // 0x2de974: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x2DE974u;
    {
        const bool branch_taken_0x2de974 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DE978u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DE974u;
        // 0x2de978: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2de974) {
            ctx->pc = 0x2DE98Cu;
            goto label_2de98c;
        }
    }
    ctx->pc = 0x2DE97Cu;
label_2de97c:
    // 0x2de97c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x2de97cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2de980: 0x1000fffc  b           . + 4 + (-0x4 << 2)
    ctx->pc = 0x2DE980u;
    {
        const bool branch_taken_0x2de980 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DE984u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DE980u;
        // 0x2de984: 0xa2030001  sb          $v1, 0x1($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 1), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2de980) {
            ctx->pc = 0x2DE974u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2de974;
        }
    }
    ctx->pc = 0x2DE988u;
label_2de988:
    // 0x2de988: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2de988u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_2de98c:
    // 0x2de98c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2de98cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2de990: 0x3e00008  jr          $ra
    ctx->pc = 0x2DE990u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2DE994u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DE990u;
        // 0x2de994: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2DE990u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2DE998u;
    // 0x2de998: 0x0  nop
    ctx->pc = 0x2de998u;
    // NOP
    // 0x2de99c: 0x0  nop
    ctx->pc = 0x2de99cu;
    // NOP
    // 0x2de9a0: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x2de9a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x2de9a4: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x2de9a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x2de9a8: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x2de9a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x2de9ac: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x2de9acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x2de9b0: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x2de9b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x2de9b4: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2de9b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2de9b8: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2de9b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2de9bc: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x2de9bcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2de9c0: 0x1220001b  beqz        $s1, . + 4 + (0x1B << 2)
    ctx->pc = 0x2DE9C0u;
    {
        const bool branch_taken_0x2de9c0 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DE9C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DE9C0u;
        // 0x2de9c4: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2de9c0) {
            ctx->pc = 0x2DEA30u;
            goto label_2dea30;
        }
    }
    ctx->pc = 0x2DE9C8u;
    // 0x2de9c8: 0x82240008  lb          $a0, 0x8($s1)
    ctx->pc = 0x2de9c8u;
    SET_GPR_S32(ctx, 4, (int8_t)READ8(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x2de9cc: 0x41940  sll         $v1, $a0, 5
    ctx->pc = 0x2de9ccu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 5));
    // 0x2de9d0: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x2de9d0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x2de9d4: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x2de9d4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x2de9d8: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x2de9d8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x2de9dc: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x2de9dcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x2de9e0: 0x2231821  addu        $v1, $s1, $v1
    ctx->pc = 0x2de9e0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 3)));
    // 0x2de9e4: 0x247200b4  addiu       $s2, $v1, 0xB4
    ctx->pc = 0x2de9e4u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 3), 180));
    // 0x2de9e8: 0x90630547  lbu         $v1, 0x547($v1)
    ctx->pc = 0x2de9e8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 1351)));
    // 0x2de9ec: 0x14600003  bnez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x2DE9ECu;
    {
        const bool branch_taken_0x2de9ec = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x2de9ec) {
            ctx->pc = 0x2DE9FCu;
            goto label_2de9fc;
        }
    }
    ctx->pc = 0x2DE9F4u;
    // 0x2de9f4: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x2DE9F4u;
    {
        const bool branch_taken_0x2de9f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DE9F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DE9F4u;
        // 0x2de9f8: 0xdfbf0050  ld          $ra, 0x50($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2de9f4) {
            ctx->pc = 0x2DEA34u;
            goto label_2dea34;
        }
    }
    ctx->pc = 0x2DE9FCu;
label_2de9fc:
    // 0x2de9fc: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x2de9fcu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2dea00: 0x240982d  daddu       $s3, $s2, $zero
    ctx->pc = 0x2dea00u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_2dea04:
    // 0x2dea04: 0x8e640464  lw          $a0, 0x464($s3)
    ctx->pc = 0x2dea04u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 1124)));
    // 0x2dea08: 0xc0797b8  jal         func_1E5EE0
    ctx->pc = 0x2DEA08u;
    SET_GPR_U32(ctx, 31, 0x2DEA10u);
    ctx->pc = 0x2DEA0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DEA08u;
    // 0x2dea0c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E5EE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E5EE0u, 0x2DEA08u, 0x2DEA10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DEA10u;
label_2dea10:
    // 0x2dea10: 0x26940001  addiu       $s4, $s4, 0x1
    ctx->pc = 0x2dea10u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
    // 0x2dea14: 0x2a820002  slti        $v0, $s4, 0x2
    ctx->pc = 0x2dea14u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 20) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x2dea18: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x2DEA18u;
    {
        const bool branch_taken_0x2dea18 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2DEA1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DEA18u;
        // 0x2dea1c: 0x26730004  addiu       $s3, $s3, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2dea18) {
            ctx->pc = 0x2DEA04u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2dea04;
        }
    }
    ctx->pc = 0x2DEA20u;
    // 0x2dea20: 0x2644046c  addiu       $a0, $s2, 0x46C
    ctx->pc = 0x2dea20u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 1132));
    // 0x2dea24: 0xc0b3018  jal         func_2CC060
    ctx->pc = 0x2DEA24u;
    SET_GPR_U32(ctx, 31, 0x2DEA2Cu);
    ctx->pc = 0x2DEA28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DEA24u;
    // 0x2dea28: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2CC060u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2CC060u, 0x2DEA24u, 0x2DEA2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DEA2Cu;
label_2dea2c:
    // 0x2dea2c: 0xa2300005  sb          $s0, 0x5($s1)
    ctx->pc = 0x2dea2cu;
    WRITE8(ADD32(GPR_U32(ctx, 17), 5), (uint8_t)GPR_U32(ctx, 16));
label_2dea30:
    // 0x2dea30: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x2dea30u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
label_2dea34:
    // 0x2dea34: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x2dea34u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x2dea38: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x2dea38u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2dea3c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x2dea3cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2dea40: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2dea40u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2dea44: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2dea44u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2dea48: 0x3e00008  jr          $ra
    ctx->pc = 0x2DEA48u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2DEA4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DEA48u;
        // 0x2dea4c: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2DEA48u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2DEA50u;
label_2dea50:
    // 0x2dea50: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x2dea50u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x2dea54: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x2dea54u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x2dea58: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x2dea58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x2dea5c: 0xe7b40000  swc1        $f20, 0x0($sp)
    ctx->pc = 0x2dea5cu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x2dea60: 0x1080001f  beqz        $a0, . + 4 + (0x1F << 2)
    ctx->pc = 0x2DEA60u;
    {
        const bool branch_taken_0x2dea60 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DEA64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DEA60u;
        // 0x2dea64: 0x46006506  mov.s       $f20, $f12 (Delay Slot)
        ctx->f[20] = FPU_MOV_S(ctx->f[12]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2dea60) {
            ctx->pc = 0x2DEAE0u;
            goto label_2deae0;
        }
    }
    ctx->pc = 0x2DEA68u;
    // 0x2dea68: 0x80850008  lb          $a1, 0x8($a0)
    ctx->pc = 0x2dea68u;
    SET_GPR_S32(ctx, 5, (int8_t)READ8(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x2dea6c: 0x51940  sll         $v1, $a1, 5
    ctx->pc = 0x2dea6cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 5));
    // 0x2dea70: 0x652821  addu        $a1, $v1, $a1
    ctx->pc = 0x2dea70u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x2dea74: 0x518c0  sll         $v1, $a1, 3
    ctx->pc = 0x2dea74u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
    // 0x2dea78: 0xa31821  addu        $v1, $a1, $v1
    ctx->pc = 0x2dea78u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    // 0x2dea7c: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x2dea7cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x2dea80: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x2dea80u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x2dea84: 0x247000b4  addiu       $s0, $v1, 0xB4
    ctx->pc = 0x2dea84u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 3), 180));
    // 0x2dea88: 0x90630547  lbu         $v1, 0x547($v1)
    ctx->pc = 0x2dea88u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 1351)));
    // 0x2dea8c: 0x14600003  bnez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x2DEA8Cu;
    {
        const bool branch_taken_0x2dea8c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x2dea8c) {
            ctx->pc = 0x2DEA9Cu;
            goto label_2dea9c;
        }
    }
    ctx->pc = 0x2DEA94u;
    // 0x2dea94: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x2DEA94u;
    {
        const bool branch_taken_0x2dea94 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DEA98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DEA94u;
        // 0x2dea98: 0xdfbf0020  ld          $ra, 0x20($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2dea94) {
            ctx->pc = 0x2DEAE4u;
            goto label_2deae4;
        }
    }
    ctx->pc = 0x2DEA9Cu;
label_2dea9c:
    // 0x2dea9c: 0x8e040464  lw          $a0, 0x464($s0)
    ctx->pc = 0x2dea9cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 1124)));
    // 0x2deaa0: 0xc0792e0  jal         func_1E4B80
    ctx->pc = 0x2DEAA0u;
    SET_GPR_U32(ctx, 31, 0x2DEAA8u);
    ctx->pc = 0x2DEAA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DEAA0u;
    // 0x2deaa4: 0x27a50040  addiu       $a1, $sp, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E4B80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E4B80u, 0x2DEAA0u, 0x2DEAA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DEAA8u;
label_2deaa8:
    // 0x2deaa8: 0xc7a10050  lwc1        $f1, 0x50($sp)
    ctx->pc = 0x2deaa8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 80)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x2deaac: 0x3c024000  lui         $v0, 0x4000
    ctx->pc = 0x2deaacu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16384 << 16));
    // 0x2deab0: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x2deab0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2deab4: 0xafa00030  sw          $zero, 0x30($sp)
    ctx->pc = 0x2deab4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 0));
    // 0x2deab8: 0xafa00034  sw          $zero, 0x34($sp)
    ctx->pc = 0x2deab8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 52), GPR_U32(ctx, 0));
    // 0x2deabc: 0x3c024100  lui         $v0, 0x4100
    ctx->pc = 0x2deabcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16640 << 16));
    // 0x2deac0: 0xafa2003c  sw          $v0, 0x3C($sp)
    ctx->pc = 0x2deac0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 60), GPR_U32(ctx, 2));
    // 0x2deac4: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x2deac4u;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x2deac8: 0x46140002  mul.s       $f0, $f0, $f20
    ctx->pc = 0x2deac8u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[20]);
    // 0x2deacc: 0xe7a00038  swc1        $f0, 0x38($sp)
    ctx->pc = 0x2deaccu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 56), bits); }
    // 0x2dead0: 0x8e040468  lw          $a0, 0x468($s0)
    ctx->pc = 0x2dead0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 1128)));
    // 0x2dead4: 0xc079654  jal         func_1E5950
    ctx->pc = 0x2DEAD4u;
    SET_GPR_U32(ctx, 31, 0x2DEADCu);
    ctx->pc = 0x2DEAD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DEAD4u;
    // 0x2dead8: 0x27a50030  addiu       $a1, $sp, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E5950u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E5950u, 0x2DEAD4u, 0x2DEADCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DEADCu;
label_2deadc:
    // 0x2deadc: 0xe6140460  swc1        $f20, 0x460($s0)
    ctx->pc = 0x2deadcu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 1120), bits); }
label_2deae0:
    // 0x2deae0: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x2deae0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_2deae4:
    // 0x2deae4: 0xc7b40000  lwc1        $f20, 0x0($sp)
    ctx->pc = 0x2deae4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x2deae8: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x2deae8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2deaec: 0x3e00008  jr          $ra
    ctx->pc = 0x2DEAECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2DEAF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DEAECu;
        // 0x2deaf0: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2DEAECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2DEAF4u;
    // 0x2deaf4: 0x0  nop
    ctx->pc = 0x2deaf4u;
    // NOP
    // 0x2deaf8: 0x0  nop
    ctx->pc = 0x2deaf8u;
    // NOP
    // 0x2deafc: 0x0  nop
    ctx->pc = 0x2deafcu;
    // NOP
    // 0x2deb00: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x2deb00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x2deb04: 0xffbf0060  sd          $ra, 0x60($sp)
    ctx->pc = 0x2deb04u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 31));
    // 0x2deb08: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x2deb08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x2deb0c: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x2deb0cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x2deb10: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x2deb10u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2deb14: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x2deb14u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x2deb18: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x2deb18u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x2deb1c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2deb1cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2deb20: 0x12a0003f  beqz        $s5, . + 4 + (0x3F << 2)
    ctx->pc = 0x2DEB20u;
    {
        const bool branch_taken_0x2deb20 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DEB24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DEB20u;
        // 0x2deb24: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
        WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2deb20) {
            ctx->pc = 0x2DEC20u;
            goto label_2dec20;
        }
    }
    ctx->pc = 0x2DEB28u;
    // 0x2deb28: 0x82a30008  lb          $v1, 0x8($s5)
    ctx->pc = 0x2deb28u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 21), 8)));
    // 0x2deb2c: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x2deb2cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x2deb30: 0x4610004  bgez        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x2DEB30u;
    {
        const bool branch_taken_0x2deb30 = (GPR_S64(ctx, 3) >= 0);
        ctx->pc = 0x2DEB34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DEB30u;
        // 0x2deb34: 0x30640001  andi        $a0, $v1, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2deb30) {
            ctx->pc = 0x2DEB44u;
            goto label_2deb44;
        }
    }
    ctx->pc = 0x2DEB38u;
    // 0x2deb38: 0x10800002  beqz        $a0, . + 4 + (0x2 << 2)
    ctx->pc = 0x2DEB38u;
    {
        const bool branch_taken_0x2deb38 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x2deb38) {
            ctx->pc = 0x2DEB44u;
            goto label_2deb44;
        }
    }
    ctx->pc = 0x2DEB40u;
    // 0x2deb40: 0x2484fffe  addiu       $a0, $a0, -0x2
    ctx->pc = 0x2deb40u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967294));
label_2deb44:
    // 0x2deb44: 0x41940  sll         $v1, $a0, 5
    ctx->pc = 0x2deb44u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 5));
    // 0x2deb48: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x2deb48u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x2deb4c: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x2deb4cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x2deb50: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x2deb50u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x2deb54: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x2deb54u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x2deb58: 0x2a31821  addu        $v1, $s5, $v1
    ctx->pc = 0x2deb58u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 3)));
    // 0x2deb5c: 0x247400b4  addiu       $s4, $v1, 0xB4
    ctx->pc = 0x2deb5cu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 3), 180));
    // 0x2deb60: 0x90630547  lbu         $v1, 0x547($v1)
    ctx->pc = 0x2deb60u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 1351)));
    // 0x2deb64: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x2DEB64u;
    {
        const bool branch_taken_0x2deb64 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x2deb64) {
            ctx->pc = 0x2DEB74u;
            goto label_2deb74;
        }
    }
    ctx->pc = 0x2DEB6Cu;
    // 0x2deb6c: 0x1000002c  b           . + 4 + (0x2C << 2)
    ctx->pc = 0x2DEB6Cu;
    {
        const bool branch_taken_0x2deb6c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2deb6c) {
            ctx->pc = 0x2DEC20u;
            goto label_2dec20;
        }
    }
    ctx->pc = 0x2DEB74u;
label_2deb74:
    // 0x2deb74: 0x8ea700a4  lw          $a3, 0xA4($s5)
    ctx->pc = 0x2deb74u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 164)));
    // 0x2deb78: 0x2684046c  addiu       $a0, $s4, 0x46C
    ctx->pc = 0x2deb78u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), 1132));
    // 0x2deb7c: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x2deb7cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2deb80: 0xc0b3048  jal         func_2CC120
    ctx->pc = 0x2DEB80u;
    SET_GPR_U32(ctx, 31, 0x2DEB88u);
    ctx->pc = 0x2DEB84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DEB80u;
    // 0x2deb84: 0x24060017  addiu       $a2, $zero, 0x17 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2CC120u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2CC120u, 0x2DEB80u, 0x2DEB88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DEB88u;
label_2deb88:
    // 0x2deb88: 0x2684046c  addiu       $a0, $s4, 0x46C
    ctx->pc = 0x2deb88u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), 1132));
    // 0x2deb8c: 0xc0b3018  jal         func_2CC060
    ctx->pc = 0x2DEB8Cu;
    SET_GPR_U32(ctx, 31, 0x2DEB94u);
    ctx->pc = 0x2DEB90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DEB8Cu;
    // 0x2deb90: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2CC060u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2CC060u, 0x2DEB8Cu, 0x2DEB94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DEB94u;
label_2deb94:
    // 0x2deb94: 0xc0774bc  jal         func_1DD2F0
    ctx->pc = 0x2DEB94u;
    SET_GPR_U32(ctx, 31, 0x2DEB9Cu);
    ctx->pc = 0x2DEB98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DEB94u;
    // 0x2deb98: 0x24044e20  addiu       $a0, $zero, 0x4E20 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 20000));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DD2F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DD2F0u, 0x2DEB94u, 0x2DEB9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DEB9Cu;
label_2deb9c:
    // 0x2deb9c: 0x3c100039  lui         $s0, 0x39
    ctx->pc = 0x2deb9cu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)57 << 16));
    // 0x2deba0: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x2deba0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2deba4: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x2deba4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2deba8: 0x280882d  daddu       $s1, $s4, $zero
    ctx->pc = 0x2deba8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2debac: 0x26106160  addiu       $s0, $s0, 0x6160
    ctx->pc = 0x2debacu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 24928));
label_2debb0:
    // 0x2debb0: 0x8e230464  lw          $v1, 0x464($s1)
    ctx->pc = 0x2debb0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 1124)));
    // 0x2debb4: 0x1060000b  beqz        $v1, . + 4 + (0xB << 2)
    ctx->pc = 0x2DEBB4u;
    {
        const bool branch_taken_0x2debb4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x2debb4) {
            ctx->pc = 0x2DEBE4u;
            goto label_2debe4;
        }
    }
    ctx->pc = 0x2DEBBCu;
    // 0x2debbc: 0x0  nop
    ctx->pc = 0x2debbcu;
    // NOP
label_2debc0:
    // 0x2debc0: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x2debc0u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x2debc4: 0x2a430002  slti        $v1, $s2, 0x2
    ctx->pc = 0x2debc4u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x2debc8: 0x26310004  addiu       $s1, $s1, 0x4
    ctx->pc = 0x2debc8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
    // 0x2debcc: 0x1460fff8  bnez        $v1, . + 4 + (-0x8 << 2)
    ctx->pc = 0x2DEBCCu;
    {
        const bool branch_taken_0x2debcc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x2DEBD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DEBCCu;
        // 0x2debd0: 0x26100008  addiu       $s0, $s0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2debcc) {
            ctx->pc = 0x2DEBB0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2debb0;
        }
    }
    ctx->pc = 0x2DEBD4u;
    // 0x2debd4: 0xae800460  sw          $zero, 0x460($s4)
    ctx->pc = 0x2debd4u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 1120), GPR_U32(ctx, 0));
    // 0x2debd8: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x2debd8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2debdc: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x2DEBDCu;
    {
        const bool branch_taken_0x2debdc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DEBE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DEBDCu;
        // 0x2debe0: 0xa2830493  sb          $v1, 0x493($s4) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 20), 1171), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2debdc) {
            ctx->pc = 0x2DEC20u;
            goto label_2dec20;
        }
    }
    ctx->pc = 0x2DEBE4u;
label_2debe4:
    // 0x2debe4: 0xc07a2b0  jal         func_1E8AC0
    ctx->pc = 0x2DEBE4u;
    SET_GPR_U32(ctx, 31, 0x2DEBECu);
    ctx->pc = 0x2DEBE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DEBE4u;
    // 0x2debe8: 0x8ea400b0  lw          $a0, 0xB0($s5) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 176)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E8AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E8AC0u, 0x2DEBE4u, 0x2DEBECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DEBECu;
label_2debec:
    // 0x2debec: 0xae220464  sw          $v0, 0x464($s1)
    ctx->pc = 0x2debecu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 1124), GPR_U32(ctx, 2));
    // 0x2debf0: 0x8e240464  lw          $a0, 0x464($s1)
    ctx->pc = 0x2debf0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 1124)));
    // 0x2debf4: 0xc0797b8  jal         func_1E5EE0
    ctx->pc = 0x2DEBF4u;
    SET_GPR_U32(ctx, 31, 0x2DEBFCu);
    ctx->pc = 0x2DEBF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DEBF4u;
    // 0x2debf8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E5EE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E5EE0u, 0x2DEBF4u, 0x2DEBFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DEBFCu;
label_2debfc:
    // 0x2debfc: 0x8e240464  lw          $a0, 0x464($s1)
    ctx->pc = 0x2debfcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 1124)));
    // 0x2dec00: 0xc079428  jal         func_1E50A0
    ctx->pc = 0x2DEC00u;
    SET_GPR_U32(ctx, 31, 0x2DEC08u);
    ctx->pc = 0x2DEC04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DEC00u;
    // 0x2dec04: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E50A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E50A0u, 0x2DEC00u, 0x2DEC08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DEC08u;
label_2dec08:
    // 0x2dec08: 0x8e240464  lw          $a0, 0x464($s1)
    ctx->pc = 0x2dec08u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 1124)));
    // 0x2dec0c: 0xc079304  jal         func_1E4C10
    ctx->pc = 0x2DEC0Cu;
    SET_GPR_U32(ctx, 31, 0x2DEC14u);
    ctx->pc = 0x2DEC10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DEC0Cu;
    // 0x2dec10: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E4C10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E4C10u, 0x2DEC0Cu, 0x2DEC14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DEC14u;
label_2dec14:
    // 0x2dec14: 0x1000ffea  b           . + 4 + (-0x16 << 2)
    ctx->pc = 0x2DEC14u;
    {
        const bool branch_taken_0x2dec14 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2dec14) {
            ctx->pc = 0x2DEBC0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2debc0;
        }
    }
    ctx->pc = 0x2DEC1Cu;
    // 0x2dec1c: 0x0  nop
    ctx->pc = 0x2dec1cu;
    // NOP
label_2dec20:
    // 0x2dec20: 0xdfbf0060  ld          $ra, 0x60($sp)
    ctx->pc = 0x2dec20u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x2dec24: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x2dec24u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x2dec28: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x2dec28u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x2dec2c: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x2dec2cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2dec30: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x2dec30u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2dec34: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2dec34u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2dec38: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2dec38u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2dec3c: 0x3e00008  jr          $ra
    ctx->pc = 0x2DEC3Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2DEC40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DEC3Cu;
        // 0x2dec40: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2DEC3Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2DEC44u;
    // 0x2dec44: 0x0  nop
    ctx->pc = 0x2dec44u;
    // NOP
    // 0x2dec48: 0x0  nop
    ctx->pc = 0x2dec48u;
    // NOP
    // 0x2dec4c: 0x0  nop
    ctx->pc = 0x2dec4cu;
    // NOP
    ctx->pc = 0x2dec50u;
}
