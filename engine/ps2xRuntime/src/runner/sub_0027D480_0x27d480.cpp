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

// Function: sub_0027D480
// Address: 0x27d480 - 0x27dae0
void sub_0027D480_0x27d480(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0027D480_0x27d480");
#endif

    ctx->pc = 0x27d480u;

    // 0x27d480: 0x90860002  lbu         $a2, 0x2($a0)
    ctx->pc = 0x27d480u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 2)));
    // 0x27d484: 0x3c031062  lui         $v1, 0x1062
    ctx->pc = 0x27d484u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)4194 << 16));
    // 0x27d488: 0x34654dd3  ori         $a1, $v1, 0x4DD3
    ctx->pc = 0x27d488u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)19923);
    // 0x27d48c: 0x30c9007f  andi        $t1, $a2, 0x7F
    ctx->pc = 0x27d48cu;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)127);
    // 0x27d490: 0x91980  sll         $v1, $t1, 6
    ctx->pc = 0x27d490u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 9), 6));
    // 0x27d494: 0xa30018  mult        $zero, $a1, $v1
    ctx->pc = 0x27d494u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x27d498: 0x347c2  srl         $t0, $v1, 31
    ctx->pc = 0x27d498u;
    SET_GPR_S32(ctx, 8, (int32_t)SRL32(GPR_U32(ctx, 3), 31));
    // 0x27d49c: 0x0  nop
    ctx->pc = 0x27d49cu;
    // NOP
    // 0x27d4a0: 0x3810  mfhi        $a3
    ctx->pc = 0x27d4a0u;
    SET_GPR_U64(ctx, 7, ctx->hi);
    // 0x27d4a4: 0x2403ff80  addiu       $v1, $zero, -0x80
    ctx->pc = 0x27d4a4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967168));
    // 0x27d4a8: 0xc33024  and         $a2, $a2, $v1
    ctx->pc = 0x27d4a8u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & GPR_U64(ctx, 3));
    // 0x27d4ac: 0x73983  sra         $a3, $a3, 6
    ctx->pc = 0x27d4acu;
    SET_GPR_S32(ctx, 7, SRA32(GPR_S32(ctx, 7), 6));
    // 0x27d4b0: 0xe83821  addu        $a3, $a3, $t0
    ctx->pc = 0x27d4b0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 8)));
    // 0x27d4b4: 0x30e700ff  andi        $a3, $a3, 0xFF
    ctx->pc = 0x27d4b4u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)255);
    // 0x27d4b8: 0x1273823  subu        $a3, $t1, $a3
    ctx->pc = 0x27d4b8u;
    SET_GPR_S32(ctx, 7, (int32_t)SUB32(GPR_U32(ctx, 9), GPR_U32(ctx, 7)));
    // 0x27d4bc: 0x30e7007f  andi        $a3, $a3, 0x7F
    ctx->pc = 0x27d4bcu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)127);
    // 0x27d4c0: 0xc73025  or          $a2, $a2, $a3
    ctx->pc = 0x27d4c0u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | GPR_U64(ctx, 7));
    // 0x27d4c4: 0xa0860002  sb          $a2, 0x2($a0)
    ctx->pc = 0x27d4c4u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 2), (uint8_t)GPR_U32(ctx, 6));
    // 0x27d4c8: 0x908a0003  lbu         $t2, 0x3($a0)
    ctx->pc = 0x27d4c8u;
    SET_GPR_ZE32(ctx, 10, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 3)));
    // 0x27d4cc: 0x3149007f  andi        $t1, $t2, 0x7F
    ctx->pc = 0x27d4ccu;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 10) & (uint64_t)(uint16_t)127);
    // 0x27d4d0: 0x93180  sll         $a2, $t1, 6
    ctx->pc = 0x27d4d0u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 9), 6));
    // 0x27d4d4: 0xa60018  mult        $zero, $a1, $a2
    ctx->pc = 0x27d4d4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 6); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x27d4d8: 0x647c2  srl         $t0, $a2, 31
    ctx->pc = 0x27d4d8u;
    SET_GPR_S32(ctx, 8, (int32_t)SRL32(GPR_U32(ctx, 6), 31));
    // 0x27d4dc: 0x0  nop
    ctx->pc = 0x27d4dcu;
    // NOP
    // 0x27d4e0: 0x3810  mfhi        $a3
    ctx->pc = 0x27d4e0u;
    SET_GPR_U64(ctx, 7, ctx->hi);
    // 0x27d4e4: 0x1433024  and         $a2, $t2, $v1
    ctx->pc = 0x27d4e4u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 10) & GPR_U64(ctx, 3));
    // 0x27d4e8: 0x73983  sra         $a3, $a3, 6
    ctx->pc = 0x27d4e8u;
    SET_GPR_S32(ctx, 7, SRA32(GPR_S32(ctx, 7), 6));
    // 0x27d4ec: 0xe83821  addu        $a3, $a3, $t0
    ctx->pc = 0x27d4ecu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 8)));
    // 0x27d4f0: 0x30e700ff  andi        $a3, $a3, 0xFF
    ctx->pc = 0x27d4f0u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)255);
    // 0x27d4f4: 0x1273823  subu        $a3, $t1, $a3
    ctx->pc = 0x27d4f4u;
    SET_GPR_S32(ctx, 7, (int32_t)SUB32(GPR_U32(ctx, 9), GPR_U32(ctx, 7)));
    // 0x27d4f8: 0x30e7007f  andi        $a3, $a3, 0x7F
    ctx->pc = 0x27d4f8u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)127);
    // 0x27d4fc: 0xc73025  or          $a2, $a2, $a3
    ctx->pc = 0x27d4fcu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | GPR_U64(ctx, 7));
    // 0x27d500: 0xa0860003  sb          $a2, 0x3($a0)
    ctx->pc = 0x27d500u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 3), (uint8_t)GPR_U32(ctx, 6));
    // 0x27d504: 0x908a0004  lbu         $t2, 0x4($a0)
    ctx->pc = 0x27d504u;
    SET_GPR_ZE32(ctx, 10, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x27d508: 0x3149007f  andi        $t1, $t2, 0x7F
    ctx->pc = 0x27d508u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 10) & (uint64_t)(uint16_t)127);
    // 0x27d50c: 0x93100  sll         $a2, $t1, 4
    ctx->pc = 0x27d50cu;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 9), 4));
    // 0x27d510: 0xc93023  subu        $a2, $a2, $t1
    ctx->pc = 0x27d510u;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 9)));
    // 0x27d514: 0x63080  sll         $a2, $a2, 2
    ctx->pc = 0x27d514u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
    // 0x27d518: 0xa60018  mult        $zero, $a1, $a2
    ctx->pc = 0x27d518u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 6); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x27d51c: 0x647c2  srl         $t0, $a2, 31
    ctx->pc = 0x27d51cu;
    SET_GPR_S32(ctx, 8, (int32_t)SRL32(GPR_U32(ctx, 6), 31));
    // 0x27d520: 0x0  nop
    ctx->pc = 0x27d520u;
    // NOP
    // 0x27d524: 0x3810  mfhi        $a3
    ctx->pc = 0x27d524u;
    SET_GPR_U64(ctx, 7, ctx->hi);
    // 0x27d528: 0x1433024  and         $a2, $t2, $v1
    ctx->pc = 0x27d528u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 10) & GPR_U64(ctx, 3));
    // 0x27d52c: 0x73983  sra         $a3, $a3, 6
    ctx->pc = 0x27d52cu;
    SET_GPR_S32(ctx, 7, SRA32(GPR_S32(ctx, 7), 6));
    // 0x27d530: 0xe83821  addu        $a3, $a3, $t0
    ctx->pc = 0x27d530u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 8)));
    // 0x27d534: 0x30e700ff  andi        $a3, $a3, 0xFF
    ctx->pc = 0x27d534u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)255);
    // 0x27d538: 0x1273823  subu        $a3, $t1, $a3
    ctx->pc = 0x27d538u;
    SET_GPR_S32(ctx, 7, (int32_t)SUB32(GPR_U32(ctx, 9), GPR_U32(ctx, 7)));
    // 0x27d53c: 0x30e7007f  andi        $a3, $a3, 0x7F
    ctx->pc = 0x27d53cu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)127);
    // 0x27d540: 0xc73025  or          $a2, $a2, $a3
    ctx->pc = 0x27d540u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | GPR_U64(ctx, 7));
    // 0x27d544: 0xa0860004  sb          $a2, 0x4($a0)
    ctx->pc = 0x27d544u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 4), (uint8_t)GPR_U32(ctx, 6));
    // 0x27d548: 0x908a0005  lbu         $t2, 0x5($a0)
    ctx->pc = 0x27d548u;
    SET_GPR_ZE32(ctx, 10, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 5)));
    // 0x27d54c: 0x3149007f  andi        $t1, $t2, 0x7F
    ctx->pc = 0x27d54cu;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 10) & (uint64_t)(uint16_t)127);
    // 0x27d550: 0x93100  sll         $a2, $t1, 4
    ctx->pc = 0x27d550u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 9), 4));
    // 0x27d554: 0xc93023  subu        $a2, $a2, $t1
    ctx->pc = 0x27d554u;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 9)));
    // 0x27d558: 0x63080  sll         $a2, $a2, 2
    ctx->pc = 0x27d558u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
    // 0x27d55c: 0xa60018  mult        $zero, $a1, $a2
    ctx->pc = 0x27d55cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 6); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x27d560: 0x647c2  srl         $t0, $a2, 31
    ctx->pc = 0x27d560u;
    SET_GPR_S32(ctx, 8, (int32_t)SRL32(GPR_U32(ctx, 6), 31));
    // 0x27d564: 0x0  nop
    ctx->pc = 0x27d564u;
    // NOP
    // 0x27d568: 0x3810  mfhi        $a3
    ctx->pc = 0x27d568u;
    SET_GPR_U64(ctx, 7, ctx->hi);
    // 0x27d56c: 0x1433024  and         $a2, $t2, $v1
    ctx->pc = 0x27d56cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 10) & GPR_U64(ctx, 3));
    // 0x27d570: 0x73983  sra         $a3, $a3, 6
    ctx->pc = 0x27d570u;
    SET_GPR_S32(ctx, 7, SRA32(GPR_S32(ctx, 7), 6));
    // 0x27d574: 0xe83821  addu        $a3, $a3, $t0
    ctx->pc = 0x27d574u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 8)));
    // 0x27d578: 0x30e700ff  andi        $a3, $a3, 0xFF
    ctx->pc = 0x27d578u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)255);
    // 0x27d57c: 0x1273823  subu        $a3, $t1, $a3
    ctx->pc = 0x27d57cu;
    SET_GPR_S32(ctx, 7, (int32_t)SUB32(GPR_U32(ctx, 9), GPR_U32(ctx, 7)));
    // 0x27d580: 0x30e7007f  andi        $a3, $a3, 0x7F
    ctx->pc = 0x27d580u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)127);
    // 0x27d584: 0xc73025  or          $a2, $a2, $a3
    ctx->pc = 0x27d584u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | GPR_U64(ctx, 7));
    // 0x27d588: 0xa0860005  sb          $a2, 0x5($a0)
    ctx->pc = 0x27d588u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 5), (uint8_t)GPR_U32(ctx, 6));
    // 0x27d58c: 0x908a0006  lbu         $t2, 0x6($a0)
    ctx->pc = 0x27d58cu;
    SET_GPR_ZE32(ctx, 10, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 6)));
    // 0x27d590: 0x3149007f  andi        $t1, $t2, 0x7F
    ctx->pc = 0x27d590u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 10) & (uint64_t)(uint16_t)127);
    // 0x27d594: 0x93040  sll         $a2, $t1, 1
    ctx->pc = 0x27d594u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 9), 1));
    // 0x27d598: 0xc93021  addu        $a2, $a2, $t1
    ctx->pc = 0x27d598u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 9)));
    // 0x27d59c: 0x63100  sll         $a2, $a2, 4
    ctx->pc = 0x27d59cu;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 4));
    // 0x27d5a0: 0xa60018  mult        $zero, $a1, $a2
    ctx->pc = 0x27d5a0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 6); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x27d5a4: 0x647c2  srl         $t0, $a2, 31
    ctx->pc = 0x27d5a4u;
    SET_GPR_S32(ctx, 8, (int32_t)SRL32(GPR_U32(ctx, 6), 31));
    // 0x27d5a8: 0x0  nop
    ctx->pc = 0x27d5a8u;
    // NOP
    // 0x27d5ac: 0x3810  mfhi        $a3
    ctx->pc = 0x27d5acu;
    SET_GPR_U64(ctx, 7, ctx->hi);
    // 0x27d5b0: 0x1433024  and         $a2, $t2, $v1
    ctx->pc = 0x27d5b0u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 10) & GPR_U64(ctx, 3));
    // 0x27d5b4: 0x73983  sra         $a3, $a3, 6
    ctx->pc = 0x27d5b4u;
    SET_GPR_S32(ctx, 7, SRA32(GPR_S32(ctx, 7), 6));
    // 0x27d5b8: 0xe83821  addu        $a3, $a3, $t0
    ctx->pc = 0x27d5b8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 8)));
    // 0x27d5bc: 0x30e700ff  andi        $a3, $a3, 0xFF
    ctx->pc = 0x27d5bcu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)255);
    // 0x27d5c0: 0x1273823  subu        $a3, $t1, $a3
    ctx->pc = 0x27d5c0u;
    SET_GPR_S32(ctx, 7, (int32_t)SUB32(GPR_U32(ctx, 9), GPR_U32(ctx, 7)));
    // 0x27d5c4: 0x30e7007f  andi        $a3, $a3, 0x7F
    ctx->pc = 0x27d5c4u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)127);
    // 0x27d5c8: 0xc73025  or          $a2, $a2, $a3
    ctx->pc = 0x27d5c8u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | GPR_U64(ctx, 7));
    // 0x27d5cc: 0xa0860006  sb          $a2, 0x6($a0)
    ctx->pc = 0x27d5ccu;
    WRITE8(ADD32(GPR_U32(ctx, 4), 6), (uint8_t)GPR_U32(ctx, 6));
    // 0x27d5d0: 0x908a0007  lbu         $t2, 0x7($a0)
    ctx->pc = 0x27d5d0u;
    SET_GPR_ZE32(ctx, 10, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 7)));
    // 0x27d5d4: 0x3149007f  andi        $t1, $t2, 0x7F
    ctx->pc = 0x27d5d4u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 10) & (uint64_t)(uint16_t)127);
    // 0x27d5d8: 0x93100  sll         $a2, $t1, 4
    ctx->pc = 0x27d5d8u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 9), 4));
    // 0x27d5dc: 0xc93023  subu        $a2, $a2, $t1
    ctx->pc = 0x27d5dcu;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 9)));
    // 0x27d5e0: 0x63080  sll         $a2, $a2, 2
    ctx->pc = 0x27d5e0u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
    // 0x27d5e4: 0xa60018  mult        $zero, $a1, $a2
    ctx->pc = 0x27d5e4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 6); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x27d5e8: 0x647c2  srl         $t0, $a2, 31
    ctx->pc = 0x27d5e8u;
    SET_GPR_S32(ctx, 8, (int32_t)SRL32(GPR_U32(ctx, 6), 31));
    // 0x27d5ec: 0x0  nop
    ctx->pc = 0x27d5ecu;
    // NOP
    // 0x27d5f0: 0x3810  mfhi        $a3
    ctx->pc = 0x27d5f0u;
    SET_GPR_U64(ctx, 7, ctx->hi);
    // 0x27d5f4: 0x1433024  and         $a2, $t2, $v1
    ctx->pc = 0x27d5f4u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 10) & GPR_U64(ctx, 3));
    // 0x27d5f8: 0x73983  sra         $a3, $a3, 6
    ctx->pc = 0x27d5f8u;
    SET_GPR_S32(ctx, 7, SRA32(GPR_S32(ctx, 7), 6));
    // 0x27d5fc: 0xe83821  addu        $a3, $a3, $t0
    ctx->pc = 0x27d5fcu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 8)));
    // 0x27d600: 0x30e700ff  andi        $a3, $a3, 0xFF
    ctx->pc = 0x27d600u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)255);
    // 0x27d604: 0x1273823  subu        $a3, $t1, $a3
    ctx->pc = 0x27d604u;
    SET_GPR_S32(ctx, 7, (int32_t)SUB32(GPR_U32(ctx, 9), GPR_U32(ctx, 7)));
    // 0x27d608: 0x30e7007f  andi        $a3, $a3, 0x7F
    ctx->pc = 0x27d608u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)127);
    // 0x27d60c: 0xc73025  or          $a2, $a2, $a3
    ctx->pc = 0x27d60cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | GPR_U64(ctx, 7));
    // 0x27d610: 0xa0860007  sb          $a2, 0x7($a0)
    ctx->pc = 0x27d610u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 7), (uint8_t)GPR_U32(ctx, 6));
    // 0x27d614: 0x908a0008  lbu         $t2, 0x8($a0)
    ctx->pc = 0x27d614u;
    SET_GPR_ZE32(ctx, 10, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x27d618: 0x3149007f  andi        $t1, $t2, 0x7F
    ctx->pc = 0x27d618u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 10) & (uint64_t)(uint16_t)127);
    // 0x27d61c: 0x93100  sll         $a2, $t1, 4
    ctx->pc = 0x27d61cu;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 9), 4));
    // 0x27d620: 0xc93023  subu        $a2, $a2, $t1
    ctx->pc = 0x27d620u;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 9)));
    // 0x27d624: 0x63080  sll         $a2, $a2, 2
    ctx->pc = 0x27d624u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
    // 0x27d628: 0xa60018  mult        $zero, $a1, $a2
    ctx->pc = 0x27d628u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 6); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x27d62c: 0x647c2  srl         $t0, $a2, 31
    ctx->pc = 0x27d62cu;
    SET_GPR_S32(ctx, 8, (int32_t)SRL32(GPR_U32(ctx, 6), 31));
    // 0x27d630: 0x0  nop
    ctx->pc = 0x27d630u;
    // NOP
    // 0x27d634: 0x3810  mfhi        $a3
    ctx->pc = 0x27d634u;
    SET_GPR_U64(ctx, 7, ctx->hi);
    // 0x27d638: 0x1433024  and         $a2, $t2, $v1
    ctx->pc = 0x27d638u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 10) & GPR_U64(ctx, 3));
    // 0x27d63c: 0x73983  sra         $a3, $a3, 6
    ctx->pc = 0x27d63cu;
    SET_GPR_S32(ctx, 7, SRA32(GPR_S32(ctx, 7), 6));
    // 0x27d640: 0xe83821  addu        $a3, $a3, $t0
    ctx->pc = 0x27d640u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 8)));
    // 0x27d644: 0x30e700ff  andi        $a3, $a3, 0xFF
    ctx->pc = 0x27d644u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)255);
    // 0x27d648: 0x1273823  subu        $a3, $t1, $a3
    ctx->pc = 0x27d648u;
    SET_GPR_S32(ctx, 7, (int32_t)SUB32(GPR_U32(ctx, 9), GPR_U32(ctx, 7)));
    // 0x27d64c: 0x30e7007f  andi        $a3, $a3, 0x7F
    ctx->pc = 0x27d64cu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)127);
    // 0x27d650: 0xc73025  or          $a2, $a2, $a3
    ctx->pc = 0x27d650u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | GPR_U64(ctx, 7));
    // 0x27d654: 0xa0860008  sb          $a2, 0x8($a0)
    ctx->pc = 0x27d654u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 8), (uint8_t)GPR_U32(ctx, 6));
    // 0x27d658: 0x908a0009  lbu         $t2, 0x9($a0)
    ctx->pc = 0x27d658u;
    SET_GPR_ZE32(ctx, 10, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 9)));
    // 0x27d65c: 0x3149007f  andi        $t1, $t2, 0x7F
    ctx->pc = 0x27d65cu;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 10) & (uint64_t)(uint16_t)127);
    // 0x27d660: 0x93100  sll         $a2, $t1, 4
    ctx->pc = 0x27d660u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 9), 4));
    // 0x27d664: 0xc93023  subu        $a2, $a2, $t1
    ctx->pc = 0x27d664u;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 9)));
    // 0x27d668: 0x63080  sll         $a2, $a2, 2
    ctx->pc = 0x27d668u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
    // 0x27d66c: 0xa60018  mult        $zero, $a1, $a2
    ctx->pc = 0x27d66cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 6); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x27d670: 0x647c2  srl         $t0, $a2, 31
    ctx->pc = 0x27d670u;
    SET_GPR_S32(ctx, 8, (int32_t)SRL32(GPR_U32(ctx, 6), 31));
    // 0x27d674: 0x0  nop
    ctx->pc = 0x27d674u;
    // NOP
    // 0x27d678: 0x3810  mfhi        $a3
    ctx->pc = 0x27d678u;
    SET_GPR_U64(ctx, 7, ctx->hi);
    // 0x27d67c: 0x1433024  and         $a2, $t2, $v1
    ctx->pc = 0x27d67cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 10) & GPR_U64(ctx, 3));
    // 0x27d680: 0x73983  sra         $a3, $a3, 6
    ctx->pc = 0x27d680u;
    SET_GPR_S32(ctx, 7, SRA32(GPR_S32(ctx, 7), 6));
    // 0x27d684: 0xe83821  addu        $a3, $a3, $t0
    ctx->pc = 0x27d684u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 8)));
    // 0x27d688: 0x30e700ff  andi        $a3, $a3, 0xFF
    ctx->pc = 0x27d688u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)255);
    // 0x27d68c: 0x1273823  subu        $a3, $t1, $a3
    ctx->pc = 0x27d68cu;
    SET_GPR_S32(ctx, 7, (int32_t)SUB32(GPR_U32(ctx, 9), GPR_U32(ctx, 7)));
    // 0x27d690: 0x30e7007f  andi        $a3, $a3, 0x7F
    ctx->pc = 0x27d690u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)127);
    // 0x27d694: 0xc73025  or          $a2, $a2, $a3
    ctx->pc = 0x27d694u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | GPR_U64(ctx, 7));
    // 0x27d698: 0xa0860009  sb          $a2, 0x9($a0)
    ctx->pc = 0x27d698u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 9), (uint8_t)GPR_U32(ctx, 6));
    // 0x27d69c: 0x908a000a  lbu         $t2, 0xA($a0)
    ctx->pc = 0x27d69cu;
    SET_GPR_ZE32(ctx, 10, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 10)));
    // 0x27d6a0: 0x3149007f  andi        $t1, $t2, 0x7F
    ctx->pc = 0x27d6a0u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 10) & (uint64_t)(uint16_t)127);
    // 0x27d6a4: 0x93040  sll         $a2, $t1, 1
    ctx->pc = 0x27d6a4u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 9), 1));
    // 0x27d6a8: 0xc93021  addu        $a2, $a2, $t1
    ctx->pc = 0x27d6a8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 9)));
    // 0x27d6ac: 0x63100  sll         $a2, $a2, 4
    ctx->pc = 0x27d6acu;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 4));
    // 0x27d6b0: 0xa60018  mult        $zero, $a1, $a2
    ctx->pc = 0x27d6b0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 6); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x27d6b4: 0x647c2  srl         $t0, $a2, 31
    ctx->pc = 0x27d6b4u;
    SET_GPR_S32(ctx, 8, (int32_t)SRL32(GPR_U32(ctx, 6), 31));
    // 0x27d6b8: 0x0  nop
    ctx->pc = 0x27d6b8u;
    // NOP
    // 0x27d6bc: 0x3810  mfhi        $a3
    ctx->pc = 0x27d6bcu;
    SET_GPR_U64(ctx, 7, ctx->hi);
    // 0x27d6c0: 0x1433024  and         $a2, $t2, $v1
    ctx->pc = 0x27d6c0u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 10) & GPR_U64(ctx, 3));
    // 0x27d6c4: 0x73983  sra         $a3, $a3, 6
    ctx->pc = 0x27d6c4u;
    SET_GPR_S32(ctx, 7, SRA32(GPR_S32(ctx, 7), 6));
    // 0x27d6c8: 0xe83821  addu        $a3, $a3, $t0
    ctx->pc = 0x27d6c8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 8)));
    // 0x27d6cc: 0x30e700ff  andi        $a3, $a3, 0xFF
    ctx->pc = 0x27d6ccu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)255);
    // 0x27d6d0: 0x1273823  subu        $a3, $t1, $a3
    ctx->pc = 0x27d6d0u;
    SET_GPR_S32(ctx, 7, (int32_t)SUB32(GPR_U32(ctx, 9), GPR_U32(ctx, 7)));
    // 0x27d6d4: 0x30e7007f  andi        $a3, $a3, 0x7F
    ctx->pc = 0x27d6d4u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)127);
    // 0x27d6d8: 0xc73025  or          $a2, $a2, $a3
    ctx->pc = 0x27d6d8u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | GPR_U64(ctx, 7));
    // 0x27d6dc: 0xa086000a  sb          $a2, 0xA($a0)
    ctx->pc = 0x27d6dcu;
    WRITE8(ADD32(GPR_U32(ctx, 4), 10), (uint8_t)GPR_U32(ctx, 6));
    // 0x27d6e0: 0x908a000b  lbu         $t2, 0xB($a0)
    ctx->pc = 0x27d6e0u;
    SET_GPR_ZE32(ctx, 10, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 11)));
    // 0x27d6e4: 0x3149007f  andi        $t1, $t2, 0x7F
    ctx->pc = 0x27d6e4u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 10) & (uint64_t)(uint16_t)127);
    // 0x27d6e8: 0x93040  sll         $a2, $t1, 1
    ctx->pc = 0x27d6e8u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 9), 1));
    // 0x27d6ec: 0xc93021  addu        $a2, $a2, $t1
    ctx->pc = 0x27d6ecu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 9)));
    // 0x27d6f0: 0x63100  sll         $a2, $a2, 4
    ctx->pc = 0x27d6f0u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 4));
    // 0x27d6f4: 0xa60018  mult        $zero, $a1, $a2
    ctx->pc = 0x27d6f4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 6); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x27d6f8: 0x647c2  srl         $t0, $a2, 31
    ctx->pc = 0x27d6f8u;
    SET_GPR_S32(ctx, 8, (int32_t)SRL32(GPR_U32(ctx, 6), 31));
    // 0x27d6fc: 0x0  nop
    ctx->pc = 0x27d6fcu;
    // NOP
    // 0x27d700: 0x3810  mfhi        $a3
    ctx->pc = 0x27d700u;
    SET_GPR_U64(ctx, 7, ctx->hi);
    // 0x27d704: 0x1433024  and         $a2, $t2, $v1
    ctx->pc = 0x27d704u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 10) & GPR_U64(ctx, 3));
    // 0x27d708: 0x73983  sra         $a3, $a3, 6
    ctx->pc = 0x27d708u;
    SET_GPR_S32(ctx, 7, SRA32(GPR_S32(ctx, 7), 6));
    // 0x27d70c: 0xe83821  addu        $a3, $a3, $t0
    ctx->pc = 0x27d70cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 8)));
    // 0x27d710: 0x30e700ff  andi        $a3, $a3, 0xFF
    ctx->pc = 0x27d710u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)255);
    // 0x27d714: 0x1273823  subu        $a3, $t1, $a3
    ctx->pc = 0x27d714u;
    SET_GPR_S32(ctx, 7, (int32_t)SUB32(GPR_U32(ctx, 9), GPR_U32(ctx, 7)));
    // 0x27d718: 0x30e7007f  andi        $a3, $a3, 0x7F
    ctx->pc = 0x27d718u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)127);
    // 0x27d71c: 0xc73025  or          $a2, $a2, $a3
    ctx->pc = 0x27d71cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | GPR_U64(ctx, 7));
    // 0x27d720: 0xa086000b  sb          $a2, 0xB($a0)
    ctx->pc = 0x27d720u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 11), (uint8_t)GPR_U32(ctx, 6));
    // 0x27d724: 0x908a000c  lbu         $t2, 0xC($a0)
    ctx->pc = 0x27d724u;
    SET_GPR_ZE32(ctx, 10, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x27d728: 0x3149007f  andi        $t1, $t2, 0x7F
    ctx->pc = 0x27d728u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 10) & (uint64_t)(uint16_t)127);
    // 0x27d72c: 0x93040  sll         $a2, $t1, 1
    ctx->pc = 0x27d72cu;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 9), 1));
    // 0x27d730: 0xc93021  addu        $a2, $a2, $t1
    ctx->pc = 0x27d730u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 9)));
    // 0x27d734: 0x63100  sll         $a2, $a2, 4
    ctx->pc = 0x27d734u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 4));
    // 0x27d738: 0xa60018  mult        $zero, $a1, $a2
    ctx->pc = 0x27d738u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 6); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x27d73c: 0x647c2  srl         $t0, $a2, 31
    ctx->pc = 0x27d73cu;
    SET_GPR_S32(ctx, 8, (int32_t)SRL32(GPR_U32(ctx, 6), 31));
    // 0x27d740: 0x0  nop
    ctx->pc = 0x27d740u;
    // NOP
    // 0x27d744: 0x3810  mfhi        $a3
    ctx->pc = 0x27d744u;
    SET_GPR_U64(ctx, 7, ctx->hi);
    // 0x27d748: 0x1433024  and         $a2, $t2, $v1
    ctx->pc = 0x27d748u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 10) & GPR_U64(ctx, 3));
    // 0x27d74c: 0x73983  sra         $a3, $a3, 6
    ctx->pc = 0x27d74cu;
    SET_GPR_S32(ctx, 7, SRA32(GPR_S32(ctx, 7), 6));
    // 0x27d750: 0xe83821  addu        $a3, $a3, $t0
    ctx->pc = 0x27d750u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 8)));
    // 0x27d754: 0x30e700ff  andi        $a3, $a3, 0xFF
    ctx->pc = 0x27d754u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)255);
    // 0x27d758: 0x1273823  subu        $a3, $t1, $a3
    ctx->pc = 0x27d758u;
    SET_GPR_S32(ctx, 7, (int32_t)SUB32(GPR_U32(ctx, 9), GPR_U32(ctx, 7)));
    // 0x27d75c: 0x30e7007f  andi        $a3, $a3, 0x7F
    ctx->pc = 0x27d75cu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)127);
    // 0x27d760: 0xc73025  or          $a2, $a2, $a3
    ctx->pc = 0x27d760u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | GPR_U64(ctx, 7));
    // 0x27d764: 0xa086000c  sb          $a2, 0xC($a0)
    ctx->pc = 0x27d764u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 12), (uint8_t)GPR_U32(ctx, 6));
    // 0x27d768: 0x908a000d  lbu         $t2, 0xD($a0)
    ctx->pc = 0x27d768u;
    SET_GPR_ZE32(ctx, 10, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 13)));
    // 0x27d76c: 0x3149007f  andi        $t1, $t2, 0x7F
    ctx->pc = 0x27d76cu;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 10) & (uint64_t)(uint16_t)127);
    // 0x27d770: 0x93100  sll         $a2, $t1, 4
    ctx->pc = 0x27d770u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 9), 4));
    // 0x27d774: 0xc93023  subu        $a2, $a2, $t1
    ctx->pc = 0x27d774u;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 9)));
    // 0x27d778: 0x63040  sll         $a2, $a2, 1
    ctx->pc = 0x27d778u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 1));
    // 0x27d77c: 0xa60018  mult        $zero, $a1, $a2
    ctx->pc = 0x27d77cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 6); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x27d780: 0x647c2  srl         $t0, $a2, 31
    ctx->pc = 0x27d780u;
    SET_GPR_S32(ctx, 8, (int32_t)SRL32(GPR_U32(ctx, 6), 31));
    // 0x27d784: 0x0  nop
    ctx->pc = 0x27d784u;
    // NOP
    // 0x27d788: 0x3810  mfhi        $a3
    ctx->pc = 0x27d788u;
    SET_GPR_U64(ctx, 7, ctx->hi);
    // 0x27d78c: 0x1433024  and         $a2, $t2, $v1
    ctx->pc = 0x27d78cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 10) & GPR_U64(ctx, 3));
    // 0x27d790: 0x73983  sra         $a3, $a3, 6
    ctx->pc = 0x27d790u;
    SET_GPR_S32(ctx, 7, SRA32(GPR_S32(ctx, 7), 6));
    // 0x27d794: 0xe83821  addu        $a3, $a3, $t0
    ctx->pc = 0x27d794u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 8)));
    // 0x27d798: 0x30e700ff  andi        $a3, $a3, 0xFF
    ctx->pc = 0x27d798u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)255);
    // 0x27d79c: 0x1273823  subu        $a3, $t1, $a3
    ctx->pc = 0x27d79cu;
    SET_GPR_S32(ctx, 7, (int32_t)SUB32(GPR_U32(ctx, 9), GPR_U32(ctx, 7)));
    // 0x27d7a0: 0x30e7007f  andi        $a3, $a3, 0x7F
    ctx->pc = 0x27d7a0u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)127);
    // 0x27d7a4: 0xc73025  or          $a2, $a2, $a3
    ctx->pc = 0x27d7a4u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | GPR_U64(ctx, 7));
    // 0x27d7a8: 0xa086000d  sb          $a2, 0xD($a0)
    ctx->pc = 0x27d7a8u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 13), (uint8_t)GPR_U32(ctx, 6));
    // 0x27d7ac: 0x908a000e  lbu         $t2, 0xE($a0)
    ctx->pc = 0x27d7acu;
    SET_GPR_ZE32(ctx, 10, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 14)));
    // 0x27d7b0: 0x3149007f  andi        $t1, $t2, 0x7F
    ctx->pc = 0x27d7b0u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 10) & (uint64_t)(uint16_t)127);
    // 0x27d7b4: 0x93040  sll         $a2, $t1, 1
    ctx->pc = 0x27d7b4u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 9), 1));
    // 0x27d7b8: 0xc93021  addu        $a2, $a2, $t1
    ctx->pc = 0x27d7b8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 9)));
    // 0x27d7bc: 0x63100  sll         $a2, $a2, 4
    ctx->pc = 0x27d7bcu;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 4));
    // 0x27d7c0: 0xa60018  mult        $zero, $a1, $a2
    ctx->pc = 0x27d7c0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 6); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x27d7c4: 0x647c2  srl         $t0, $a2, 31
    ctx->pc = 0x27d7c4u;
    SET_GPR_S32(ctx, 8, (int32_t)SRL32(GPR_U32(ctx, 6), 31));
    // 0x27d7c8: 0x0  nop
    ctx->pc = 0x27d7c8u;
    // NOP
    // 0x27d7cc: 0x3810  mfhi        $a3
    ctx->pc = 0x27d7ccu;
    SET_GPR_U64(ctx, 7, ctx->hi);
    // 0x27d7d0: 0x1433024  and         $a2, $t2, $v1
    ctx->pc = 0x27d7d0u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 10) & GPR_U64(ctx, 3));
    // 0x27d7d4: 0x73983  sra         $a3, $a3, 6
    ctx->pc = 0x27d7d4u;
    SET_GPR_S32(ctx, 7, SRA32(GPR_S32(ctx, 7), 6));
    // 0x27d7d8: 0xe83821  addu        $a3, $a3, $t0
    ctx->pc = 0x27d7d8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 8)));
    // 0x27d7dc: 0x30e700ff  andi        $a3, $a3, 0xFF
    ctx->pc = 0x27d7dcu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)255);
    // 0x27d7e0: 0x1273823  subu        $a3, $t1, $a3
    ctx->pc = 0x27d7e0u;
    SET_GPR_S32(ctx, 7, (int32_t)SUB32(GPR_U32(ctx, 9), GPR_U32(ctx, 7)));
    // 0x27d7e4: 0x30e7007f  andi        $a3, $a3, 0x7F
    ctx->pc = 0x27d7e4u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)127);
    // 0x27d7e8: 0xc73025  or          $a2, $a2, $a3
    ctx->pc = 0x27d7e8u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | GPR_U64(ctx, 7));
    // 0x27d7ec: 0xa086000e  sb          $a2, 0xE($a0)
    ctx->pc = 0x27d7ecu;
    WRITE8(ADD32(GPR_U32(ctx, 4), 14), (uint8_t)GPR_U32(ctx, 6));
    // 0x27d7f0: 0x908a000f  lbu         $t2, 0xF($a0)
    ctx->pc = 0x27d7f0u;
    SET_GPR_ZE32(ctx, 10, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 15)));
    // 0x27d7f4: 0x3149007f  andi        $t1, $t2, 0x7F
    ctx->pc = 0x27d7f4u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 10) & (uint64_t)(uint16_t)127);
    // 0x27d7f8: 0x93100  sll         $a2, $t1, 4
    ctx->pc = 0x27d7f8u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 9), 4));
    // 0x27d7fc: 0xc93023  subu        $a2, $a2, $t1
    ctx->pc = 0x27d7fcu;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 9)));
    // 0x27d800: 0x63040  sll         $a2, $a2, 1
    ctx->pc = 0x27d800u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 1));
    // 0x27d804: 0xa60018  mult        $zero, $a1, $a2
    ctx->pc = 0x27d804u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 6); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x27d808: 0x647c2  srl         $t0, $a2, 31
    ctx->pc = 0x27d808u;
    SET_GPR_S32(ctx, 8, (int32_t)SRL32(GPR_U32(ctx, 6), 31));
    // 0x27d80c: 0x0  nop
    ctx->pc = 0x27d80cu;
    // NOP
    // 0x27d810: 0x3810  mfhi        $a3
    ctx->pc = 0x27d810u;
    SET_GPR_U64(ctx, 7, ctx->hi);
    // 0x27d814: 0x1433024  and         $a2, $t2, $v1
    ctx->pc = 0x27d814u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 10) & GPR_U64(ctx, 3));
    // 0x27d818: 0x73983  sra         $a3, $a3, 6
    ctx->pc = 0x27d818u;
    SET_GPR_S32(ctx, 7, SRA32(GPR_S32(ctx, 7), 6));
    // 0x27d81c: 0xe83821  addu        $a3, $a3, $t0
    ctx->pc = 0x27d81cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 8)));
    // 0x27d820: 0x30e700ff  andi        $a3, $a3, 0xFF
    ctx->pc = 0x27d820u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)255);
    // 0x27d824: 0x1273823  subu        $a3, $t1, $a3
    ctx->pc = 0x27d824u;
    SET_GPR_S32(ctx, 7, (int32_t)SUB32(GPR_U32(ctx, 9), GPR_U32(ctx, 7)));
    // 0x27d828: 0x30e7007f  andi        $a3, $a3, 0x7F
    ctx->pc = 0x27d828u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)127);
    // 0x27d82c: 0xc73025  or          $a2, $a2, $a3
    ctx->pc = 0x27d82cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | GPR_U64(ctx, 7));
    // 0x27d830: 0xa086000f  sb          $a2, 0xF($a0)
    ctx->pc = 0x27d830u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 15), (uint8_t)GPR_U32(ctx, 6));
    // 0x27d834: 0x908a0010  lbu         $t2, 0x10($a0)
    ctx->pc = 0x27d834u;
    SET_GPR_ZE32(ctx, 10, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 16)));
    // 0x27d838: 0x3149007f  andi        $t1, $t2, 0x7F
    ctx->pc = 0x27d838u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 10) & (uint64_t)(uint16_t)127);
    // 0x27d83c: 0x93040  sll         $a2, $t1, 1
    ctx->pc = 0x27d83cu;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 9), 1));
    // 0x27d840: 0xc93021  addu        $a2, $a2, $t1
    ctx->pc = 0x27d840u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 9)));
    // 0x27d844: 0x63100  sll         $a2, $a2, 4
    ctx->pc = 0x27d844u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 4));
    // 0x27d848: 0xa60018  mult        $zero, $a1, $a2
    ctx->pc = 0x27d848u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 6); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x27d84c: 0x647c2  srl         $t0, $a2, 31
    ctx->pc = 0x27d84cu;
    SET_GPR_S32(ctx, 8, (int32_t)SRL32(GPR_U32(ctx, 6), 31));
    // 0x27d850: 0x0  nop
    ctx->pc = 0x27d850u;
    // NOP
    // 0x27d854: 0x3810  mfhi        $a3
    ctx->pc = 0x27d854u;
    SET_GPR_U64(ctx, 7, ctx->hi);
    // 0x27d858: 0x1433024  and         $a2, $t2, $v1
    ctx->pc = 0x27d858u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 10) & GPR_U64(ctx, 3));
    // 0x27d85c: 0x73983  sra         $a3, $a3, 6
    ctx->pc = 0x27d85cu;
    SET_GPR_S32(ctx, 7, SRA32(GPR_S32(ctx, 7), 6));
    // 0x27d860: 0xe83821  addu        $a3, $a3, $t0
    ctx->pc = 0x27d860u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 8)));
    // 0x27d864: 0x30e700ff  andi        $a3, $a3, 0xFF
    ctx->pc = 0x27d864u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)255);
    // 0x27d868: 0x1273823  subu        $a3, $t1, $a3
    ctx->pc = 0x27d868u;
    SET_GPR_S32(ctx, 7, (int32_t)SUB32(GPR_U32(ctx, 9), GPR_U32(ctx, 7)));
    // 0x27d86c: 0x30e7007f  andi        $a3, $a3, 0x7F
    ctx->pc = 0x27d86cu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)127);
    // 0x27d870: 0xc73025  or          $a2, $a2, $a3
    ctx->pc = 0x27d870u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | GPR_U64(ctx, 7));
    // 0x27d874: 0xa0860010  sb          $a2, 0x10($a0)
    ctx->pc = 0x27d874u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 16), (uint8_t)GPR_U32(ctx, 6));
    // 0x27d878: 0x908a0011  lbu         $t2, 0x11($a0)
    ctx->pc = 0x27d878u;
    SET_GPR_ZE32(ctx, 10, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 17)));
    // 0x27d87c: 0x3149007f  andi        $t1, $t2, 0x7F
    ctx->pc = 0x27d87cu;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 10) & (uint64_t)(uint16_t)127);
    // 0x27d880: 0x93100  sll         $a2, $t1, 4
    ctx->pc = 0x27d880u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 9), 4));
    // 0x27d884: 0xc93023  subu        $a2, $a2, $t1
    ctx->pc = 0x27d884u;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 9)));
    // 0x27d888: 0x63080  sll         $a2, $a2, 2
    ctx->pc = 0x27d888u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
    // 0x27d88c: 0xa60018  mult        $zero, $a1, $a2
    ctx->pc = 0x27d88cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 6); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x27d890: 0x647c2  srl         $t0, $a2, 31
    ctx->pc = 0x27d890u;
    SET_GPR_S32(ctx, 8, (int32_t)SRL32(GPR_U32(ctx, 6), 31));
    // 0x27d894: 0x0  nop
    ctx->pc = 0x27d894u;
    // NOP
    // 0x27d898: 0x3810  mfhi        $a3
    ctx->pc = 0x27d898u;
    SET_GPR_U64(ctx, 7, ctx->hi);
    // 0x27d89c: 0x1433024  and         $a2, $t2, $v1
    ctx->pc = 0x27d89cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 10) & GPR_U64(ctx, 3));
    // 0x27d8a0: 0x73983  sra         $a3, $a3, 6
    ctx->pc = 0x27d8a0u;
    SET_GPR_S32(ctx, 7, SRA32(GPR_S32(ctx, 7), 6));
    // 0x27d8a4: 0xe83821  addu        $a3, $a3, $t0
    ctx->pc = 0x27d8a4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 8)));
    // 0x27d8a8: 0x30e700ff  andi        $a3, $a3, 0xFF
    ctx->pc = 0x27d8a8u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)255);
    // 0x27d8ac: 0x1273823  subu        $a3, $t1, $a3
    ctx->pc = 0x27d8acu;
    SET_GPR_S32(ctx, 7, (int32_t)SUB32(GPR_U32(ctx, 9), GPR_U32(ctx, 7)));
    // 0x27d8b0: 0x30e7007f  andi        $a3, $a3, 0x7F
    ctx->pc = 0x27d8b0u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)127);
    // 0x27d8b4: 0xc73025  or          $a2, $a2, $a3
    ctx->pc = 0x27d8b4u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | GPR_U64(ctx, 7));
    // 0x27d8b8: 0xa0860011  sb          $a2, 0x11($a0)
    ctx->pc = 0x27d8b8u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 17), (uint8_t)GPR_U32(ctx, 6));
    // 0x27d8bc: 0x908a0012  lbu         $t2, 0x12($a0)
    ctx->pc = 0x27d8bcu;
    SET_GPR_ZE32(ctx, 10, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 18)));
    // 0x27d8c0: 0x3149007f  andi        $t1, $t2, 0x7F
    ctx->pc = 0x27d8c0u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 10) & (uint64_t)(uint16_t)127);
    // 0x27d8c4: 0x93040  sll         $a2, $t1, 1
    ctx->pc = 0x27d8c4u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 9), 1));
    // 0x27d8c8: 0xc93021  addu        $a2, $a2, $t1
    ctx->pc = 0x27d8c8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 9)));
    // 0x27d8cc: 0x63100  sll         $a2, $a2, 4
    ctx->pc = 0x27d8ccu;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 4));
    // 0x27d8d0: 0xa60018  mult        $zero, $a1, $a2
    ctx->pc = 0x27d8d0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 6); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x27d8d4: 0x647c2  srl         $t0, $a2, 31
    ctx->pc = 0x27d8d4u;
    SET_GPR_S32(ctx, 8, (int32_t)SRL32(GPR_U32(ctx, 6), 31));
    // 0x27d8d8: 0x0  nop
    ctx->pc = 0x27d8d8u;
    // NOP
    // 0x27d8dc: 0x3810  mfhi        $a3
    ctx->pc = 0x27d8dcu;
    SET_GPR_U64(ctx, 7, ctx->hi);
    // 0x27d8e0: 0x1433024  and         $a2, $t2, $v1
    ctx->pc = 0x27d8e0u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 10) & GPR_U64(ctx, 3));
    // 0x27d8e4: 0x73983  sra         $a3, $a3, 6
    ctx->pc = 0x27d8e4u;
    SET_GPR_S32(ctx, 7, SRA32(GPR_S32(ctx, 7), 6));
    // 0x27d8e8: 0xe83821  addu        $a3, $a3, $t0
    ctx->pc = 0x27d8e8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 8)));
    // 0x27d8ec: 0x30e700ff  andi        $a3, $a3, 0xFF
    ctx->pc = 0x27d8ecu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)255);
    // 0x27d8f0: 0x1273823  subu        $a3, $t1, $a3
    ctx->pc = 0x27d8f0u;
    SET_GPR_S32(ctx, 7, (int32_t)SUB32(GPR_U32(ctx, 9), GPR_U32(ctx, 7)));
    // 0x27d8f4: 0x30e7007f  andi        $a3, $a3, 0x7F
    ctx->pc = 0x27d8f4u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)127);
    // 0x27d8f8: 0xc73025  or          $a2, $a2, $a3
    ctx->pc = 0x27d8f8u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | GPR_U64(ctx, 7));
    // 0x27d8fc: 0xa0860012  sb          $a2, 0x12($a0)
    ctx->pc = 0x27d8fcu;
    WRITE8(ADD32(GPR_U32(ctx, 4), 18), (uint8_t)GPR_U32(ctx, 6));
    // 0x27d900: 0x908a0015  lbu         $t2, 0x15($a0)
    ctx->pc = 0x27d900u;
    SET_GPR_ZE32(ctx, 10, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 21)));
    // 0x27d904: 0x3149007f  andi        $t1, $t2, 0x7F
    ctx->pc = 0x27d904u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 10) & (uint64_t)(uint16_t)127);
    // 0x27d908: 0x93040  sll         $a2, $t1, 1
    ctx->pc = 0x27d908u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 9), 1));
    // 0x27d90c: 0xc93021  addu        $a2, $a2, $t1
    ctx->pc = 0x27d90cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 9)));
    // 0x27d910: 0x63100  sll         $a2, $a2, 4
    ctx->pc = 0x27d910u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 4));
    // 0x27d914: 0xa60018  mult        $zero, $a1, $a2
    ctx->pc = 0x27d914u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 6); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x27d918: 0x647c2  srl         $t0, $a2, 31
    ctx->pc = 0x27d918u;
    SET_GPR_S32(ctx, 8, (int32_t)SRL32(GPR_U32(ctx, 6), 31));
    // 0x27d91c: 0x0  nop
    ctx->pc = 0x27d91cu;
    // NOP
    // 0x27d920: 0x3810  mfhi        $a3
    ctx->pc = 0x27d920u;
    SET_GPR_U64(ctx, 7, ctx->hi);
    // 0x27d924: 0x1433024  and         $a2, $t2, $v1
    ctx->pc = 0x27d924u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 10) & GPR_U64(ctx, 3));
    // 0x27d928: 0x73983  sra         $a3, $a3, 6
    ctx->pc = 0x27d928u;
    SET_GPR_S32(ctx, 7, SRA32(GPR_S32(ctx, 7), 6));
    // 0x27d92c: 0xe83821  addu        $a3, $a3, $t0
    ctx->pc = 0x27d92cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 8)));
    // 0x27d930: 0x30e700ff  andi        $a3, $a3, 0xFF
    ctx->pc = 0x27d930u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)255);
    // 0x27d934: 0x1273823  subu        $a3, $t1, $a3
    ctx->pc = 0x27d934u;
    SET_GPR_S32(ctx, 7, (int32_t)SUB32(GPR_U32(ctx, 9), GPR_U32(ctx, 7)));
    // 0x27d938: 0x30e7007f  andi        $a3, $a3, 0x7F
    ctx->pc = 0x27d938u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)127);
    // 0x27d93c: 0xc73025  or          $a2, $a2, $a3
    ctx->pc = 0x27d93cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | GPR_U64(ctx, 7));
    // 0x27d940: 0xa0860015  sb          $a2, 0x15($a0)
    ctx->pc = 0x27d940u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 21), (uint8_t)GPR_U32(ctx, 6));
    // 0x27d944: 0x908a0016  lbu         $t2, 0x16($a0)
    ctx->pc = 0x27d944u;
    SET_GPR_ZE32(ctx, 10, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 22)));
    // 0x27d948: 0x3149007f  andi        $t1, $t2, 0x7F
    ctx->pc = 0x27d948u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 10) & (uint64_t)(uint16_t)127);
    // 0x27d94c: 0x93100  sll         $a2, $t1, 4
    ctx->pc = 0x27d94cu;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 9), 4));
    // 0x27d950: 0xc93023  subu        $a2, $a2, $t1
    ctx->pc = 0x27d950u;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 9)));
    // 0x27d954: 0x63080  sll         $a2, $a2, 2
    ctx->pc = 0x27d954u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
    // 0x27d958: 0xa60018  mult        $zero, $a1, $a2
    ctx->pc = 0x27d958u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 6); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x27d95c: 0x647c2  srl         $t0, $a2, 31
    ctx->pc = 0x27d95cu;
    SET_GPR_S32(ctx, 8, (int32_t)SRL32(GPR_U32(ctx, 6), 31));
    // 0x27d960: 0x0  nop
    ctx->pc = 0x27d960u;
    // NOP
    // 0x27d964: 0x3810  mfhi        $a3
    ctx->pc = 0x27d964u;
    SET_GPR_U64(ctx, 7, ctx->hi);
    // 0x27d968: 0x1433024  and         $a2, $t2, $v1
    ctx->pc = 0x27d968u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 10) & GPR_U64(ctx, 3));
    // 0x27d96c: 0x73983  sra         $a3, $a3, 6
    ctx->pc = 0x27d96cu;
    SET_GPR_S32(ctx, 7, SRA32(GPR_S32(ctx, 7), 6));
    // 0x27d970: 0xe83821  addu        $a3, $a3, $t0
    ctx->pc = 0x27d970u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 8)));
    // 0x27d974: 0x30e700ff  andi        $a3, $a3, 0xFF
    ctx->pc = 0x27d974u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)255);
    // 0x27d978: 0x1273823  subu        $a3, $t1, $a3
    ctx->pc = 0x27d978u;
    SET_GPR_S32(ctx, 7, (int32_t)SUB32(GPR_U32(ctx, 9), GPR_U32(ctx, 7)));
    // 0x27d97c: 0x30e7007f  andi        $a3, $a3, 0x7F
    ctx->pc = 0x27d97cu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)127);
    // 0x27d980: 0xc73025  or          $a2, $a2, $a3
    ctx->pc = 0x27d980u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | GPR_U64(ctx, 7));
    // 0x27d984: 0xa0860016  sb          $a2, 0x16($a0)
    ctx->pc = 0x27d984u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 22), (uint8_t)GPR_U32(ctx, 6));
    // 0x27d988: 0x908a0018  lbu         $t2, 0x18($a0)
    ctx->pc = 0x27d988u;
    SET_GPR_ZE32(ctx, 10, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 24)));
    // 0x27d98c: 0x3149007f  andi        $t1, $t2, 0x7F
    ctx->pc = 0x27d98cu;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 10) & (uint64_t)(uint16_t)127);
    // 0x27d990: 0x93040  sll         $a2, $t1, 1
    ctx->pc = 0x27d990u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 9), 1));
    // 0x27d994: 0xc93021  addu        $a2, $a2, $t1
    ctx->pc = 0x27d994u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 9)));
    // 0x27d998: 0x63100  sll         $a2, $a2, 4
    ctx->pc = 0x27d998u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 4));
    // 0x27d99c: 0xa60018  mult        $zero, $a1, $a2
    ctx->pc = 0x27d99cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 6); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x27d9a0: 0x647c2  srl         $t0, $a2, 31
    ctx->pc = 0x27d9a0u;
    SET_GPR_S32(ctx, 8, (int32_t)SRL32(GPR_U32(ctx, 6), 31));
    // 0x27d9a4: 0x0  nop
    ctx->pc = 0x27d9a4u;
    // NOP
    // 0x27d9a8: 0x3810  mfhi        $a3
    ctx->pc = 0x27d9a8u;
    SET_GPR_U64(ctx, 7, ctx->hi);
    // 0x27d9ac: 0x1433024  and         $a2, $t2, $v1
    ctx->pc = 0x27d9acu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 10) & GPR_U64(ctx, 3));
    // 0x27d9b0: 0x73983  sra         $a3, $a3, 6
    ctx->pc = 0x27d9b0u;
    SET_GPR_S32(ctx, 7, SRA32(GPR_S32(ctx, 7), 6));
    // 0x27d9b4: 0xe83821  addu        $a3, $a3, $t0
    ctx->pc = 0x27d9b4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 8)));
    // 0x27d9b8: 0x30e700ff  andi        $a3, $a3, 0xFF
    ctx->pc = 0x27d9b8u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)255);
    // 0x27d9bc: 0x1273823  subu        $a3, $t1, $a3
    ctx->pc = 0x27d9bcu;
    SET_GPR_S32(ctx, 7, (int32_t)SUB32(GPR_U32(ctx, 9), GPR_U32(ctx, 7)));
    // 0x27d9c0: 0x30e7007f  andi        $a3, $a3, 0x7F
    ctx->pc = 0x27d9c0u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)127);
    // 0x27d9c4: 0xc73025  or          $a2, $a2, $a3
    ctx->pc = 0x27d9c4u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | GPR_U64(ctx, 7));
    // 0x27d9c8: 0xa0860018  sb          $a2, 0x18($a0)
    ctx->pc = 0x27d9c8u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 24), (uint8_t)GPR_U32(ctx, 6));
    // 0x27d9cc: 0x908a0014  lbu         $t2, 0x14($a0)
    ctx->pc = 0x27d9ccu;
    SET_GPR_ZE32(ctx, 10, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 20)));
    // 0x27d9d0: 0x3149007f  andi        $t1, $t2, 0x7F
    ctx->pc = 0x27d9d0u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 10) & (uint64_t)(uint16_t)127);
    // 0x27d9d4: 0x93040  sll         $a2, $t1, 1
    ctx->pc = 0x27d9d4u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 9), 1));
    // 0x27d9d8: 0xc93021  addu        $a2, $a2, $t1
    ctx->pc = 0x27d9d8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 9)));
    // 0x27d9dc: 0x63100  sll         $a2, $a2, 4
    ctx->pc = 0x27d9dcu;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 4));
    // 0x27d9e0: 0xa60018  mult        $zero, $a1, $a2
    ctx->pc = 0x27d9e0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 6); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x27d9e4: 0x647c2  srl         $t0, $a2, 31
    ctx->pc = 0x27d9e4u;
    SET_GPR_S32(ctx, 8, (int32_t)SRL32(GPR_U32(ctx, 6), 31));
    // 0x27d9e8: 0x0  nop
    ctx->pc = 0x27d9e8u;
    // NOP
    // 0x27d9ec: 0x3810  mfhi        $a3
    ctx->pc = 0x27d9ecu;
    SET_GPR_U64(ctx, 7, ctx->hi);
    // 0x27d9f0: 0x1433024  and         $a2, $t2, $v1
    ctx->pc = 0x27d9f0u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 10) & GPR_U64(ctx, 3));
    // 0x27d9f4: 0x73983  sra         $a3, $a3, 6
    ctx->pc = 0x27d9f4u;
    SET_GPR_S32(ctx, 7, SRA32(GPR_S32(ctx, 7), 6));
    // 0x27d9f8: 0xe83821  addu        $a3, $a3, $t0
    ctx->pc = 0x27d9f8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 8)));
    // 0x27d9fc: 0x30e700ff  andi        $a3, $a3, 0xFF
    ctx->pc = 0x27d9fcu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)255);
    // 0x27da00: 0x1273823  subu        $a3, $t1, $a3
    ctx->pc = 0x27da00u;
    SET_GPR_S32(ctx, 7, (int32_t)SUB32(GPR_U32(ctx, 9), GPR_U32(ctx, 7)));
    // 0x27da04: 0x30e7007f  andi        $a3, $a3, 0x7F
    ctx->pc = 0x27da04u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)127);
    // 0x27da08: 0xc73025  or          $a2, $a2, $a3
    ctx->pc = 0x27da08u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | GPR_U64(ctx, 7));
    // 0x27da0c: 0xa0860014  sb          $a2, 0x14($a0)
    ctx->pc = 0x27da0cu;
    WRITE8(ADD32(GPR_U32(ctx, 4), 20), (uint8_t)GPR_U32(ctx, 6));
    // 0x27da10: 0x908a0019  lbu         $t2, 0x19($a0)
    ctx->pc = 0x27da10u;
    SET_GPR_ZE32(ctx, 10, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 25)));
    // 0x27da14: 0x3149007f  andi        $t1, $t2, 0x7F
    ctx->pc = 0x27da14u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 10) & (uint64_t)(uint16_t)127);
    // 0x27da18: 0x93040  sll         $a2, $t1, 1
    ctx->pc = 0x27da18u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 9), 1));
    // 0x27da1c: 0xc93021  addu        $a2, $a2, $t1
    ctx->pc = 0x27da1cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 9)));
    // 0x27da20: 0x63100  sll         $a2, $a2, 4
    ctx->pc = 0x27da20u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 4));
    // 0x27da24: 0xa60018  mult        $zero, $a1, $a2
    ctx->pc = 0x27da24u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 6); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x27da28: 0x647c2  srl         $t0, $a2, 31
    ctx->pc = 0x27da28u;
    SET_GPR_S32(ctx, 8, (int32_t)SRL32(GPR_U32(ctx, 6), 31));
    // 0x27da2c: 0x0  nop
    ctx->pc = 0x27da2cu;
    // NOP
    // 0x27da30: 0x3810  mfhi        $a3
    ctx->pc = 0x27da30u;
    SET_GPR_U64(ctx, 7, ctx->hi);
    // 0x27da34: 0x1433024  and         $a2, $t2, $v1
    ctx->pc = 0x27da34u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 10) & GPR_U64(ctx, 3));
    // 0x27da38: 0x73983  sra         $a3, $a3, 6
    ctx->pc = 0x27da38u;
    SET_GPR_S32(ctx, 7, SRA32(GPR_S32(ctx, 7), 6));
    // 0x27da3c: 0xe83821  addu        $a3, $a3, $t0
    ctx->pc = 0x27da3cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 8)));
    // 0x27da40: 0x30e700ff  andi        $a3, $a3, 0xFF
    ctx->pc = 0x27da40u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)255);
    // 0x27da44: 0x1273823  subu        $a3, $t1, $a3
    ctx->pc = 0x27da44u;
    SET_GPR_S32(ctx, 7, (int32_t)SUB32(GPR_U32(ctx, 9), GPR_U32(ctx, 7)));
    // 0x27da48: 0x30e7007f  andi        $a3, $a3, 0x7F
    ctx->pc = 0x27da48u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)127);
    // 0x27da4c: 0xc73025  or          $a2, $a2, $a3
    ctx->pc = 0x27da4cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | GPR_U64(ctx, 7));
    // 0x27da50: 0xa0860019  sb          $a2, 0x19($a0)
    ctx->pc = 0x27da50u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 25), (uint8_t)GPR_U32(ctx, 6));
    // 0x27da54: 0x908a001a  lbu         $t2, 0x1A($a0)
    ctx->pc = 0x27da54u;
    SET_GPR_ZE32(ctx, 10, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 26)));
    // 0x27da58: 0x3149007f  andi        $t1, $t2, 0x7F
    ctx->pc = 0x27da58u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 10) & (uint64_t)(uint16_t)127);
    // 0x27da5c: 0x93100  sll         $a2, $t1, 4
    ctx->pc = 0x27da5cu;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 9), 4));
    // 0x27da60: 0xc93023  subu        $a2, $a2, $t1
    ctx->pc = 0x27da60u;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 9)));
    // 0x27da64: 0x63080  sll         $a2, $a2, 2
    ctx->pc = 0x27da64u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
    // 0x27da68: 0xa60018  mult        $zero, $a1, $a2
    ctx->pc = 0x27da68u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 6); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x27da6c: 0x647c2  srl         $t0, $a2, 31
    ctx->pc = 0x27da6cu;
    SET_GPR_S32(ctx, 8, (int32_t)SRL32(GPR_U32(ctx, 6), 31));
    // 0x27da70: 0x0  nop
    ctx->pc = 0x27da70u;
    // NOP
    // 0x27da74: 0x3810  mfhi        $a3
    ctx->pc = 0x27da74u;
    SET_GPR_U64(ctx, 7, ctx->hi);
    // 0x27da78: 0x1433024  and         $a2, $t2, $v1
    ctx->pc = 0x27da78u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 10) & GPR_U64(ctx, 3));
    // 0x27da7c: 0x73983  sra         $a3, $a3, 6
    ctx->pc = 0x27da7cu;
    SET_GPR_S32(ctx, 7, SRA32(GPR_S32(ctx, 7), 6));
    // 0x27da80: 0xe83821  addu        $a3, $a3, $t0
    ctx->pc = 0x27da80u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 8)));
    // 0x27da84: 0x30e700ff  andi        $a3, $a3, 0xFF
    ctx->pc = 0x27da84u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)255);
    // 0x27da88: 0x1273823  subu        $a3, $t1, $a3
    ctx->pc = 0x27da88u;
    SET_GPR_S32(ctx, 7, (int32_t)SUB32(GPR_U32(ctx, 9), GPR_U32(ctx, 7)));
    // 0x27da8c: 0x30e7007f  andi        $a3, $a3, 0x7F
    ctx->pc = 0x27da8cu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)127);
    // 0x27da90: 0xc73025  or          $a2, $a2, $a3
    ctx->pc = 0x27da90u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | GPR_U64(ctx, 7));
    // 0x27da94: 0xa086001a  sb          $a2, 0x1A($a0)
    ctx->pc = 0x27da94u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 26), (uint8_t)GPR_U32(ctx, 6));
    // 0x27da98: 0x90880013  lbu         $t0, 0x13($a0)
    ctx->pc = 0x27da98u;
    SET_GPR_ZE32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 19)));
    // 0x27da9c: 0x3107007f  andi        $a3, $t0, 0x7F
    ctx->pc = 0x27da9cu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)127);
    // 0x27daa0: 0x73040  sll         $a2, $a3, 1
    ctx->pc = 0x27daa0u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 7), 1));
    // 0x27daa4: 0xc73021  addu        $a2, $a2, $a3
    ctx->pc = 0x27daa4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 7)));
    // 0x27daa8: 0x63100  sll         $a2, $a2, 4
    ctx->pc = 0x27daa8u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 4));
    // 0x27daac: 0xa60018  mult        $zero, $a1, $a2
    ctx->pc = 0x27daacu;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 6); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x27dab0: 0x637c2  srl         $a2, $a2, 31
    ctx->pc = 0x27dab0u;
    SET_GPR_S32(ctx, 6, (int32_t)SRL32(GPR_U32(ctx, 6), 31));
    // 0x27dab4: 0x0  nop
    ctx->pc = 0x27dab4u;
    // NOP
    // 0x27dab8: 0x2810  mfhi        $a1
    ctx->pc = 0x27dab8u;
    SET_GPR_U64(ctx, 5, ctx->hi);
    // 0x27dabc: 0x1031824  and         $v1, $t0, $v1
    ctx->pc = 0x27dabcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 8) & GPR_U64(ctx, 3));
    // 0x27dac0: 0x52983  sra         $a1, $a1, 6
    ctx->pc = 0x27dac0u;
    SET_GPR_S32(ctx, 5, SRA32(GPR_S32(ctx, 5), 6));
    // 0x27dac4: 0xa62821  addu        $a1, $a1, $a2
    ctx->pc = 0x27dac4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 6)));
    // 0x27dac8: 0x30a500ff  andi        $a1, $a1, 0xFF
    ctx->pc = 0x27dac8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x27dacc: 0xe52823  subu        $a1, $a3, $a1
    ctx->pc = 0x27daccu;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 7), GPR_U32(ctx, 5)));
    // 0x27dad0: 0x30a5007f  andi        $a1, $a1, 0x7F
    ctx->pc = 0x27dad0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)127);
    // 0x27dad4: 0x651825  or          $v1, $v1, $a1
    ctx->pc = 0x27dad4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 5));
    // 0x27dad8: 0x3e00008  jr          $ra
    ctx->pc = 0x27DAD8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x27DADCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27DAD8u;
        // 0x27dadc: 0xa0830013  sb          $v1, 0x13($a0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 4), 19), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x27DAD8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x27DAE0u;
}
