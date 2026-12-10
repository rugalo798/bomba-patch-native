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

// Function: sub_00248570
// Address: 0x248570 - 0x248840
void sub_00248570_0x248570(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00248570_0x248570");
#endif

    switch (ctx->pc) {
        case 0x24878cu: goto label_24878c;
        case 0x248794u: goto label_248794;
        case 0x2487acu: goto label_2487ac;
        case 0x248820u: goto label_248820;
        default: break;
    }

    ctx->pc = 0x248570u;

    // 0x248570: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x248570u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x248574: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x248574u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x248578: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x248578u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x24857c: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x24857cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x248580: 0x331c0  sll         $a2, $v1, 7
    ctx->pc = 0x248580u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 3), 7));
    // 0x248584: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x248584u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x248588: 0x3c050057  lui         $a1, 0x57
    ctx->pc = 0x248588u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)87 << 16));
    // 0x24858c: 0xc43023  subu        $a2, $a2, $a0
    ctx->pc = 0x24858cu;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
    // 0x248590: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x248590u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x248594: 0x24a587bc  addiu       $a1, $a1, -0x7844
    ctx->pc = 0x248594u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294936508));
    // 0x248598: 0x630c0  sll         $a2, $a2, 3
    ctx->pc = 0x248598u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 3));
    // 0x24859c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x24859cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2485a0: 0xa62821  addu        $a1, $a1, $a2
    ctx->pc = 0x2485a0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 6)));
    // 0x2485a4: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x2485a4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2485a8: 0x8ca70000  lw          $a3, 0x0($a1)
    ctx->pc = 0x2485a8u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x2485ac: 0x10e30022  beq         $a3, $v1, . + 4 + (0x22 << 2)
    ctx->pc = 0x2485ACu;
    {
        const bool branch_taken_0x2485ac = (GPR_U64(ctx, 7) == GPR_U64(ctx, 3));
        if (branch_taken_0x2485ac) {
            ctx->pc = 0x248638u;
            goto label_248638;
        }
    }
    ctx->pc = 0x2485B4u;
    // 0x2485b4: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x2485b4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x2485b8: 0x240700d4  addiu       $a3, $zero, 0xD4
    ctx->pc = 0x2485b8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 212));
    // 0x2485bc: 0x246387b4  addiu       $v1, $v1, -0x784C
    ctx->pc = 0x2485bcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294936500));
    // 0x2485c0: 0x664021  addu        $t0, $v1, $a2
    ctx->pc = 0x2485c0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x2485c4: 0x8d080000  lw          $t0, 0x0($t0)
    ctx->pc = 0x2485c4u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x2485c8: 0x3c030056  lui         $v1, 0x56
    ctx->pc = 0x2485c8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)86 << 16));
    // 0x2485cc: 0x24634ae8  addiu       $v1, $v1, 0x4AE8
    ctx->pc = 0x2485ccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 19176));
    // 0x2485d0: 0x1075018  mult        $t2, $t0, $a3
    ctx->pc = 0x2485d0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 8) * (int64_t)GPR_S32(ctx, 7); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 10, (int32_t)result); }
    // 0x2485d4: 0x6a3821  addu        $a3, $v1, $t2
    ctx->pc = 0x2485d4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 10)));
    // 0x2485d8: 0x8ce30000  lw          $v1, 0x0($a3)
    ctx->pc = 0x2485d8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x2485dc: 0x14600007  bnez        $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x2485DCu;
    {
        const bool branch_taken_0x2485dc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x2485dc) {
            ctx->pc = 0x2485FCu;
            goto label_2485fc;
        }
    }
    ctx->pc = 0x2485E4u;
    // 0x2485e4: 0x3c030056  lui         $v1, 0x56
    ctx->pc = 0x2485e4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)86 << 16));
    // 0x2485e8: 0x24634afc  addiu       $v1, $v1, 0x4AFC
    ctx->pc = 0x2485e8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 19196));
    // 0x2485ec: 0x6a1821  addu        $v1, $v1, $t2
    ctx->pc = 0x2485ecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 10)));
    // 0x2485f0: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x2485f0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x2485f4: 0x10600010  beqz        $v1, . + 4 + (0x10 << 2)
    ctx->pc = 0x2485F4u;
    {
        const bool branch_taken_0x2485f4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x2485f4) {
            ctx->pc = 0x248638u;
            goto label_248638;
        }
    }
    ctx->pc = 0x2485FCu;
