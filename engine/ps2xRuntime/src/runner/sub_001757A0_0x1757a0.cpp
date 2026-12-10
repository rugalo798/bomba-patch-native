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

// Function: sub_001757A0
// Address: 0x1757a0 - 0x175a60
void sub_001757A0_0x1757a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001757A0_0x1757a0");
#endif
    if (std::getenv("PS2X_JOB_LOG") != nullptr) {
        static uint32_t s_calls = 0;
        const uint32_t call = ++s_calls;
        if (true) {
            std::fprintf(stderr, "[job] 1757a0 call=%u boot=0x%x sub=0x%x f4=%u f5=%u\n",
                         call, (unsigned)FAST_READ32(0x4F0A50u),
                         (unsigned)FAST_READ32(0x4F0A58u),
                         (unsigned)FAST_READ8(0x3D72A4u),
                         (unsigned)FAST_READ8(0x3D72A5u));
        }
    }

    switch (ctx->pc) {
        case 0x17588cu: goto label_17588c;
        case 0x175894u: goto label_175894;
        case 0x1758c4u: goto label_1758c4;
        case 0x1758ccu: goto label_1758cc;
        case 0x1758d4u: goto label_1758d4;
        case 0x175908u: goto label_175908;
        case 0x175910u: goto label_175910;
        case 0x175918u: goto label_175918;
        case 0x175920u: goto label_175920;
        case 0x175928u: goto label_175928;
        case 0x175930u: goto label_175930;
        case 0x175938u: goto label_175938;
        case 0x175940u: goto label_175940;
        case 0x175948u: goto label_175948;
        case 0x175950u: goto label_175950;
        case 0x175958u: goto label_175958;
        case 0x175960u: goto label_175960;
        case 0x175968u: goto label_175968;
        case 0x175970u: goto label_175970;
        case 0x175978u: goto label_175978;
        case 0x175980u: goto label_175980;
        case 0x175988u: goto label_175988;
        case 0x175990u: goto label_175990;
        case 0x175998u: goto label_175998;
        case 0x1759a0u: goto label_1759a0;
        case 0x1759a8u: goto label_1759a8;
        case 0x1759b0u: goto label_1759b0;
        case 0x1759b8u: goto label_1759b8;
        case 0x1759c0u: goto label_1759c0;
        case 0x1759c8u: goto label_1759c8;
        case 0x1759d0u: goto label_1759d0;
        case 0x1759d8u: goto label_1759d8;
        case 0x1759e0u: goto label_1759e0;
        case 0x1759e8u: goto label_1759e8;
        case 0x1759f0u: goto label_1759f0;
        case 0x175a14u: goto label_175a14;
        default: break;
    }

    ctx->pc = 0x1757a0u;

    // 0x1757a0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1757a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1757a4: 0x3c03004f  lui         $v1, 0x4F
    ctx->pc = 0x1757a4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)79 << 16));
    // 0x1757a8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1757a8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1757ac: 0x8c640a50  lw          $a0, 0xA50($v1)
    ctx->pc = 0x1757acu;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x4F0A50u));
    // 0x1757b0: 0x2403000f  addiu       $v1, $zero, 0xF
    ctx->pc = 0x1757b0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x1757b4: 0x5083008e  beql        $a0, $v1, . + 4 + (0x8E << 2)
    ctx->pc = 0x1757B4u;
    {
        const bool branch_taken_0x1757b4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1757b4) {
            ctx->pc = 0x1757B8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1757B4u;
            // 0x1757b8: 0x24030004  addiu       $v1, $zero, 0x4 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1759F0u;
            goto label_1759f0;
        }
    }
    ctx->pc = 0x1757BCu;
    // 0x1757bc: 0x24030065  addiu       $v1, $zero, 0x65
    ctx->pc = 0x1757bcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 101));
    // 0x1757c0: 0x10830094  beq         $a0, $v1, . + 4 + (0x94 << 2)
    ctx->pc = 0x1757C0u;
    {
        const bool branch_taken_0x1757c0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1757c0) {
            ctx->pc = 0x175A14u;
            goto label_175a14;
        }
    }
    ctx->pc = 0x1757C8u;
    // 0x1757c8: 0x24030064  addiu       $v1, $zero, 0x64
    ctx->pc = 0x1757c8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x1757cc: 0x10830084  beq         $a0, $v1, . + 4 + (0x84 << 2)
    ctx->pc = 0x1757CCu;
    {
        const bool branch_taken_0x1757cc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1757cc) {
            ctx->pc = 0x1759E0u;
            goto label_1759e0;
        }
    }
    ctx->pc = 0x1757D4u;
    // 0x1757d4: 0x2403000e  addiu       $v1, $zero, 0xE
    ctx->pc = 0x1757d4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x1757d8: 0x1083007d  beq         $a0, $v1, . + 4 + (0x7D << 2)
    ctx->pc = 0x1757D8u;
    {
        const bool branch_taken_0x1757d8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1757d8) {
            ctx->pc = 0x1759D0u;
            goto label_1759d0;
        }
    }
    ctx->pc = 0x1757E0u;
    // 0x1757e0: 0x24030007  addiu       $v1, $zero, 0x7
    ctx->pc = 0x1757e0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x1757e4: 0x10830076  beq         $a0, $v1, . + 4 + (0x76 << 2)
    ctx->pc = 0x1757E4u;
    {
        const bool branch_taken_0x1757e4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1757e4) {
            ctx->pc = 0x1759C0u;
            goto label_1759c0;
        }
    }
    ctx->pc = 0x1757ECu;
    // 0x1757ec: 0x24030006  addiu       $v1, $zero, 0x6
    ctx->pc = 0x1757ecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x1757f0: 0x1083006f  beq         $a0, $v1, . + 4 + (0x6F << 2)
    ctx->pc = 0x1757F0u;
    {
        const bool branch_taken_0x1757f0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1757f0) {
            ctx->pc = 0x1759B0u;
            goto label_1759b0;
        }
    }
    ctx->pc = 0x1757F8u;
    // 0x1757f8: 0x2403000c  addiu       $v1, $zero, 0xC
    ctx->pc = 0x1757f8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x1757fc: 0x10830068  beq         $a0, $v1, . + 4 + (0x68 << 2)
    ctx->pc = 0x1757FCu;
    {
        const bool branch_taken_0x1757fc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1757fc) {
            ctx->pc = 0x1759A0u;
            goto label_1759a0;
        }
    }
    ctx->pc = 0x175804u;
    // 0x175804: 0x2403000d  addiu       $v1, $zero, 0xD
    ctx->pc = 0x175804u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x175808: 0x10830061  beq         $a0, $v1, . + 4 + (0x61 << 2)
    ctx->pc = 0x175808u;
    {
        const bool branch_taken_0x175808 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x175808) {
            ctx->pc = 0x175990u;
            goto label_175990;
        }
    }
    ctx->pc = 0x175810u;
    // 0x175810: 0x24030009  addiu       $v1, $zero, 0x9
    ctx->pc = 0x175810u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x175814: 0x1083005a  beq         $a0, $v1, . + 4 + (0x5A << 2)
    ctx->pc = 0x175814u;
    {
        const bool branch_taken_0x175814 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x175814) {
            ctx->pc = 0x175980u;
            goto label_175980;
        }
    }
    ctx->pc = 0x17581Cu;
    // 0x17581c: 0x24030005  addiu       $v1, $zero, 0x5
    ctx->pc = 0x17581cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x175820: 0x10830053  beq         $a0, $v1, . + 4 + (0x53 << 2)
    ctx->pc = 0x175820u;
    {
        const bool branch_taken_0x175820 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x175820) {
            ctx->pc = 0x175970u;
            goto label_175970;
        }
    }
    ctx->pc = 0x175828u;
    // 0x175828: 0x24030008  addiu       $v1, $zero, 0x8
    ctx->pc = 0x175828u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x17582c: 0x1083004c  beq         $a0, $v1, . + 4 + (0x4C << 2)
    ctx->pc = 0x17582Cu;
    {
        const bool branch_taken_0x17582c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x17582c) {
            ctx->pc = 0x175960u;
            goto label_175960;
        }
    }
    ctx->pc = 0x175834u;
    // 0x175834: 0x2403000b  addiu       $v1, $zero, 0xB
    ctx->pc = 0x175834u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x175838: 0x10830045  beq         $a0, $v1, . + 4 + (0x45 << 2)
    ctx->pc = 0x175838u;
    {
        const bool branch_taken_0x175838 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x175838) {
            ctx->pc = 0x175950u;
            goto label_175950;
        }
    }
    ctx->pc = 0x175840u;
    // 0x175840: 0x2403000a  addiu       $v1, $zero, 0xA
    ctx->pc = 0x175840u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x175844: 0x1083003e  beq         $a0, $v1, . + 4 + (0x3E << 2)
    ctx->pc = 0x175844u;
    {
        const bool branch_taken_0x175844 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x175844) {
            ctx->pc = 0x175940u;
            goto label_175940;
        }
    }
    ctx->pc = 0x17584Cu;
    // 0x17584c: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x17584cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x175850: 0x10830037  beq         $a0, $v1, . + 4 + (0x37 << 2)
    ctx->pc = 0x175850u;
    {
        const bool branch_taken_0x175850 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x175850) {
            ctx->pc = 0x175930u;
            goto label_175930;
        }
    }
    ctx->pc = 0x175858u;
    // 0x175858: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x175858u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x17585c: 0x10830030  beq         $a0, $v1, . + 4 + (0x30 << 2)
    ctx->pc = 0x17585Cu;
    {
        const bool branch_taken_0x17585c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x17585c) {
            ctx->pc = 0x175920u;
            goto label_175920;
        }
    }
    ctx->pc = 0x175864u;
    // 0x175864: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x175864u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x175868: 0x10830029  beq         $a0, $v1, . + 4 + (0x29 << 2)
    ctx->pc = 0x175868u;
    {
        const bool branch_taken_0x175868 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x175868) {
            ctx->pc = 0x175910u;
            goto label_175910;
        }
    }
    ctx->pc = 0x175870u;
    // 0x175870: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x175870u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x175874: 0x10830015  beq         $a0, $v1, . + 4 + (0x15 << 2)
    ctx->pc = 0x175874u;
    {
        const bool branch_taken_0x175874 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x175874) {
            ctx->pc = 0x1758CCu;
            goto label_1758cc;
        }
    }
    ctx->pc = 0x17587Cu;
    // 0x17587c: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x17587Cu;
    {
        const bool branch_taken_0x17587c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x17587c) {
            ctx->pc = 0x17588Cu;
            goto label_17588c;
        }
    }
    ctx->pc = 0x175884u;
    // 0x175884: 0x10000063  b           . + 4 + (0x63 << 2)
    ctx->pc = 0x175884u;
    {
        const bool branch_taken_0x175884 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x175884) {
            ctx->pc = 0x175A14u;
            goto label_175a14;
        }
    }
    ctx->pc = 0x17588Cu;
