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

// Function: sub_00312830
// Address: 0x312830 - 0x312a20
void sub_00312830_0x312830(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00312830_0x312830");
#endif

    switch (ctx->pc) {
        case 0x312854u: goto label_312854;
        default: break;
    }

    ctx->pc = 0x312830u;

    // 0x312830: 0x3c02005d  lui         $v0, 0x5D
    ctx->pc = 0x312830u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)93 << 16));
    // 0x312834: 0x3c05005d  lui         $a1, 0x5D
    ctx->pc = 0x312834u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)93 << 16));
    // 0x312838: 0x2442af88  addiu       $v0, $v0, -0x5078
    ctx->pc = 0x312838u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294946696));
    // 0x31283c: 0x24a5af80  addiu       $a1, $a1, -0x5080
    ctx->pc = 0x31283cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294946688));
    // 0x312840: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x312840u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x312844: 0xac440000  sw          $a0, 0x0($v0)
    ctx->pc = 0x312844u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x5CAF88u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x5CAF88u, _value); } while (0);
    // 0x312848: 0x24430004  addiu       $v1, $v0, 0x4
    ctx->pc = 0x312848u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
    // 0x31284c: 0x3c046c07  lui         $a0, 0x6C07
    ctx->pc = 0x31284cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)27655 << 16));
    // 0x312850: 0x34848965  ori         $a0, $a0, 0x8965
    ctx->pc = 0x312850u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)35173);