label_2485fc:
    // 0x2485fc: 0x3c030056  lui         $v1, 0x56
    ctx->pc = 0x2485fcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)86 << 16));
    // 0x248600: 0xace00000  sw          $zero, 0x0($a3)
    ctx->pc = 0x248600u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 0), GPR_U32(ctx, 0));
    // 0x248604: 0x24634b18  addiu       $v1, $v1, 0x4B18
    ctx->pc = 0x248604u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 19224));
    // 0x248608: 0x24090002  addiu       $t1, $zero, 0x2
    ctx->pc = 0x248608u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x24860c: 0x6a4021  addu        $t0, $v1, $t2
    ctx->pc = 0x24860cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 10)));
    // 0x248610: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x248610u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x248614: 0x3c030056  lui         $v1, 0x56
    ctx->pc = 0x248614u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)86 << 16));
    // 0x248618: 0xad090000  sw          $t1, 0x0($t0)
    ctx->pc = 0x248618u;
    WRITE32(ADD32(GPR_U32(ctx, 8), 0), GPR_U32(ctx, 9));
    // 0x24861c: 0x24634afc  addiu       $v1, $v1, 0x4AFC
    ctx->pc = 0x24861cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 19196));
    // 0x248620: 0x6a1821  addu        $v1, $v1, $t2
    ctx->pc = 0x248620u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 10)));
    // 0x248624: 0xac670000  sw          $a3, 0x0($v1)
    ctx->pc = 0x248624u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 7));
    // 0x248628: 0x3c030056  lui         $v1, 0x56
    ctx->pc = 0x248628u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)86 << 16));
    // 0x24862c: 0x24634b24  addiu       $v1, $v1, 0x4B24
    ctx->pc = 0x24862cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 19236));
    // 0x248630: 0x6a1821  addu        $v1, $v1, $t2
    ctx->pc = 0x248630u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 10)));
    // 0x248634: 0xac690000  sw          $t1, 0x0($v1)
    ctx->pc = 0x248634u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 9));