label_17588c:
    // 0x17588c: 0xc06bf30  jal         func_1AFCC0
    ctx->pc = 0x17588Cu;
    SET_GPR_U32(ctx, 31, 0x175894u);
    ctx->pc = 0x1AFCC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1AFCC0u, 0x17588Cu, 0x175894u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x175894u;
label_175894:
    // 0x175894: 0x1040005f  beqz        $v0, . + 4 + (0x5F << 2)
    ctx->pc = 0x175894u;
    {
        const bool branch_taken_0x175894 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x175894) {
            ctx->pc = 0x175A14u;
            goto label_175a14;
        }
    }
    ctx->pc = 0x17589Cu;
    // 0x17589c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x17589cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1758a0: 0x3c02004f  lui         $v0, 0x4F
    ctx->pc = 0x1758a0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)79 << 16));
    // 0x1758a4: 0xac430a50  sw          $v1, 0xA50($v0)
    ctx->pc = 0x1758a4u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x4F0A50u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x4F0A50u, _value); } while (0);
    // 0x1758a8: 0x3c04004f  lui         $a0, 0x4F
    ctx->pc = 0x1758a8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)79 << 16));
    // 0x1758ac: 0x3c02004f  lui         $v0, 0x4F
    ctx->pc = 0x1758acu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)79 << 16));
    // 0x1758b0: 0x24840a58  addiu       $a0, $a0, 0xA58
    ctx->pc = 0x1758b0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 2648));
    // 0x1758b4: 0xac400a54  sw          $zero, 0xA54($v0)
    ctx->pc = 0x1758b4u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x4F0A54u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x4F0A54u, _value); } while (0);
    // 0x1758b8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1758b8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1758bc: 0xc06fbc0  jal         func_1BEF00
    ctx->pc = 0x1758BCu;
    SET_GPR_U32(ctx, 31, 0x1758C4u);
    ctx->pc = 0x1758C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1758BCu;
    // 0x1758c0: 0x24060010  addiu       $a2, $zero, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BEF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BEF00u, 0x1758BCu, 0x1758C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1758C4u;
