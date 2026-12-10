#include <stdexcept>
#include <cstdio>
#include <cstdlib>
#include "ps2_runtime_macros.h"
#include "ps2_runtime.h"
#include <ps2_recompiled_functions.h>
#include <ps2_recompiled_stubs.h>

#include "ps2_syscalls.h"
#include "ps2_stubs.h"

#ifdef PS2_FUNCTION_LOG_TRACKER
#include "ps2_log.h"
#endif

// Function: sub_0024B560
// Address: 0x24b560 - 0x24b640
void sub_0024B560_0x24b560(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0024B560_0x24b560");
#endif

    if (std::getenv("PS2X_LOAD_LOG") != nullptr && ctx->pc == 0x24b560u) {
        static uint64_t s_calls = 0;
        ++s_calls;
        if (s_calls <= 40u || s_calls % 120u == 0u) {
            std::fprintf(stderr,
                         "[sif560] n=%llu cmd=0x%x a1=0x%x a2=0x%x a3=0x%x "
                         "handler=0x%x flag=0x%x gp=0x%x\n",
                         (unsigned long long)s_calls,
                         (unsigned)getRegU32(ctx, 4), (unsigned)getRegU32(ctx, 5),
                         (unsigned)getRegU32(ctx, 6), (unsigned)getRegU32(ctx, 7),
                         (unsigned)FAST_READ32(0x563D68u),
                         (unsigned)FAST_READ32(0x56BEF8u),
                         (unsigned)getRegU32(ctx, 28));
        }
    }

    switch (ctx->pc) {
        case 0x24b560u: goto label_24b560;
        case 0x24b564u: goto label_24b564;
        case 0x24b568u: goto label_24b568;
        case 0x24b56cu: goto label_24b56c;
        case 0x24b570u: goto label_24b570;
        case 0x24b574u: goto label_24b574;
        case 0x24b578u: goto label_24b578;
        case 0x24b57cu: goto label_24b57c;
        case 0x24b580u: goto label_24b580;
        case 0x24b584u: goto label_24b584;
        case 0x24b588u: goto label_24b588;
        case 0x24b58cu: goto label_24b58c;
        case 0x24b590u: goto label_24b590;
        case 0x24b594u: goto label_24b594;
        case 0x24b598u: goto label_24b598;
        case 0x24b59cu: goto label_24b59c;
        case 0x24b5a0u: goto label_24b5a0;
        case 0x24b5a4u: goto label_24b5a4;
        case 0x24b5a8u: goto label_24b5a8;
        case 0x24b5acu: goto label_24b5ac;
        case 0x24b5b0u: goto label_24b5b0;
        case 0x24b5b4u: goto label_24b5b4;
        case 0x24b5b8u: goto label_24b5b8;
        case 0x24b5bcu: goto label_24b5bc;
        case 0x24b5c0u: goto label_24b5c0;
        case 0x24b5c4u: goto label_24b5c4;
        case 0x24b5c8u: goto label_24b5c8;
        case 0x24b5ccu: goto label_24b5cc;
        case 0x24b5d0u: goto label_24b5d0;
        case 0x24b5d4u: goto label_24b5d4;
        case 0x24b5d8u: goto label_24b5d8;
        case 0x24b5dcu: goto label_24b5dc;
        case 0x24b5e0u: goto label_24b5e0;
        case 0x24b5e4u: goto label_24b5e4;
        case 0x24b5e8u: goto label_24b5e8;
        case 0x24b5ecu: goto label_24b5ec;
        case 0x24b5f0u: goto label_24b5f0;
        case 0x24b5f4u: goto label_24b5f4;
        case 0x24b5f8u: goto label_24b5f8;
        case 0x24b5fcu: goto label_24b5fc;
        case 0x24b600u: goto label_24b600;
        case 0x24b604u: goto label_24b604;
        case 0x24b608u: goto label_24b608;
        case 0x24b60cu: goto label_24b60c;
        case 0x24b610u: goto label_24b610;
        case 0x24b614u: goto label_24b614;
        case 0x24b618u: goto label_24b618;
        case 0x24b61cu: goto label_24b61c;
        case 0x24b620u: goto label_24b620;
        case 0x24b624u: goto label_24b624;
        case 0x24b628u: goto label_24b628;
        case 0x24b62cu: goto label_24b62c;
        case 0x24b630u: goto label_24b630;
        case 0x24b634u: goto label_24b634;
        case 0x24b638u: goto label_24b638;
        case 0x24b63cu: goto label_24b63c;
        default: break;
    }

    ctx->pc = 0x24b560u;

label_24b560:
    // 0x24b560: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x24b560u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
label_24b564:
    // 0x24b564: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x24b564u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
label_24b568:
    // 0x24b568: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x24b568u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
label_24b56c:
    // 0x24b56c: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x24b56cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
label_24b570:
    // 0x24b570: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x24b570u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_24b574:
    // 0x24b574: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x24b574u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_24b578:
    // 0x24b578: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x24b578u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_24b57c:
    // 0x24b57c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x24b57cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_24b580:
    // 0x24b580: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x24b580u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_24b584:
    // 0x24b584: 0xc091d60  jal         func_247580
label_24b588:
    if (ctx->pc == 0x24B588u) {
        ctx->pc = 0x24B588u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24B584u;
        // 0x24b588: 0xe0802d  daddu       $s0, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x24B58Cu;
        goto label_24b58c;
    }
    ctx->pc = 0x24B584u;
    SET_GPR_U32(ctx, 31, 0x24B58Cu);
    ctx->pc = 0x24B588u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24B584u;
    // 0x24b588: 0xe0802d  daddu       $s0, $a3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x247580u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x247580u, 0x24B584u, 0x24B58Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24B58Cu;
label_24b58c:
    // 0x24b58c: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x24b58cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_24b590:
    // 0x24b590: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x24b590u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_24b594:
    // 0x24b594: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x24b594u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_24b598:
    // 0x24b598: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x24b598u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_24b59c:
    // 0x24b59c: 0x40f809  jalr        $v0
label_24b5a0:
    if (ctx->pc == 0x24B5A0u) {
        ctx->pc = 0x24B5A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24B59Cu;
        // 0x24b5a0: 0x27889ef8  addiu       $t0, $gp, -0x6108 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 28), 4294942456));
        ctx->in_delay_slot = false;
        ctx->pc = 0x24B5A4u;
        goto label_24b5a4;
    }
    ctx->pc = 0x24B59Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x24B5A4u);
        ctx->pc = 0x24B5A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24B59Cu;
        // 0x24b5a0: 0x27889ef8  addiu       $t0, $gp, -0x6108 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 28), 4294942456));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24B59Cu, 0x24B5A4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x24B5A4u;