label_248638:
    // 0x248638: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x248638u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x24863c: 0x24070002  addiu       $a3, $zero, 0x2
    ctx->pc = 0x24863cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x248640: 0x246387c0  addiu       $v1, $v1, -0x7840
    ctx->pc = 0x248640u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294936512));
    // 0x248644: 0x661821  addu        $v1, $v1, $a2
    ctx->pc = 0x248644u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x248648: 0x8c680000  lw          $t0, 0x0($v1)
    ctx->pc = 0x248648u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x24864c: 0x11070022  beq         $t0, $a3, . + 4 + (0x22 << 2)
    ctx->pc = 0x24864Cu;
    {
        const bool branch_taken_0x24864c = (GPR_U64(ctx, 8) == GPR_U64(ctx, 7));
        if (branch_taken_0x24864c) {
            ctx->pc = 0x2486D8u;
            goto label_2486d8;
        }
    }
    ctx->pc = 0x248654u;
    // 0x248654: 0x3c070057  lui         $a3, 0x57
    ctx->pc = 0x248654u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)87 << 16));
    // 0x248658: 0x240800d4  addiu       $t0, $zero, 0xD4
    ctx->pc = 0x248658u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 212));
    // 0x24865c: 0x24e787b8  addiu       $a3, $a3, -0x7848
    ctx->pc = 0x24865cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294936504));
    // 0x248660: 0xe64821  addu        $t1, $a3, $a2
    ctx->pc = 0x248660u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 6)));
    // 0x248664: 0x8d290000  lw          $t1, 0x0($t1)
    ctx->pc = 0x248664u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 0)));
    // 0x248668: 0x3c070056  lui         $a3, 0x56
    ctx->pc = 0x248668u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)86 << 16));
    // 0x24866c: 0x24e74ae8  addiu       $a3, $a3, 0x4AE8
    ctx->pc = 0x24866cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 19176));
    // 0x248670: 0x1285818  mult        $t3, $t1, $t0
    ctx->pc = 0x248670u;
    { int64_t result = (int64_t)GPR_S32(ctx, 9) * (int64_t)GPR_S32(ctx, 8); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 11, (int32_t)result); }
    // 0x248674: 0xeb4021  addu        $t0, $a3, $t3
    ctx->pc = 0x248674u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 11)));
    // 0x248678: 0x8d070000  lw          $a3, 0x0($t0)
    ctx->pc = 0x248678u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x24867c: 0x14e00007  bnez        $a3, . + 4 + (0x7 << 2)
    ctx->pc = 0x24867Cu;
    {
        const bool branch_taken_0x24867c = (GPR_U64(ctx, 7) != GPR_U64(ctx, 0));
        if (branch_taken_0x24867c) {
            ctx->pc = 0x24869Cu;
            goto label_24869c;
        }
    }
    ctx->pc = 0x248684u;
    // 0x248684: 0x3c070056  lui         $a3, 0x56
    ctx->pc = 0x248684u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)86 << 16));
    // 0x248688: 0x24e74afc  addiu       $a3, $a3, 0x4AFC
    ctx->pc = 0x248688u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 19196));
    // 0x24868c: 0xeb3821  addu        $a3, $a3, $t3
    ctx->pc = 0x24868cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 11)));
    // 0x248690: 0x8ce70000  lw          $a3, 0x0($a3)
    ctx->pc = 0x248690u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x248694: 0x10e00010  beqz        $a3, . + 4 + (0x10 << 2)
    ctx->pc = 0x248694u;
    {
        const bool branch_taken_0x248694 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        if (branch_taken_0x248694) {
            ctx->pc = 0x2486D8u;
            goto label_2486d8;
        }
    }
    ctx->pc = 0x24869Cu;
label_24869c:
    // 0x24869c: 0x3c070056  lui         $a3, 0x56
    ctx->pc = 0x24869cu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)86 << 16));
    // 0x2486a0: 0xad000000  sw          $zero, 0x0($t0)
    ctx->pc = 0x2486a0u;
    WRITE32(ADD32(GPR_U32(ctx, 8), 0), GPR_U32(ctx, 0));
    // 0x2486a4: 0x24e74b18  addiu       $a3, $a3, 0x4B18
    ctx->pc = 0x2486a4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 19224));
    // 0x2486a8: 0x240a0002  addiu       $t2, $zero, 0x2
    ctx->pc = 0x2486a8u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2486ac: 0xeb4821  addu        $t1, $a3, $t3
    ctx->pc = 0x2486acu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 11)));
    // 0x2486b0: 0x24080001  addiu       $t0, $zero, 0x1
    ctx->pc = 0x2486b0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2486b4: 0x3c070056  lui         $a3, 0x56
    ctx->pc = 0x2486b4u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)86 << 16));
    // 0x2486b8: 0xad2a0000  sw          $t2, 0x0($t1)
    ctx->pc = 0x2486b8u;
    WRITE32(ADD32(GPR_U32(ctx, 9), 0), GPR_U32(ctx, 10));
    // 0x2486bc: 0x24e74afc  addiu       $a3, $a3, 0x4AFC
    ctx->pc = 0x2486bcu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 19196));
    // 0x2486c0: 0xeb3821  addu        $a3, $a3, $t3
    ctx->pc = 0x2486c0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 11)));
    // 0x2486c4: 0xace80000  sw          $t0, 0x0($a3)
    ctx->pc = 0x2486c4u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 0), GPR_U32(ctx, 8));
    // 0x2486c8: 0x3c070056  lui         $a3, 0x56
    ctx->pc = 0x2486c8u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)86 << 16));
    // 0x2486cc: 0x24e74b24  addiu       $a3, $a3, 0x4B24
    ctx->pc = 0x2486ccu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 19236));
    // 0x2486d0: 0xeb3821  addu        $a3, $a3, $t3
    ctx->pc = 0x2486d0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 11)));
    // 0x2486d4: 0xacea0000  sw          $t2, 0x0($a3)
    ctx->pc = 0x2486d4u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 0), GPR_U32(ctx, 10));