label_1758c4:
    // 0x1758c4: 0x10000053  b           . + 4 + (0x53 << 2)
    ctx->pc = 0x1758C4u;
    {
        const bool branch_taken_0x1758c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1758c4) {
            ctx->pc = 0x175A14u;
            goto label_175a14;
        }
    }
    ctx->pc = 0x1758CCu;
label_1758cc:
    // 0x1758cc: 0xc0ae810  jal         func_2BA040
    ctx->pc = 0x1758CCu;
    SET_GPR_U32(ctx, 31, 0x1758D4u);
    ctx->pc = 0x2BA040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2BA040u, 0x1758CCu, 0x1758D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1758D4u;
label_1758d4:
    // 0x1758d4: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1758d4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1758d8: 0x1443004e  bne         $v0, $v1, . + 4 + (0x4E << 2)
    ctx->pc = 0x1758D8u;
    {
        const bool branch_taken_0x1758d8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x1758d8) {
            ctx->pc = 0x175A14u;
            goto label_175a14;
        }
    }
    ctx->pc = 0x1758E0u;
    // 0x1758e0: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x1758e0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1758e4: 0x3c02004f  lui         $v0, 0x4F
    ctx->pc = 0x1758e4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)79 << 16));
    // 0x1758e8: 0xac430a50  sw          $v1, 0xA50($v0)
    ctx->pc = 0x1758e8u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x4F0A50u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x4F0A50u, _value); } while (0);
    // 0x1758ec: 0x3c04004f  lui         $a0, 0x4F
    ctx->pc = 0x1758ecu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)79 << 16));
    // 0x1758f0: 0x3c02004f  lui         $v0, 0x4F
    ctx->pc = 0x1758f0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)79 << 16));
    // 0x1758f4: 0x24840a58  addiu       $a0, $a0, 0xA58
    ctx->pc = 0x1758f4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 2648));
    // 0x1758f8: 0xac400a54  sw          $zero, 0xA54($v0)
    ctx->pc = 0x1758f8u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x4F0A54u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x4F0A54u, _value); } while (0);
    // 0x1758fc: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1758fcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x175900: 0xc06fbc0  jal         func_1BEF00
    ctx->pc = 0x175900u;
    SET_GPR_U32(ctx, 31, 0x175908u);
    ctx->pc = 0x175904u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x175900u;
    // 0x175904: 0x24060010  addiu       $a2, $zero, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BEF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BEF00u, 0x175900u, 0x175908u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x175908u;