label_24b5a4:
    // 0x24b5a4: 0x8f839ef8  lw          $v1, -0x6108($gp)
    ctx->pc = 0x24b5a4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942456)));
    if (std::getenv("PS2X_LOAD_LOG") != nullptr) {
        static uint64_t s_post = 0;
        ++s_post;
        if (s_post <= 40u) {
            std::fprintf(stderr,
                         "[sif560:post] n=%llu cmd=0x%x handler=0x%x handlerRet=0x%x flag=%d\n",
                         (unsigned long long)s_post,
                         (unsigned)GPR_U32(ctx, 19),
                         (unsigned)FAST_READ32(0x563D68u),
                         (unsigned)GPR_U32(ctx, 2),
                         (int)GPR_S32(ctx, 3));
        }
    }
label_24b5a8:
    // 0x24b5a8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x24b5a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_24b5ac:
    // 0x24b5ac: 0x14620003  bne         $v1, $v0, . + 4 + (0x3 << 2)
label_24b5b0:
    if (ctx->pc == 0x24B5B0u) {
        ctx->pc = 0x24B5B4u;
        goto label_24b5b4;
    }
    ctx->pc = 0x24B5ACu;
    {
        const bool branch_taken_0x24b5ac = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x24b5ac) {
            ctx->pc = 0x24B5BCu;
            goto label_24b5bc;
        }
    }
    ctx->pc = 0x24B5B4u;