label_2486d8:
    // 0x2486d8: 0x3c080057  lui         $t0, 0x57
    ctx->pc = 0x2486d8u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)87 << 16));
    // 0x2486dc: 0x3c070057  lui         $a3, 0x57
    ctx->pc = 0x2486dcu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)87 << 16));
    // 0x2486e0: 0x250887d8  addiu       $t0, $t0, -0x7828
    ctx->pc = 0x2486e0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 4294936536));
    // 0x2486e4: 0x24e787d0  addiu       $a3, $a3, -0x7830
    ctx->pc = 0x2486e4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294936528));
    // 0x2486e8: 0x1064821  addu        $t1, $t0, $a2
    ctx->pc = 0x2486e8u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 6)));
    // 0x2486ec: 0xe64021  addu        $t0, $a3, $a2
    ctx->pc = 0x2486ecu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 6)));
    // 0x2486f0: 0xad200000  sw          $zero, 0x0($t1)
    ctx->pc = 0x2486f0u;
    WRITE32(ADD32(GPR_U32(ctx, 9), 0), GPR_U32(ctx, 0));
    // 0x2486f4: 0x3c070057  lui         $a3, 0x57
    ctx->pc = 0x2486f4u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)87 << 16));
    // 0x2486f8: 0xad000000  sw          $zero, 0x0($t0)
    ctx->pc = 0x2486f8u;
    WRITE32(ADD32(GPR_U32(ctx, 8), 0), GPR_U32(ctx, 0));
    // 0x2486fc: 0x24e787cc  addiu       $a3, $a3, -0x7834
    ctx->pc = 0x2486fcu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294936524));
    // 0x248700: 0x3c080057  lui         $t0, 0x57
    ctx->pc = 0x248700u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)87 << 16));
    // 0x248704: 0xe63821  addu        $a3, $a3, $a2
    ctx->pc = 0x248704u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 6)));
    // 0x248708: 0x250887e4  addiu       $t0, $t0, -0x781C
    ctx->pc = 0x248708u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 4294936548));
    // 0x24870c: 0xace00000  sw          $zero, 0x0($a3)
    ctx->pc = 0x24870cu;
    WRITE32(ADD32(GPR_U32(ctx, 7), 0), GPR_U32(ctx, 0));
    // 0x248710: 0x24090001  addiu       $t1, $zero, 0x1
    ctx->pc = 0x248710u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x248714: 0x3c070057  lui         $a3, 0x57
    ctx->pc = 0x248714u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)87 << 16));
    // 0x248718: 0x1064021  addu        $t0, $t0, $a2
    ctx->pc = 0x248718u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 6)));
    // 0x24871c: 0x24e787e0  addiu       $a3, $a3, -0x7820
    ctx->pc = 0x24871cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294936544));
    // 0x248720: 0xad090000  sw          $t1, 0x0($t0)
    ctx->pc = 0x248720u;
    WRITE32(ADD32(GPR_U32(ctx, 8), 0), GPR_U32(ctx, 9));
    // 0x248724: 0xe63821  addu        $a3, $a3, $a2
    ctx->pc = 0x248724u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 6)));
    // 0x248728: 0xace00000  sw          $zero, 0x0($a3)
    ctx->pc = 0x248728u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 0), GPR_U32(ctx, 0));
    // 0x24872c: 0x24060002  addiu       $a2, $zero, 0x2
    ctx->pc = 0x24872cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x248730: 0x8ca70000  lw          $a3, 0x0($a1)
    ctx->pc = 0x248730u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x248734: 0x54e60001  bnel        $a3, $a2, . + 4 + (0x1 << 2)
    ctx->pc = 0x248734u;
    {
        const bool branch_taken_0x248734 = (GPR_U64(ctx, 7) != GPR_U64(ctx, 6));
        if (branch_taken_0x248734) {
            ctx->pc = 0x248738u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x248734u;
            // 0x248738: 0xaca00000  sw          $zero, 0x0($a1) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x24873Cu;
            goto label_24873c;
        }
    }
    ctx->pc = 0x24873Cu;