label_175908:
    // 0x175908: 0x10000042  b           . + 4 + (0x42 << 2)
    ctx->pc = 0x175908u;
    {
        const bool branch_taken_0x175908 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x175908) {
            ctx->pc = 0x175A14u;
            goto label_175a14;
        }
    }
    ctx->pc = 0x175910u;
label_175910:
    // 0x175910: 0xc05d7a0  jal         func_175E80
    ctx->pc = 0x175910u;
    SET_GPR_U32(ctx, 31, 0x175918u);
    ctx->pc = 0x175E80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x175E80u, 0x175910u, 0x175918u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x175918u;
label_175918:
    // 0x175918: 0x1000003e  b           . + 4 + (0x3E << 2)
    ctx->pc = 0x175918u;
    {
        const bool branch_taken_0x175918 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x175918) {
            ctx->pc = 0x175A14u;
            goto label_175a14;
        }
    }
    ctx->pc = 0x175920u;
label_175920:
    // 0x175920: 0xc05d6e4  jal         func_175B90
    ctx->pc = 0x175920u;
    SET_GPR_U32(ctx, 31, 0x175928u);
    ctx->pc = 0x175B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x175B90u, 0x175920u, 0x175928u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x175928u;
label_175928:
    // 0x175928: 0x1000003a  b           . + 4 + (0x3A << 2)
    ctx->pc = 0x175928u;
    {
        const bool branch_taken_0x175928 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x175928) {
            ctx->pc = 0x175A14u;
            goto label_175a14;
        }
    }
    ctx->pc = 0x175930u;