label_24b5b4:
    if (std::getenv("PS2X_LOAD_LOG") != nullptr) {
        static uint64_t s_early = 0;
        ++s_early;
        if (s_early <= 40u) {
            std::fprintf(stderr, "[sif560:early] n=%llu cmd=0x%x flag=1 -> return 0\n",
                         (unsigned long long)s_early, (unsigned)GPR_U32(ctx, 19));
        }
    }
    // 0x24b5b4: 0x10000019  b           . + 4 + (0x19 << 2)
label_24b5b8:
    if (ctx->pc == 0x24B5B8u) {
        ctx->pc = 0x24B5B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24B5B4u;
        // 0x24b5b8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x24B5BCu;
        goto label_24b5bc;
    }
    ctx->pc = 0x24B5B4u;
    {
        const bool branch_taken_0x24b5b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x24B5B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24B5B4u;
        // 0x24b5b8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24b5b4) {
            ctx->pc = 0x24B61Cu;
            goto label_24b61c;
        }
    }
    ctx->pc = 0x24B5BCu;
label_24b5bc:
    // 0x24b5bc: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x24b5bcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
label_24b5c0:
    // 0x24b5c0: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x24b5c0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
label_24b5c4:
    // 0x24b5c4: 0xac52c084  sw          $s2, -0x3F7C($v0)
    ctx->pc = 0x24b5c4u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4294951044), GPR_U32(ctx, 18));
label_24b5c8:
    // 0x24b5c8: 0x3c040057  lui         $a0, 0x57
    ctx->pc = 0x24b5c8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)87 << 16));
label_24b5cc:
    // 0x24b5cc: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x24b5ccu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
label_24b5d0:
    // 0x24b5d0: 0x3c070057  lui         $a3, 0x57
    ctx->pc = 0x24b5d0u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)87 << 16));
label_24b5d4:
    // 0x24b5d4: 0xac51c088  sw          $s1, -0x3F78($v0)
    ctx->pc = 0x24b5d4u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4294951048), GPR_U32(ctx, 17));
label_24b5d8:
    // 0x24b5d8: 0x24080010  addiu       $t0, $zero, 0x10
    ctx->pc = 0x24b5d8u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
label_24b5dc:
    // 0x24b5dc: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x24b5dcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
label_24b5e0:
    // 0x24b5e0: 0x3c090057  lui         $t1, 0x57
    ctx->pc = 0x24b5e0u;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)87 << 16));
label_24b5e4:
    // 0x24b5e4: 0xac50c08c  sw          $s0, -0x3F74($v0)
    ctx->pc = 0x24b5e4u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4294951052), GPR_U32(ctx, 16));
label_24b5e8:
    // 0x24b5e8: 0x2484c090  addiu       $a0, $a0, -0x3F70
    ctx->pc = 0x24b5e8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294951056));
label_24b5ec:
    // 0x24b5ec: 0x3c020020  lui         $v0, 0x20
    ctx->pc = 0x24b5ecu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32 << 16));
label_24b5f0:
    // 0x24b5f0: 0xac73c080  sw          $s3, -0x3F80($v1)
    ctx->pc = 0x24b5f0u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 4294951040), GPR_U32(ctx, 19));
label_24b5f4:
    // 0x24b5f4: 0x2622825  or          $a1, $s3, $v0
    ctx->pc = 0x24b5f4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 19) | GPR_U64(ctx, 2));
label_24b5f8:
    // 0x24b5f8: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x24b5f8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_24b5fc:
    // 0x24b5fc: 0x24e7c080  addiu       $a3, $a3, -0x3F80
    ctx->pc = 0x24b5fcu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294951040));
label_24b600:
    // 0x24b600: 0x2529c040  addiu       $t1, $t1, -0x3FC0
    ctx->pc = 0x24b600u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 4294950976));
label_24b604:
    // 0x24b604: 0x100502d  daddu       $t2, $t0, $zero
    ctx->pc = 0x24b604u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