label_24873c:
    // 0x24873c: 0x8c660000  lw          $a2, 0x0($v1)
    ctx->pc = 0x24873cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x248740: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x248740u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x248744: 0x54c50001  bnel        $a2, $a1, . + 4 + (0x1 << 2)
    ctx->pc = 0x248744u;
    {
        const bool branch_taken_0x248744 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 5));
        if (branch_taken_0x248744) {
            ctx->pc = 0x248748u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x248744u;
            // 0x248748: 0xac600000  sw          $zero, 0x0($v1) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x24874Cu;
            goto label_24874c;
        }
    }
    ctx->pc = 0x24874Cu;
label_24874c:
    // 0x24874c: 0x24031cb0  addiu       $v1, $zero, 0x1CB0
    ctx->pc = 0x24874cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 7344));
    // 0x248750: 0x3c070056  lui         $a3, 0x56
    ctx->pc = 0x248750u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)86 << 16));
    // 0x248754: 0x839018  mult        $s2, $a0, $v1
    ctx->pc = 0x248754u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 18, (int32_t)result); }
    // 0x248758: 0x3c060056  lui         $a2, 0x56
    ctx->pc = 0x248758u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)86 << 16));
    // 0x24875c: 0x24e74e30  addiu       $a3, $a3, 0x4E30
    ctx->pc = 0x24875cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 20016));
    // 0x248760: 0x24c64e50  addiu       $a2, $a2, 0x4E50
    ctx->pc = 0x248760u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 20048));
    // 0x248764: 0x24050394  addiu       $a1, $zero, 0x394
    ctx->pc = 0x248764u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 916));
    // 0x248768: 0xf28821  addu        $s1, $a3, $s2
    ctx->pc = 0x248768u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 18)));
    // 0x24876c: 0xd28021  addu        $s0, $a2, $s2
    ctx->pc = 0x24876cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 18)));
    // 0x248770: 0x8e260000  lw          $a2, 0x0($s1)
    ctx->pc = 0x248770u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x248774: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x248774u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x248778: 0xc52818  mult        $a1, $a2, $a1
    ctx->pc = 0x248778u;
    { int64_t result = (int64_t)GPR_S32(ctx, 6) * (int64_t)GPR_S32(ctx, 5); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
    // 0x24877c: 0x2052821  addu        $a1, $s0, $a1
    ctx->pc = 0x24877cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 5)));
    // 0x248780: 0x8ca50000  lw          $a1, 0x0($a1)
    ctx->pc = 0x248780u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x248784: 0x50a30003  beql        $a1, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x248784u;
    {
        const bool branch_taken_0x248784 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 3));
        if (branch_taken_0x248784) {
            ctx->pc = 0x248788u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x248784u;
            // 0x248788: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
            ctx->in_delay_slot = false;
            ctx->pc = 0x248794u;
            goto label_248794;
        }
    }
    ctx->pc = 0x24878Cu;
label_24878c:
    // 0x24878c: 0x10000024  b           . + 4 + (0x24 << 2)
    ctx->pc = 0x24878Cu;
    {
        const bool branch_taken_0x24878c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x248790u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24878Cu;
        // 0x248790: 0xdfbf0030  ld          $ra, 0x30($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24878c) {
            ctx->pc = 0x248820u;
            goto label_248820;
        }
    }
    ctx->pc = 0x248794u;
label_248794:
    // 0x248794: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x248794u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x248798: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x248798u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24879c: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x24879cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2487a0: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x2487a0u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2487a4: 0xc09262c  jal         func_2498B0
    ctx->pc = 0x2487A4u;
    SET_GPR_U32(ctx, 31, 0x2487ACu);
    ctx->pc = 0x2487A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2487A4u;
    // 0x2487a8: 0x502d  daddu       $t2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2498B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2498B0u, 0x2487A4u, 0x2487ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2487ACu;