label_312854:
    // 0x312854: 0x8c6ffffc  lw          $t7, -0x4($v1)
    ctx->pc = 0x312854u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294967292)));
    // 0x312858: 0x24ce0001  addiu       $t6, $a2, 0x1
    ctx->pc = 0x312858u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    // 0x31285c: 0x24cd0002  addiu       $t5, $a2, 0x2
    ctx->pc = 0x31285cu;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 6), 2));
    // 0x312860: 0x24cc0003  addiu       $t4, $a2, 0x3
    ctx->pc = 0x312860u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 6), 3));
    // 0x312864: 0x24cb0004  addiu       $t3, $a2, 0x4
    ctx->pc = 0x312864u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 6), 4));
    // 0x312868: 0x24ca0005  addiu       $t2, $a2, 0x5
    ctx->pc = 0x312868u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 6), 5));
    // 0x31286c: 0x24c90006  addiu       $t1, $a2, 0x6
    ctx->pc = 0x31286cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 6), 6));
    // 0x312870: 0x24c80007  addiu       $t0, $a2, 0x7
    ctx->pc = 0x312870u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 6), 7));
    // 0x312874: 0xf3f82  srl         $a3, $t7, 30
    ctx->pc = 0x312874u;
    SET_GPR_S32(ctx, 7, (int32_t)SRL32(GPR_U32(ctx, 15), 30));
    // 0x312878: 0x1e73826  xor         $a3, $t7, $a3
    ctx->pc = 0x312878u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 15) ^ GPR_U64(ctx, 7));
    // 0x31287c: 0xe43818  mult        $a3, $a3, $a0
    ctx->pc = 0x31287cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 7) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 7, (int32_t)result); }
    // 0x312880: 0xc73821  addu        $a3, $a2, $a3
    ctx->pc = 0x312880u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 7)));
    // 0x312884: 0xac670000  sw          $a3, 0x0($v1)
    ctx->pc = 0x312884u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 7));
    // 0x312888: 0x24c60008  addiu       $a2, $a2, 0x8
    ctx->pc = 0x312888u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 8));
    // 0x31288c: 0x8c780000  lw          $t8, 0x0($v1)
    ctx->pc = 0x31288cu;
    SET_GPR_S32(ctx, 24, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x312890: 0x28c70268  slti        $a3, $a2, 0x268
    ctx->pc = 0x312890u;
    SET_GPR_U64(ctx, 7, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)616) ? 1 : 0);
    // 0x312894: 0x187f82  srl         $t7, $t8, 30
    ctx->pc = 0x312894u;
    SET_GPR_S32(ctx, 15, (int32_t)SRL32(GPR_U32(ctx, 24), 30));
    // 0x312898: 0x30f7826  xor         $t7, $t8, $t7
    ctx->pc = 0x312898u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 24) ^ GPR_U64(ctx, 15));
    // 0x31289c: 0x71e47818  mult1       $t7, $t7, $a0
    ctx->pc = 0x31289cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 15) * (int64_t)GPR_S32(ctx, 4); ctx->lo1 = (uint64_t)(int64_t)(int32_t)result; ctx->hi1 = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 15, (int32_t)result); }
    // 0x3128a0: 0x1cf7021  addu        $t6, $t6, $t7
    ctx->pc = 0x3128a0u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x3128a4: 0xac6e0004  sw          $t6, 0x4($v1)
    ctx->pc = 0x3128a4u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 4), GPR_U32(ctx, 14));
    // 0x3128a8: 0x8c6f0004  lw          $t7, 0x4($v1)
    ctx->pc = 0x3128a8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x3128ac: 0xf7782  srl         $t6, $t7, 30
    ctx->pc = 0x3128acu;
    SET_GPR_S32(ctx, 14, (int32_t)SRL32(GPR_U32(ctx, 15), 30));
    // 0x3128b0: 0x1ee7026  xor         $t6, $t7, $t6
    ctx->pc = 0x3128b0u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 15) ^ GPR_U64(ctx, 14));
    // 0x3128b4: 0x1c47018  mult        $t6, $t6, $a0
    ctx->pc = 0x3128b4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 14) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 14, (int32_t)result); }
    // 0x3128b8: 0x1ae6821  addu        $t5, $t5, $t6
    ctx->pc = 0x3128b8u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), GPR_U32(ctx, 14)));
    // 0x3128bc: 0xac6d0008  sw          $t5, 0x8($v1)
    ctx->pc = 0x3128bcu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 8), GPR_U32(ctx, 13));
    // 0x3128c0: 0x8c6e0008  lw          $t6, 0x8($v1)
    ctx->pc = 0x3128c0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x3128c4: 0xe6f82  srl         $t5, $t6, 30
    ctx->pc = 0x3128c4u;
    SET_GPR_S32(ctx, 13, (int32_t)SRL32(GPR_U32(ctx, 14), 30));
    // 0x3128c8: 0x1cd6826  xor         $t5, $t6, $t5
    ctx->pc = 0x3128c8u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 14) ^ GPR_U64(ctx, 13));
    // 0x3128cc: 0x71a46818  mult1       $t5, $t5, $a0
    ctx->pc = 0x3128ccu;
    { int64_t result = (int64_t)GPR_S32(ctx, 13) * (int64_t)GPR_S32(ctx, 4); ctx->lo1 = (uint64_t)(int64_t)(int32_t)result; ctx->hi1 = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 13, (int32_t)result); }
    // 0x3128d0: 0x18d6021  addu        $t4, $t4, $t5
    ctx->pc = 0x3128d0u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), GPR_U32(ctx, 13)));
    // 0x3128d4: 0xac6c000c  sw          $t4, 0xC($v1)
    ctx->pc = 0x3128d4u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 12), GPR_U32(ctx, 12));
    // 0x3128d8: 0x8c6d000c  lw          $t5, 0xC($v1)
    ctx->pc = 0x3128d8u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
    // 0x3128dc: 0xd6782  srl         $t4, $t5, 30
    ctx->pc = 0x3128dcu;
    SET_GPR_S32(ctx, 12, (int32_t)SRL32(GPR_U32(ctx, 13), 30));
    // 0x3128e0: 0x1ac6026  xor         $t4, $t5, $t4
    ctx->pc = 0x3128e0u;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 13) ^ GPR_U64(ctx, 12));
    // 0x3128e4: 0x1846018  mult        $t4, $t4, $a0
    ctx->pc = 0x3128e4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 12) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 12, (int32_t)result); }
    // 0x3128e8: 0x16c5821  addu        $t3, $t3, $t4
    ctx->pc = 0x3128e8u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), GPR_U32(ctx, 12)));
    // 0x3128ec: 0xac6b0010  sw          $t3, 0x10($v1)
    ctx->pc = 0x3128ecu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 16), GPR_U32(ctx, 11));
    // 0x3128f0: 0x8c6c0010  lw          $t4, 0x10($v1)
    ctx->pc = 0x3128f0u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 16)));
    // 0x3128f4: 0xc5f82  srl         $t3, $t4, 30
    ctx->pc = 0x3128f4u;
    SET_GPR_S32(ctx, 11, (int32_t)SRL32(GPR_U32(ctx, 12), 30));
    // 0x3128f8: 0x18b5826  xor         $t3, $t4, $t3
    ctx->pc = 0x3128f8u;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 12) ^ GPR_U64(ctx, 11));
    // 0x3128fc: 0x71645818  mult1       $t3, $t3, $a0
    ctx->pc = 0x3128fcu;
    { int64_t result = (int64_t)GPR_S32(ctx, 11) * (int64_t)GPR_S32(ctx, 4); ctx->lo1 = (uint64_t)(int64_t)(int32_t)result; ctx->hi1 = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 11, (int32_t)result); }
    // 0x312900: 0x14b5021  addu        $t2, $t2, $t3
    ctx->pc = 0x312900u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), GPR_U32(ctx, 11)));
    // 0x312904: 0xac6a0014  sw          $t2, 0x14($v1)
    ctx->pc = 0x312904u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 20), GPR_U32(ctx, 10));
    // 0x312908: 0x8c6b0014  lw          $t3, 0x14($v1)
    ctx->pc = 0x312908u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
    // 0x31290c: 0xb5782  srl         $t2, $t3, 30
    ctx->pc = 0x31290cu;
    SET_GPR_S32(ctx, 10, (int32_t)SRL32(GPR_U32(ctx, 11), 30));
    // 0x312910: 0x16a5026  xor         $t2, $t3, $t2
    ctx->pc = 0x312910u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 11) ^ GPR_U64(ctx, 10));
    // 0x312914: 0x1445018  mult        $t2, $t2, $a0
    ctx->pc = 0x312914u;
    { int64_t result = (int64_t)GPR_S32(ctx, 10) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 10, (int32_t)result); }
    // 0x312918: 0x12a4821  addu        $t1, $t1, $t2
    ctx->pc = 0x312918u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 10)));
    // 0x31291c: 0xac690018  sw          $t1, 0x18($v1)
    ctx->pc = 0x31291cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 24), GPR_U32(ctx, 9));
    // 0x312920: 0x8c6a0018  lw          $t2, 0x18($v1)
    ctx->pc = 0x312920u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 24)));
    // 0x312924: 0xa4f82  srl         $t1, $t2, 30
    ctx->pc = 0x312924u;
    SET_GPR_S32(ctx, 9, (int32_t)SRL32(GPR_U32(ctx, 10), 30));
    // 0x312928: 0x1494826  xor         $t1, $t2, $t1
    ctx->pc = 0x312928u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 10) ^ GPR_U64(ctx, 9));
    // 0x31292c: 0x71244818  mult1       $t1, $t1, $a0
    ctx->pc = 0x31292cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 9) * (int64_t)GPR_S32(ctx, 4); ctx->lo1 = (uint64_t)(int64_t)(int32_t)result; ctx->hi1 = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 9, (int32_t)result); }
    // 0x312930: 0x1094021  addu        $t0, $t0, $t1
    ctx->pc = 0x312930u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 9)));
    // 0x312934: 0xac68001c  sw          $t0, 0x1C($v1)
    ctx->pc = 0x312934u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 28), GPR_U32(ctx, 8));
    // 0x312938: 0x14e0ffc6  bnez        $a3, . + 4 + (-0x3A << 2)
    ctx->pc = 0x312938u;
    {
        const bool branch_taken_0x312938 = (GPR_U64(ctx, 7) != GPR_U64(ctx, 0));
        ctx->pc = 0x31293Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x312938u;
        // 0x31293c: 0x24630020  addiu       $v1, $v1, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x312938) {
            ctx->pc = 0x312854u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_312854;
        }
    }
    ctx->pc = 0x312940u;
    // 0x312940: 0x61880  sll         $v1, $a2, 2
    ctx->pc = 0x312940u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
    // 0x312944: 0x24cc0001  addiu       $t4, $a2, 0x1
    ctx->pc = 0x312944u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    // 0x312948: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x312948u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x31294c: 0x24cb0002  addiu       $t3, $a2, 0x2
    ctx->pc = 0x31294cu;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 6), 2));
    // 0x312950: 0x8c6efffc  lw          $t6, -0x4($v1)
    ctx->pc = 0x312950u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294967292)));
    // 0x312954: 0x24ca0003  addiu       $t2, $a2, 0x3
    ctx->pc = 0x312954u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 6), 3));
    // 0x312958: 0x24c90004  addiu       $t1, $a2, 0x4
    ctx->pc = 0x312958u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 6), 4));
    // 0x31295c: 0x24c80005  addiu       $t0, $a2, 0x5
    ctx->pc = 0x31295cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 6), 5));
    // 0x312960: 0x24c70006  addiu       $a3, $a2, 0x6
    ctx->pc = 0x312960u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 6), 6));
    // 0x312964: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x312964u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x312968: 0xe6f82  srl         $t5, $t6, 30
    ctx->pc = 0x312968u;
    SET_GPR_S32(ctx, 13, (int32_t)SRL32(GPR_U32(ctx, 14), 30));
    // 0x31296c: 0x1cd6826  xor         $t5, $t6, $t5
    ctx->pc = 0x31296cu;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 14) ^ GPR_U64(ctx, 13));
    // 0x312970: 0x1a46818  mult        $t5, $t5, $a0
    ctx->pc = 0x312970u;
    { int64_t result = (int64_t)GPR_S32(ctx, 13) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 13, (int32_t)result); }
    // 0x312974: 0xcd3021  addu        $a2, $a2, $t5
    ctx->pc = 0x312974u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 13)));
    // 0x312978: 0xac660000  sw          $a2, 0x0($v1)
    ctx->pc = 0x312978u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 6));
    // 0x31297c: 0x8c6d0000  lw          $t5, 0x0($v1)
    ctx->pc = 0x31297cu;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x312980: 0xd3782  srl         $a2, $t5, 30
    ctx->pc = 0x312980u;
    SET_GPR_S32(ctx, 6, (int32_t)SRL32(GPR_U32(ctx, 13), 30));
    // 0x312984: 0x1a63026  xor         $a2, $t5, $a2
    ctx->pc = 0x312984u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 13) ^ GPR_U64(ctx, 6));
    // 0x312988: 0x70c43018  mult1       $a2, $a2, $a0
    ctx->pc = 0x312988u;
    { int64_t result = (int64_t)GPR_S32(ctx, 6) * (int64_t)GPR_S32(ctx, 4); ctx->lo1 = (uint64_t)(int64_t)(int32_t)result; ctx->hi1 = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 6, (int32_t)result); }
    // 0x31298c: 0x1863021  addu        $a2, $t4, $a2
    ctx->pc = 0x31298cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 12), GPR_U32(ctx, 6)));
    // 0x312990: 0xac660004  sw          $a2, 0x4($v1)
    ctx->pc = 0x312990u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 4), GPR_U32(ctx, 6));
    // 0x312994: 0x8c6c0004  lw          $t4, 0x4($v1)
    ctx->pc = 0x312994u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x312998: 0xc3782  srl         $a2, $t4, 30
    ctx->pc = 0x312998u;
    SET_GPR_S32(ctx, 6, (int32_t)SRL32(GPR_U32(ctx, 12), 30));
    // 0x31299c: 0x1863026  xor         $a2, $t4, $a2
    ctx->pc = 0x31299cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 12) ^ GPR_U64(ctx, 6));
    // 0x3129a0: 0xc43018  mult        $a2, $a2, $a0
    ctx->pc = 0x3129a0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 6) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 6, (int32_t)result); }
    // 0x3129a4: 0x1663021  addu        $a2, $t3, $a2
    ctx->pc = 0x3129a4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 11), GPR_U32(ctx, 6)));
    // 0x3129a8: 0xac660008  sw          $a2, 0x8($v1)
    ctx->pc = 0x3129a8u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 8), GPR_U32(ctx, 6));
    // 0x3129ac: 0x8c6b0008  lw          $t3, 0x8($v1)
    ctx->pc = 0x3129acu;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x3129b0: 0xb3782  srl         $a2, $t3, 30
    ctx->pc = 0x3129b0u;
    SET_GPR_S32(ctx, 6, (int32_t)SRL32(GPR_U32(ctx, 11), 30));
    // 0x3129b4: 0x1663026  xor         $a2, $t3, $a2
    ctx->pc = 0x3129b4u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 11) ^ GPR_U64(ctx, 6));
    // 0x3129b8: 0x70c43018  mult1       $a2, $a2, $a0
    ctx->pc = 0x3129b8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 6) * (int64_t)GPR_S32(ctx, 4); ctx->lo1 = (uint64_t)(int64_t)(int32_t)result; ctx->hi1 = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 6, (int32_t)result); }
    // 0x3129bc: 0x1463021  addu        $a2, $t2, $a2
    ctx->pc = 0x3129bcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 10), GPR_U32(ctx, 6)));
    // 0x3129c0: 0xac66000c  sw          $a2, 0xC($v1)
    ctx->pc = 0x3129c0u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 12), GPR_U32(ctx, 6));
    // 0x3129c4: 0x8c6a000c  lw          $t2, 0xC($v1)
    ctx->pc = 0x3129c4u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
    // 0x3129c8: 0xa3782  srl         $a2, $t2, 30
    ctx->pc = 0x3129c8u;
    SET_GPR_S32(ctx, 6, (int32_t)SRL32(GPR_U32(ctx, 10), 30));
    // 0x3129cc: 0x1463026  xor         $a2, $t2, $a2
    ctx->pc = 0x3129ccu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 10) ^ GPR_U64(ctx, 6));
    // 0x3129d0: 0xc43018  mult        $a2, $a2, $a0
    ctx->pc = 0x3129d0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 6) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 6, (int32_t)result); }
    // 0x3129d4: 0x1263021  addu        $a2, $t1, $a2
    ctx->pc = 0x3129d4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 6)));
    // 0x3129d8: 0xac660010  sw          $a2, 0x10($v1)
    ctx->pc = 0x3129d8u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 16), GPR_U32(ctx, 6));
    // 0x3129dc: 0x8c690010  lw          $t1, 0x10($v1)
    ctx->pc = 0x3129dcu;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 16)));
    // 0x3129e0: 0x93782  srl         $a2, $t1, 30
    ctx->pc = 0x3129e0u;
    SET_GPR_S32(ctx, 6, (int32_t)SRL32(GPR_U32(ctx, 9), 30));
    // 0x3129e4: 0x1263026  xor         $a2, $t1, $a2
    ctx->pc = 0x3129e4u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 9) ^ GPR_U64(ctx, 6));
    // 0x3129e8: 0x70c43018  mult1       $a2, $a2, $a0
    ctx->pc = 0x3129e8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 6) * (int64_t)GPR_S32(ctx, 4); ctx->lo1 = (uint64_t)(int64_t)(int32_t)result; ctx->hi1 = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 6, (int32_t)result); }
    // 0x3129ec: 0x1063021  addu        $a2, $t0, $a2
    ctx->pc = 0x3129ecu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 6)));
    // 0x3129f0: 0xac660014  sw          $a2, 0x14($v1)
    ctx->pc = 0x3129f0u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 20), GPR_U32(ctx, 6));
    // 0x3129f4: 0x8c680014  lw          $t0, 0x14($v1)
    ctx->pc = 0x3129f4u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
    // 0x3129f8: 0x83782  srl         $a2, $t0, 30
    ctx->pc = 0x3129f8u;
    SET_GPR_S32(ctx, 6, (int32_t)SRL32(GPR_U32(ctx, 8), 30));
    // 0x3129fc: 0x1063026  xor         $a2, $t0, $a2
    ctx->pc = 0x3129fcu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 8) ^ GPR_U64(ctx, 6));
    // 0x312a00: 0xc42018  mult        $a0, $a2, $a0
    ctx->pc = 0x312a00u;
    { int64_t result = (int64_t)GPR_S32(ctx, 6) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x312a04: 0xe42021  addu        $a0, $a3, $a0
    ctx->pc = 0x312a04u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
    // 0x312a08: 0xac640018  sw          $a0, 0x18($v1)
    ctx->pc = 0x312a08u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 24), GPR_U32(ctx, 4));
    // 0x312a0c: 0xaca209c8  sw          $v0, 0x9C8($a1)
    ctx->pc = 0x312a0cu;
    WRITE32(ADD32(GPR_U32(ctx, 5), 2504), GPR_U32(ctx, 2));
    // 0x312a10: 0x3e00008  jr          $ra
    ctx->pc = 0x312A10u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x312A14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x312A10u;
        // 0x312a14: 0xaca20000  sw          $v0, 0x0($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x312A10u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x312A18u;
    // 0x312a18: 0x0  nop
    ctx->pc = 0x312a18u;
    // NOP
    // 0x312a1c: 0x0  nop
    ctx->pc = 0x312a1cu;
    // NOP
    ctx->pc = 0x312a20u;
}