label_175930:
    // 0x175930: 0xc08d930  jal         func_2364C0
    ctx->pc = 0x175930u;
    SET_GPR_U32(ctx, 31, 0x175938u);
    ctx->pc = 0x2364C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2364C0u, 0x175930u, 0x175938u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x175938u;
label_175938:
    // 0x175938: 0x10000036  b           . + 4 + (0x36 << 2)
    ctx->pc = 0x175938u;
    {
        const bool branch_taken_0x175938 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x175938) {
            ctx->pc = 0x175A14u;
            goto label_175a14;
        }
    }
    ctx->pc = 0x175940u;
label_175940:
    // 0x175940: 0xc080c8c  jal         func_203230
    ctx->pc = 0x175940u;
    SET_GPR_U32(ctx, 31, 0x175948u);
    ctx->pc = 0x203230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x203230u, 0x175940u, 0x175948u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x175948u;
label_175948:
    // 0x175948: 0x10000032  b           . + 4 + (0x32 << 2)
    ctx->pc = 0x175948u;
    {
        const bool branch_taken_0x175948 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x175948) {
            ctx->pc = 0x175A14u;
            goto label_175a14;
        }
    }
    ctx->pc = 0x175950u;
label_175950:
    // 0x175950: 0xc097808  jal         func_25E020
    ctx->pc = 0x175950u;
    SET_GPR_U32(ctx, 31, 0x175958u);
    ctx->pc = 0x25E020u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x25E020u, 0x175950u, 0x175958u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x175958u;
label_175958:
    // 0x175958: 0x1000002e  b           . + 4 + (0x2E << 2)
    ctx->pc = 0x175958u;
    {
        const bool branch_taken_0x175958 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x175958) {
            ctx->pc = 0x175A14u;
            goto label_175a14;
        }
    }
    ctx->pc = 0x175960u;
label_175960:
    // 0x175960: 0xc07bc30  jal         func_1EF0C0
    ctx->pc = 0x175960u;
    SET_GPR_U32(ctx, 31, 0x175968u);
    ctx->pc = 0x1EF0C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EF0C0u, 0x175960u, 0x175968u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x175968u;
label_175968:
    // 0x175968: 0x1000002a  b           . + 4 + (0x2A << 2)
    ctx->pc = 0x175968u;
    {
        const bool branch_taken_0x175968 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x175968) {
            ctx->pc = 0x175A14u;
            goto label_175a14;
        }
    }
    ctx->pc = 0x175970u;
label_175970:
    // 0x175970: 0xc0b8704  jal         func_2E1C10
    ctx->pc = 0x175970u;
    SET_GPR_U32(ctx, 31, 0x175978u);
    ctx->pc = 0x2E1C10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2E1C10u, 0x175970u, 0x175978u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x175978u;
label_175978:
    // 0x175978: 0x10000026  b           . + 4 + (0x26 << 2)
    ctx->pc = 0x175978u;
    {
        const bool branch_taken_0x175978 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x175978) {
            ctx->pc = 0x175A14u;
            goto label_175a14;
        }
    }
    ctx->pc = 0x175980u;
label_175980:
    // 0x175980: 0xc08bb04  jal         func_22EC10
    ctx->pc = 0x175980u;
    SET_GPR_U32(ctx, 31, 0x175988u);
    ctx->pc = 0x22EC10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x22EC10u, 0x175980u, 0x175988u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x175988u;