label_2487ac:
    // 0x2487ac: 0x3c030056  lui         $v1, 0x56
    ctx->pc = 0x2487acu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)86 << 16));
    // 0x2487b0: 0x24040394  addiu       $a0, $zero, 0x394
    ctx->pc = 0x2487b0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 916));
    // 0x2487b4: 0x24634e30  addiu       $v1, $v1, 0x4E30
    ctx->pc = 0x2487b4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 20016));
    // 0x2487b8: 0x723021  addu        $a2, $v1, $s2
    ctx->pc = 0x2487b8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 18)));
    // 0x2487bc: 0x3c030056  lui         $v1, 0x56
    ctx->pc = 0x2487bcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)86 << 16));
    // 0x2487c0: 0x24634e4c  addiu       $v1, $v1, 0x4E4C
    ctx->pc = 0x2487c0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 20044));
    // 0x2487c4: 0x722821  addu        $a1, $v1, $s2
    ctx->pc = 0x2487c4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 18)));
    // 0x2487c8: 0x8cc30000  lw          $v1, 0x0($a2)
    ctx->pc = 0x2487c8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x2487cc: 0x641818  mult        $v1, $v1, $a0
    ctx->pc = 0x2487ccu;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x2487d0: 0x2031821  addu        $v1, $s0, $v1
    ctx->pc = 0x2487d0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
    // 0x2487d4: 0xac600000  sw          $zero, 0x0($v1)
    ctx->pc = 0x2487d4u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 0));
    // 0x2487d8: 0x8cc30000  lw          $v1, 0x0($a2)
    ctx->pc = 0x2487d8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x2487dc: 0x70642018  mult1       $a0, $v1, $a0
    ctx->pc = 0x2487dcu;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 4); ctx->lo1 = (uint64_t)(int64_t)(int32_t)result; ctx->hi1 = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x2487e0: 0x852021  addu        $a0, $a0, $a1
    ctx->pc = 0x2487e0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x2487e4: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x2487e4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x2487e8: 0xac800000  sw          $zero, 0x0($a0)
    ctx->pc = 0x2487e8u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 0));
    // 0x2487ec: 0xacc30000  sw          $v1, 0x0($a2)
    ctx->pc = 0x2487ecu;
    WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 3));
    // 0x2487f0: 0x8cc30000  lw          $v1, 0x0($a2)
    ctx->pc = 0x2487f0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x2487f4: 0x28630008  slti        $v1, $v1, 0x8
    ctx->pc = 0x2487f4u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)8) ? 1 : 0);
    // 0x2487f8: 0x14600002  bnez        $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x2487F8u;
    {
        const bool branch_taken_0x2487f8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x2487f8) {
            ctx->pc = 0x248804u;
            goto label_248804;
        }
    }
    ctx->pc = 0x248800u;
    // 0x248800: 0xae200000  sw          $zero, 0x0($s1)
    ctx->pc = 0x248800u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 0));
label_248804:
    // 0x248804: 0x3c030056  lui         $v1, 0x56
    ctx->pc = 0x248804u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)86 << 16));
    // 0x248808: 0x24634e38  addiu       $v1, $v1, 0x4E38
    ctx->pc = 0x248808u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 20024));
    // 0x24880c: 0x722021  addu        $a0, $v1, $s2
    ctx->pc = 0x24880cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 18)));
    // 0x248810: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x248810u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x248814: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x248814u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x248818: 0x1000ffdc  b           . + 4 + (-0x24 << 2)
    ctx->pc = 0x248818u;
    {
        const bool branch_taken_0x248818 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x24881Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x248818u;
        // 0x24881c: 0xac830000  sw          $v1, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x248818) {
            ctx->pc = 0x24878Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_24878c;
        }
    }
    ctx->pc = 0x248820u;
label_248820:
    // 0x248820: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x248820u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x248824: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x248824u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x248828: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x248828u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x24882c: 0x3e00008  jr          $ra
    ctx->pc = 0x24882Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x248830u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24882Cu;
        // 0x248830: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24882Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x248834u;
    // 0x248834: 0x0  nop
    ctx->pc = 0x248834u;
    // NOP
    // 0x248838: 0x0  nop
    ctx->pc = 0x248838u;
    // NOP
    // 0x24883c: 0x0  nop
    ctx->pc = 0x24883cu;
    // NOP
    ctx->pc = 0x248840u;
}