label_24b608:
    // 0x24b608: 0x582d  daddu       $t3, $zero, $zero
    ctx->pc = 0x24b608u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_24b60c:
    if (std::getenv("PS2X_LOAD_LOG") != nullptr) {
        static uint64_t s_rpc = 0;
        ++s_rpc;
        if (s_rpc <= 40u) {
            std::fprintf(stderr,
                         "[sif560:rpc] n=%llu cmd=0x%x client=0x%x rpc=0x%x mode=0x%x "
                         "send=0x%x sendSize=0x%x recv=0x%x recvSize=0x%x "
                         "pkt=[0x%x,0x%x,0x%x,0x%x]\n",
                         (unsigned long long)s_rpc, (unsigned)GPR_U32(ctx, 19),
                         (unsigned)GPR_U32(ctx, 4), (unsigned)GPR_U32(ctx, 5),
                         (unsigned)GPR_U32(ctx, 6), (unsigned)GPR_U32(ctx, 7),
                         (unsigned)GPR_U32(ctx, 8), (unsigned)GPR_U32(ctx, 9),
                         (unsigned)GPR_U32(ctx, 10),
                         (unsigned)FAST_READ32(0x56C080u),
                         (unsigned)FAST_READ32(0x56C084u),
                         (unsigned)FAST_READ32(0x56C088u),
                         (unsigned)FAST_READ32(0x56C08Cu));
        }
    }
    // 0x24b60c: 0xc0424aa  jal         func_1092A8
label_24b610:
    if (ctx->pc == 0x24B610u) {
        ctx->pc = 0x24B610u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24B60Cu;
        // 0x24b610: 0xffa00000  sd          $zero, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x24B614u;
        goto label_24b614;
    }
    ctx->pc = 0x24B60Cu;
    SET_GPR_U32(ctx, 31, 0x24B614u);
    ctx->pc = 0x24B610u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24B60Cu;
    // 0x24b610: 0xffa00000  sd          $zero, 0x0($sp) (Delay Slot)
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1092A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1092A8u, 0x24B60Cu, 0x24B614u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24B614u;
label_24b614:
    if (std::getenv("PS2X_LOAD_LOG") != nullptr) {
        static uint64_t s_ret = 0;
        ++s_ret;
        if (s_ret <= 40u) {
            std::fprintf(stderr,
                         "[sif560:ret] n=%llu v0=0x%x recv=[0x%x,0x%x,0x%x,0x%x]\n",
                         (unsigned long long)s_ret, (unsigned)GPR_U32(ctx, 2),
                         (unsigned)FAST_READ32(0x56C040u),
                         (unsigned)FAST_READ32(0x56C044u),
                         (unsigned)FAST_READ32(0x56C048u),
                         (unsigned)FAST_READ32(0x56C04Cu));
        }
    }
    // 0x24b614: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x24b614u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
label_24b618:
    // 0x24b618: 0x8c42c040  lw          $v0, -0x3FC0($v0)
    ctx->pc = 0x24b618u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294950976)));
label_24b61c:
    // 0x24b61c: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x24b61cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
label_24b620:
    // 0x24b620: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x24b620u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_24b624:
    // 0x24b624: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x24b624u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_24b628:
    // 0x24b628: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x24b628u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_24b62c:
    // 0x24b62c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x24b62cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_24b630:
    // 0x24b630: 0x3e00008  jr          $ra
label_24b634:
    if (ctx->pc == 0x24B634u) {
        ctx->pc = 0x24B634u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24B630u;
        // 0x24b634: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = 0x24B638u;
        goto label_24b638;
    }
    ctx->pc = 0x24B630u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x24B634u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24B630u;
        // 0x24b634: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24B630u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x24B638u;
label_24b638:
    // 0x24b638: 0x0  nop
    ctx->pc = 0x24b638u;
    // NOP
label_24b63c:
    // 0x24b63c: 0x0  nop
    ctx->pc = 0x24b63cu;
    // NOP
    ctx->pc = 0x24b640u;
}