label_175988:
    // 0x175988: 0x10000022  b           . + 4 + (0x22 << 2)
    ctx->pc = 0x175988u;
    {
        const bool branch_taken_0x175988 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x175988) {
            ctx->pc = 0x175A14u;
            goto label_175a14;
        }
    }
    ctx->pc = 0x175990u;
label_175990:
    // 0x175990: 0xc08c604  jal         func_231810
    ctx->pc = 0x175990u;
    SET_GPR_U32(ctx, 31, 0x175998u);
    ctx->pc = 0x231810u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x231810u, 0x175990u, 0x175998u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x175998u;
label_175998:
    // 0x175998: 0x1000001e  b           . + 4 + (0x1E << 2)
    ctx->pc = 0x175998u;
    {
        const bool branch_taken_0x175998 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x175998) {
            ctx->pc = 0x175A14u;
            goto label_175a14;
        }
    }
    ctx->pc = 0x1759A0u;
label_1759a0:
    // 0x1759a0: 0xc0d1008  jal         func_344020
    ctx->pc = 0x1759A0u;
    SET_GPR_U32(ctx, 31, 0x1759A8u);
    ctx->pc = 0x344020u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x344020u, 0x1759A0u, 0x1759A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1759A8u;
label_1759a8:
    // 0x1759a8: 0x1000001a  b           . + 4 + (0x1A << 2)
    ctx->pc = 0x1759A8u;
    {
        const bool branch_taken_0x1759a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1759a8) {
            ctx->pc = 0x175A14u;
            goto label_175a14;
        }
    }
    ctx->pc = 0x1759B0u;
label_1759b0:
    // 0x1759b0: 0xc0b0bbc  jal         func_2C2EF0
    ctx->pc = 0x1759B0u;
    SET_GPR_U32(ctx, 31, 0x1759B8u);
    ctx->pc = 0x2C2EF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C2EF0u, 0x1759B0u, 0x1759B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1759B8u;
label_1759b8:
    // 0x1759b8: 0x10000016  b           . + 4 + (0x16 << 2)
    ctx->pc = 0x1759B8u;
    {
        const bool branch_taken_0x1759b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1759b8) {
            ctx->pc = 0x175A14u;
            goto label_175a14;
        }
    }
    ctx->pc = 0x1759C0u;
label_1759c0:
    // 0x1759c0: 0xc082344  jal         func_208D10
    ctx->pc = 0x1759C0u;
    SET_GPR_U32(ctx, 31, 0x1759C8u);
    ctx->pc = 0x208D10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x208D10u, 0x1759C0u, 0x1759C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1759C8u;
label_1759c8:
    // 0x1759c8: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x1759C8u;
    {
        const bool branch_taken_0x1759c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1759c8) {
            ctx->pc = 0x175A14u;
            goto label_175a14;
        }
    }
    ctx->pc = 0x1759D0u;
label_1759d0:
    // 0x1759d0: 0xc096128  jal         func_2584A0
    ctx->pc = 0x1759D0u;
    SET_GPR_U32(ctx, 31, 0x1759D8u);
    ctx->pc = 0x2584A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2584A0u, 0x1759D0u, 0x1759D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1759D8u;
label_1759d8:
    // 0x1759d8: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x1759D8u;
    {
        const bool branch_taken_0x1759d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1759d8) {
            ctx->pc = 0x175A14u;
            goto label_175a14;
        }
    }
    ctx->pc = 0x1759E0u;
label_1759e0:
    // 0x1759e0: 0xc05d824  jal         func_176090
    ctx->pc = 0x1759E0u;
    SET_GPR_U32(ctx, 31, 0x1759E8u);
    ctx->pc = 0x176090u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x176090u, 0x1759E0u, 0x1759E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1759E8u;
label_1759e8:
    // 0x1759e8: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x1759E8u;
    {
        const bool branch_taken_0x1759e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1759e8) {
            ctx->pc = 0x175A14u;
            goto label_175a14;
        }
    }
    ctx->pc = 0x1759F0u;
label_1759f0:
    // 0x1759f0: 0x3c02004f  lui         $v0, 0x4F
    ctx->pc = 0x1759f0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)79 << 16));
    // 0x1759f4: 0xac430a50  sw          $v1, 0xA50($v0)
    ctx->pc = 0x1759f4u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x4F0A50u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x4F0A50u, _value); } while (0);
    // 0x1759f8: 0x3c04004f  lui         $a0, 0x4F
    ctx->pc = 0x1759f8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)79 << 16));
    // 0x1759fc: 0x3c02004f  lui         $v0, 0x4F
    ctx->pc = 0x1759fcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)79 << 16));
    // 0x175a00: 0x24840a58  addiu       $a0, $a0, 0xA58
    ctx->pc = 0x175a00u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 2648));
    // 0x175a04: 0xac400a54  sw          $zero, 0xA54($v0)
    ctx->pc = 0x175a04u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x4F0A54u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x4F0A54u, _value); } while (0);
    // 0x175a08: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x175a08u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x175a0c: 0xc06fbc0  jal         func_1BEF00
    ctx->pc = 0x175A0Cu;
    SET_GPR_U32(ctx, 31, 0x175A14u);
    ctx->pc = 0x175A10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x175A0Cu;
    // 0x175a10: 0x24060010  addiu       $a2, $zero, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BEF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BEF00u, 0x175A0Cu, 0x175A14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x175A14u;
label_175a14:
    // 0x175a14: 0x3c03004f  lui         $v1, 0x4F
    ctx->pc = 0x175a14u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)79 << 16));
    // 0x175a18: 0x3c04004f  lui         $a0, 0x4F
    ctx->pc = 0x175a18u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)79 << 16));
    // 0x175a1c: 0x8c680a54  lw          $t0, 0xA54($v1)
    ctx->pc = 0x175a1cu;
    SET_GPR_S32(ctx, 8, (int32_t)FAST_READ32(0x4F0A54u));
    // 0x175a20: 0x3c06004f  lui         $a2, 0x4F
    ctx->pc = 0x175a20u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)79 << 16));
    // 0x175a24: 0x8c840a64  lw          $a0, 0xA64($a0)
    ctx->pc = 0x175a24u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x4F0A64u));
    // 0x175a28: 0x3c05004f  lui         $a1, 0x4F
    ctx->pc = 0x175a28u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)79 << 16));
    // 0x175a2c: 0x3c03004f  lui         $v1, 0x4F
    ctx->pc = 0x175a2cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)79 << 16));
    // 0x175a30: 0x25080001  addiu       $t0, $t0, 0x1
    ctx->pc = 0x175a30u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 1));
    // 0x175a34: 0x8c670a5c  lw          $a3, 0xA5C($v1)
    ctx->pc = 0x175a34u;
    SET_GPR_S32(ctx, 7, (int32_t)FAST_READ32(0x4F0A5Cu));
    // 0x175a38: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x175a38u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x175a3c: 0xacc80a54  sw          $t0, 0xA54($a2)
    ctx->pc = 0x175a3cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 8)); ps2TraceGuestWrite(rdram, 0x4F0A54u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x4F0A54u, _value); } while (0);
    // 0x175a40: 0x3c03004f  lui         $v1, 0x4F
    ctx->pc = 0x175a40u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)79 << 16));
    // 0x175a44: 0x24e60001  addiu       $a2, $a3, 0x1
    ctx->pc = 0x175a44u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x175a48: 0xaca60a5c  sw          $a2, 0xA5C($a1)
    ctx->pc = 0x175a48u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 6)); ps2TraceGuestWrite(rdram, 0x4F0A5Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x4F0A5Cu, _value); } while (0);
    // 0x175a4c: 0xac640a64  sw          $a0, 0xA64($v1)
    ctx->pc = 0x175a4cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x4F0A64u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x4F0A64u, _value); } while (0);
    // 0x175a50: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x175a50u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x175a54: 0x3e00008  jr          $ra
    ctx->pc = 0x175A54u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x175A58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x175A54u;
        // 0x175a58: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x175A54u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x175A5Cu;
    // 0x175a5c: 0x0  nop
    ctx->pc = 0x175a5cu;
    // NOP
    ctx->pc = 0x175a60u;
}
